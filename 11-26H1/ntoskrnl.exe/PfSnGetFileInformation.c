/*
 * XREFs of PfSnGetFileInformation
 * Callers:
 *     PfSnLogPageFaultCommon
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExQueueWorkItem
 *     ExReleaseRundownProtection_0
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAreAllApcsDisabled
 *     KiLowerIrqlProcessIrqlFlags
 *     ObfReferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall PfSnGetFileInformation(__int64 a1, _QWORD *a2)
{
  _RTL_BALANCED_NODE *v4; // rdi
  _RTL_RB_TREE *v5; // rax
  _RTL_RB_TREE *v6; // rsi
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rax
  BOOLEAN v9; // r15
  int v10; // r12d
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  int v13; // ecx
  BOOLEAN v14; // r8
  unsigned __int64 v15; // rax
  unsigned int v16; // edi
  KIRQL v18; // al
  __int64 v19; // rcx
  unsigned __int64 Root; // r14
  unsigned __int64 v21; // r15
  int v22; // ecx
  unsigned __int64 v23; // rax
  _RTL_BALANCED_NODE *Pool2; // rax
  _RTL_BALANCED_NODE *v25; // r14
  KIRQL v26; // al
  __int64 v27; // rdx
  unsigned __int64 v28; // rbp
  int v29; // edx
  ULONG_PTR ParentValue; // rbp
  volatile signed __int64 *v31; // rsi
  signed __int64 v32; // rbx
  bool v33; // cc
  signed __int64 BugCheckParameter4; // rbx
  unsigned __int64 v35; // rax
  BOOLEAN v36; // al
  signed __int64 v37; // rcx
  __int64 v38; // rax
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  if ( (*(_DWORD *)(a2[1] + 52LL) & 0x10) != 0 )
  {
    return (unsigned int)-1073741637;
  }
  v4 = (_RTL_BALANCED_NODE *)a2[3];
  v5 = (_RTL_RB_TREE *)(a1 + 488);
  v6 = (_RTL_RB_TREE *)(a1 + 520);
  while ( v5 < v6 )
  {
    if ( v5->Root == v4 )
    {
      return 0;
    }
    v5 = (_RTL_RB_TREE *)((char *)v5 + 8);
  }
  v18 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(a1 + 576));
  v19 = *(_QWORD *)(a1 + 528);
  Root = (unsigned __int64)v6->Root;
  v21 = v18;
  if ( (v19 & 1) != 0 )
  {
    if ( !Root )
    {
      goto LABEL_35;
    }
    Root ^= (unsigned __int64)v6;
  }
  v22 = v19 & 1;
  while ( Root )
  {
    if ( *(_QWORD *)(Root + 24) > (unsigned __int64)v4 )
    {
      v23 = *(_QWORD *)Root;
      if ( v22 && v23 )
      {
        goto LABEL_54;
      }
    }
    else
    {
      if ( *(_QWORD *)(Root + 24) >= (unsigned __int64)v4 )
      {
        break;
      }
      v23 = *(_QWORD *)(Root + 8);
      if ( v22 && v23 )
      {
LABEL_54:
        Root ^= v23;
        continue;
      }
    }
    Root = v23;
  }
LABEL_35:
  ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 576));
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v21);
  }
  __writecr8(v21);
  if ( Root )
  {
    *(_QWORD *)(a1 + 8LL * (++*(_BYTE *)(a1 + 580) & 3) + 488) = v4;
    return 0;
  }
  Pool2 = (_RTL_BALANCED_NODE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'nPcC');
  v25 = Pool2;
  if ( !Pool2 )
  {
    if ( (*(_BYTE *)(a1 + 484) & 2) == 0 )
    {
      _InterlockedOr16((volatile signed __int16 *)(a1 + 484), 2u);
    }
    return (unsigned int)-1073741670;
  }
  Pool2->0 = 0LL;
  *(_OWORD *)&Pool2->0 = 0LL;
  *(_OWORD *)&Pool2[1].Right = 0LL;
  ObfReferenceObjectWithTag(a2, 'tlfD');
  v25[1].ParentValue = (unsigned __int64)a2;
  v25[1].Children[0] = v4;
  v26 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 576));
  v27 = *(_QWORD *)(a1 + 528);
  v28 = v26;
  v8 = (unsigned __int64)v6->Root;
  if ( (v27 & 1) != 0 )
  {
    if ( !v8 )
    {
LABEL_10:
      v9 = 0;
      v10 = 0;
      if ( !*(_QWORD *)(a1 + 568) )
      {
        v9 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 360));
        if ( !v9 )
        {
          v16 = -1073741431;
          goto LABEL_44;
        }
        *(_QWORD *)(a1 + 568) = a1;
        *(_QWORD *)(a1 + 560) = PfSnNameQueryWorker;
        v10 = 1;
        *(_QWORD *)(a1 + 544) = 0LL;
      }
      v25[1].Children[1] = *(_RTL_BALANCED_NODE **)(a1 + 536);
      *(_QWORD *)(a1 + 536) = (char *)v25 + 32;
      v11 = *(_QWORD *)(a1 + 528);
      v12 = (unsigned __int64)v6->Root;
      if ( (v11 & 1) != 0 )
      {
        if ( !v12 )
        {
          v14 = 0;
LABEL_19:
          RtlRbInsertNodeEx(v6, (PRTL_BALANCED_NODE)v12, v14, v25);
          ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 576));
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v28);
          }
          __writecr8(v28);
          if ( v10 )
          {
            v9 = 0;
            ExQueueWorkItem((PWORK_QUEUE_ITEM)(a1 + 544), DelayedWorkQueue);
          }
          *(_QWORD *)(a1 + 8LL * (++*(_BYTE *)(a1 + 580) & 3) + 488) = v4;
          v16 = 0;
          if ( v9 )
          {
            ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 360));
          }
          return v16;
        }
        v12 ^= (unsigned __int64)v6;
      }
      v13 = v11 & 1;
      v14 = 0;
      if ( v12 )
      {
        while ( 1 )
        {
          while ( *(_QWORD *)(v12 + 24) > (unsigned __int64)v4 )
          {
            v35 = *(_QWORD *)v12;
            if ( v13 )
            {
              if ( !v35 )
              {
                goto LABEL_19;
              }
              v35 ^= v12;
            }
            if ( !v35 )
            {
              goto LABEL_19;
            }
            v12 = v35;
          }
          v15 = *(_QWORD *)(v12 + 8);
          if ( v13 )
          {
            if ( !v15 )
            {
              break;
            }
            v15 ^= v12;
          }
          if ( !v15 )
          {
            break;
          }
          v12 = v15;
        }
        v14 = 1;
      }
      goto LABEL_19;
    }
    v8 ^= (unsigned __int64)v6;
  }
  v29 = v27 & 1;
  if ( !v8 )
  {
    goto LABEL_10;
  }
  while ( *(_QWORD *)(v8 + 24) < (unsigned __int64)v4 )
  {
    v7 = *(_QWORD *)(v8 + 8);
    if ( v29 && v7 )
    {
LABEL_26:
      v8 ^= v7;
      goto LABEL_9;
    }
LABEL_8:
    v8 = v7;
LABEL_9:
    if ( !v8 )
    {
      goto LABEL_10;
    }
  }
  if ( *(_QWORD *)(v8 + 24) > (unsigned __int64)v4 )
  {
    v7 = *(_QWORD *)v8;
    if ( v29 && v7 )
    {
      goto LABEL_26;
    }
    goto LABEL_8;
  }
  v16 = 0;
LABEL_44:
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    *(_DWORD *)(a1 + 576) = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a1 + 576), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v28);
  }
  __writecr8(v28);
  ParentValue = v25[1].ParentValue;
  v31 = (volatile signed __int64 *)(ParentValue - 48);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(ParentValue - 48, 0xFFFFFFFFLL, 1953261124LL);
  }
  v32 = _InterlockedExchangeAdd64(v31, 0xFFFFFFFFFFFFFFFFuLL);
  v33 = v32 <= 1;
  BugCheckParameter4 = v32 - 1;
  if ( v33 )
  {
    if ( *(_QWORD *)(ParentValue - 40) )
    {
      KeBugCheckEx(
        0x18u,
        ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(ParentValue - 24) ^ BYTE1(v31))],
        ParentValue,
        1uLL,
        *(_QWORD *)(ParentValue - 40));
    }
    if ( BugCheckParameter4 < 0 )
    {
      KeBugCheckEx(0x18u, 0LL, ParentValue, 2uLL, BugCheckParameter4);
    }
    v36 = KeAreAllApcsDisabled();
    v37 = ParentValue - 48;
    if ( v36 )
    {
      ObpDeferObjectDeletion(v37);
      goto LABEL_51;
    }
    v38 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v37);
    if ( v38 )
    {
      ObpHandleRevocationBlockRemoveObject(v38);
    }
    if ( ObpTraceFlags )
    {
      ObpDeregisterObject(ParentValue - 48);
    }
    ObpRemoveObjectRoutine(ParentValue - 48, 0);
    ExFreePoolWithTag(v25, 0);
  }
  else
  {
LABEL_51:
    ExFreePoolWithTag(v25, 0);
  }
  return v16;
}
