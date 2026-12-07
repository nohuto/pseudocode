/*
 * XREFs of PopFxActivateComponentDependents
 * Callers:
 *     PopFxCompleteComponentActivation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockAtDpcLevel
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     PopFxBugCheck
 *     PopPepProcessEvent
 *     PopPluginComponentActive
 *     PopQueueQuerySetIrp
 */

void __fastcall PopFxActivateComponentDependents(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rdi
  volatile signed __int32 *v4; // rdi
  KIRQL CurrentIrql; // bl
  IRP *Flink; // rbp
  __int64 v7; // r14
  _QWORD *v8; // r15
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r12
  __int64 v17; // rbx
  __int64 v18; // r15
  KIRQL v19; // al
  __int64 v20; // rdx
  unsigned __int64 v21; // r14
  __int64 v22; // rbx
  __int64 v23; // rax
  ULONG_PTR v24; // r14
  IRP *v25; // rcx
  bool v26; // zf
  KSPIN_LOCK *v27; // r13
  __int64 v28; // rdx
  _QWORD *v29; // rax
  unsigned int v30; // ecx
  __int64 v31; // r12
  __int64 v32; // r15
  KIRQL v33; // al
  IRP *v34; // rbx
  KIRQL v35; // al
  int v36; // ebx
  __int64 v37; // [rsp+20h] [rbp-A8h]
  __int64 v38; // [rsp+30h] [rbp-98h]
  __int64 v39; // [rsp+38h] [rbp-90h]
  __int64 v40; // [rsp+40h] [rbp-88h]
  __int128 i; // [rsp+48h] [rbp-80h] BYREF
  __int128 v42; // [rsp+58h] [rbp-70h] BYREF
  __int128 v43; // [rsp+68h] [rbp-60h]
  __int64 retaddr; // [rsp+C8h] [rbp+0h]
  bool v45; // [rsp+D0h] [rbp+8h]
  char v46; // [rsp+D0h] [rbp+8h]
  __int64 v47; // [rsp+D8h] [rbp+10h]
  __int64 v48; // [rsp+E0h] [rbp+18h]
  __int64 v49; // [rsp+E8h] [rbp+20h]

  v1 = *(_QWORD *)(a1 + 80);
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)v2 < *(_DWORD *)(a1 + 188); v2 = (unsigned int)(v2 + 1) )
  {
    v15 = *(_QWORD *)(a1 + 192);
    v16 = *(unsigned int *)(v15 + 8 * v2);
    v17 = *(unsigned int *)(v15 + 8 * v2 + 4);
    v18 = *(_QWORD *)(*(_QWORD *)(v1 + 872) + 8 * v16);
    v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v18 + 128));
    v20 = *(_QWORD *)(v18 + 176);
    v21 = v19;
    v45 = 0;
    if ( *(_BYTE *)(v20 + 8 * v17 + 4) )
    {
      *(_BYTE *)(v20 + 8 * v17 + 4) = 0;
      v26 = (*(_DWORD *)(v18 + 184))-- == 1;
      v45 = v26;
    }
    KxReleaseSpinLock((PKSPIN_LOCK)(v18 + 128));
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v21);
    }
    __writecr8(v21);
    if ( v45 )
    {
      v22 = *(_QWORD *)(v1 + 56);
      if ( *(_BYTE *)(v22 + 124) )
      {
        v23 = *(_QWORD *)(v22 + 32);
        v42 = 0LL;
        DWORD2(v42) = v16;
        v24 = *(_QWORD *)(v23 + 64);
        *(_QWORD *)&v42 = *(_QWORD *)(v23 + 72);
        BYTE12(v42) = 1;
        v43 = 0LL;
        BYTE8(v43) = 0;
        if ( (unsigned __int8)guard_dispatch_icall_no_overrides(7LL, &v42) )
        {
          if ( BYTE8(v43) )
          {
            PopFxBugCheck(0x612uLL, v24, 0LL, 0LL);
          }
        }
      }
      if ( (unsigned __int8)PopPepProcessEvent(v22, v22 + 208 * v16 + 192, 6u, 2u, v37, 0LL) )
      {
        PopFxBugCheck(0x612uLL, 0LL, 0LL, 0LL);
      }
    }
  }
  v4 = (volatile signed __int32 *)(a1 + 128);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    if ( _interlockedbittestandset64(v4, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)(a1 + 128));
    }
  }
  else
  {
    KiAcquireSpinLockInstrumented((volatile signed __int32 *)(a1 + 128));
  }
  Flink = 0LL;
  *((_QWORD *)&i + 1) = &i;
  v7 = a1 + 440;
  *(_QWORD *)&i = &i;
  while ( 1 )
  {
    v8 = *(_QWORD **)v7;
    if ( *(_QWORD *)v7 == v7 )
    {
      break;
    }
    v27 = v8 - 3;
    KeAcquireSpinLockAtDpcLevel(v8 - 3);
    if ( (*(_DWORD *)(v8 - 2) & 8) != 0 )
    {
      v12 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        goto LABEL_30;
      }
      v13 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v13 != v8 )
      {
        goto LABEL_30;
      }
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      v14 = (_QWORD *)*((_QWORD *)&i + 1);
      if ( **((__int128 ***)&i + 1) != &i )
      {
        goto LABEL_30;
      }
      v8[1] = *((_QWORD *)&i + 1);
      *v8 = &i;
      *v14 = v8;
      *((_QWORD *)&i + 1) = v8;
      v30 = *(_DWORD *)(v8 - 2) & 0xFFFFFFFE;
      if ( (*(_DWORD *)(v8 - 2) & 1) != 0 )
      {
        v46 = 1;
        v30 = *(_DWORD *)(v8 - 2) & 0xFFFFFFFC | 2;
      }
      else
      {
        v46 = 0;
      }
      *((_DWORD *)v8 - 4) = v30;
      v31 = v8[2];
      if ( *((_DWORD *)v8 - 8) )
      {
        v47 = 0LL;
        v48 = 1288LL;
        v32 = 1280LL;
        v49 = 1296LL;
        v38 = v31 + 56;
        v39 = v31 - 112;
        v40 = v31 - 48;
      }
      else
      {
        v38 = 184LL;
        v47 = v31 - 1280;
        v32 = v8[2];
        v39 = 16LL;
        v48 = v31 + 8;
        v49 = v31 + 16;
        v31 = 128LL;
        v40 = 80LL;
      }
      KxReleaseSpinLock(v27);
      if ( v46 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 128), CurrentIrql);
        if ( v47 )
        {
          v33 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v32);
          v26 = (*(_DWORD *)v48)-- == 1;
          if ( v26 )
          {
            v34 = *(IRP **)v49;
            *(_QWORD *)v49 = 0LL;
            KeReleaseSpinLock((PKSPIN_LOCK)v32, v33);
            v34->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)Flink;
            Flink = v34;
          }
          else
          {
            KeReleaseSpinLock((PKSPIN_LOCK)v32, v33);
          }
        }
        else
        {
          v35 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v31);
          v36 = (*(_DWORD *)v38)--;
          KeReleaseSpinLock((PKSPIN_LOCK)v31, v35);
          if ( v36 == 1 )
          {
            PopPluginComponentActive(*(_QWORD *)v40, *(_DWORD *)v39, 1, 0LL);
          }
        }
        CurrentIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 128));
      }
    }
    else
    {
      KxReleaseSpinLock(v8 - 3);
      *((_DWORD *)v8 - 4) &= ~4u;
      *(v8 - 1) = 0LL;
      v28 = *v8;
      if ( *(_QWORD **)(*v8 + 8LL) != v8 )
      {
        goto LABEL_30;
      }
      v29 = (_QWORD *)v8[1];
      if ( (_QWORD *)*v29 != v8 )
      {
        goto LABEL_30;
      }
      *v29 = v28;
      *(_QWORD *)(v28 + 8) = v29;
      ExFreePoolWithTag(v8 - 4, 'MXFP');
    }
  }
  v9 = (_QWORD *)i;
  if ( (__int128 *)i != &i )
  {
    if ( *(__int128 **)(i + 8) != &i
      || (v10 = (_QWORD *)*((_QWORD *)&i + 1), **((__int128 ***)&i + 1) != &i)
      || (**((_QWORD **)&i + 1) = i, v9[1] = v10, *(_QWORD *)(*(_QWORD *)v7 + 8LL) != v7)
      || (v11 = *(_QWORD **)(a1 + 448), *v11 != v7)
      || *(_QWORD **)(*v9 + 8LL) != v9
      || (_QWORD *)*v10 != v9 )
    {
LABEL_30:
      __fastfail(3u);
    }
    *v11 = v9;
    *(_QWORD *)(a1 + 448) = v9[1];
    *(_QWORD *)v9[1] = v7;
    v9[1] = v11;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v4, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)(a1 + 128), retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  while ( Flink )
  {
    v25 = Flink;
    Flink = (IRP *)Flink->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
    PopQueueQuerySetIrp(v25);
  }
}
