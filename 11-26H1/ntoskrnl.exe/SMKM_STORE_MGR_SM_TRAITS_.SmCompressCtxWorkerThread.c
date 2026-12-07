/*
 * XREFs of ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressCtxCompletePendingEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_THREAD_CTX@1@@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmCompressCtxUpdateThreadTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU_ETHREAD@@@Z
 *     ExAcquireSpinLockExclusive
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     KiLowerIrqlProcessIrqlFlags
 *     memset_0
 *     SmHwAcceleratorPartitionMgrFreeDescriptor
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxWorkerThread(_EX_RUNDOWN_REF **a1)
{
  __int64 v2; // rbx
  _QWORD *Count; // rcx
  _KEVENT *v4; // r13
  __int64 v5; // rax
  __int64 v6; // rcx
  KIRQL v7; // al
  unsigned __int128 **v8; // rcx
  KIRQL v9; // di
  int v10; // r15d
  _QWORD **v11; // rsi
  int v12; // r12d
  LARGE_INTEGER *Timeout; // rcx
  NTSTATUS v14; // edi
  KIRQL v15; // r14
  __int64 v16; // rdi
  _QWORD *v17; // rcx
  _QWORD *v18; // rdi
  unsigned __int64 v19; // rcx
  struct _KLOCK_ENTRIES *v20; // r9
  KIRQL v21; // al
  KIRQL v22; // di
  unsigned __int64 *v23; // r8
  KIRQL v24; // al
  __int64 v25; // rax
  __int64 v26; // rcx
  PVOID Object[2]; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int128 v28; // [rsp+50h] [rbp-49h] BYREF
  ULONG_PTR BugCheckParameter1; // [rsp+60h] [rbp-39h]
  __int64 v30[2]; // [rsp+70h] [rbp-29h] BYREF
  __int64 v31; // [rsp+80h] [rbp-19h]
  _EX_RUNDOWN_REF *v32; // [rsp+88h] [rbp-11h]
  _EX_RUNDOWN_REF *v33; // [rsp+90h] [rbp-9h]
  _QWORD v34[2]; // [rsp+98h] [rbp-1h] BYREF
  unsigned __int64 *v35; // [rsp+A8h] [rbp+Fh] BYREF
  unsigned __int64 *v36; // [rsp+B0h] [rbp+17h]
  int v37; // [rsp+B8h] [rbp+1Fh]
  __int64 retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 v40; // [rsp+108h] [rbp+6Fh] BYREF
  _QWORD *v41; // [rsp+110h] [rbp+77h]

  BugCheckParameter1 = 0LL;
  v40 = 0LL;
  v28 = 0LL;
  memset_0(v30, 0, 0x50uLL);
  v2 = (__int64)*a1;
  Count = (_QWORD *)(*a1)[1].Count;
  Object[0] = &(*a1)[10];
  v4 = (_KEVENT *)(v2 + 32);
  v30[0] = (__int64)a1[1];
  v40 = -50000000LL;
  v30[1] = v2;
  v5 = *Count;
  v41 = Count;
  Object[1] = (PVOID)(v2 + 32);
  v6 = *(_QWORD *)(v5 + 2136);
  v32 = a1[3];
  v33 = a1[4];
  v31 = v6;
  v34[1] = v34;
  v34[0] = 0LL;
  v36 = (unsigned __int64 *)&v35;
  v35 = 0LL;
  v28 = 0LL;
  BugCheckParameter1 = (ULONG_PTR)KeGetCurrentThread();
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v2);
  ++*(_DWORD *)(v2 + 156);
  v8 = *(unsigned __int128 ***)(v2 + 112);
  v9 = v7;
  if ( *v8 != (unsigned __int128 *)(v2 + 104) )
  {
    goto LABEL_2;
  }
  v28 = __PAIR128__((unsigned __int64)v8, v2 + 104);
  *v8 = &v28;
  *(_QWORD *)(v2 + 112) = &v28;
  KeSetActualBasePriorityThread(BugCheckParameter1, *(_DWORD *)(v2 + 152));
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdateThreadTopology(v2, (struct _KTHREAD *)BugCheckParameter1);
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v2, v9);
  KeSetEvent((PRKEVENT)a1[2], 0, 0);
  v10 = 0;
  v11 = (_QWORD **)(v2 + 16);
  v12 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      Timeout = (LARGE_INTEGER *)&v40;
      if ( *(_DWORD *)(v2 + 156) <= 1u )
      {
        Timeout = 0LL;
      }
      v14 = KeWaitForMultipleObjects(2u, Object, WaitAny, WrKernel, 0, 0, Timeout, 0LL);
      if ( v14 == STATUS_TIMEOUT )
      {
        break;
      }
      v15 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v2);
      if ( !v14 )
      {
        goto LABEL_53;
      }
      ++*(_DWORD *)(v2 + 160);
      v12 = 1;
      v16 = 0LL;
      while ( 1 )
      {
        if ( *(_DWORD *)(v2 + 156) <= 1u || *((_DWORD *)v41 + 11) - *((_DWORD *)v41 + 10) <= 0 )
        {
          v17 = *(_QWORD **)(v2 + 24);
          if ( v17 == v11 )
          {
            v18 = 0LL;
          }
          else
          {
            v18 = *v11;
            *v11 = (_QWORD *)**v11;
            if ( v18 == v17 )
            {
              *(_QWORD *)(v2 + 24) = v11;
              *v11 = 0LL;
            }
            else
            {
              --*v17;
            }
          }
        }
        else
        {
          if ( !v16 )
          {
            goto LABEL_53;
          }
          v18 = 0LL;
        }
        if ( !*(_DWORD *)(v2 + 36) )
        {
          if ( (v19 = **(_QWORD **)(v2 + 24), !v18) && v19 || v19 > (unsigned int)(32 * *(_DWORD *)(v2 + 160)) )
          {
            v10 = 1;
          }
        }
        if ( !v18 )
        {
          --*(_DWORD *)(v2 + 160);
          v12 = 0;
        }
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *(_DWORD *)v2 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v2, retaddr);
        }
        if ( v10 )
        {
          KeSetEvent(v4, 0, 0);
          v10 = 0;
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
        }
        __writecr8(v15);
        if ( !v18 )
        {
          break;
        }
        v16 = (__int64)(v18 - 9);
        SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessEntry((__int64)v30, v16);
        v15 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v2);
        if ( *(_DWORD *)(*(_QWORD *)(v2 + 8) + 44LL) - *(_DWORD *)(*(_QWORD *)(v2 + 8) + 40LL) < 0
          && **(_QWORD **)(v2 + 24) > (unsigned __int64)(unsigned int)(32 * *(_DWORD *)(v2 + 156)) )
        {
          KeSetEvent((PRKEVENT)(v2 + 56), 0, 0);
        }
      }
      while ( (unsigned int)SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompletePendingEntry((__int64)v30) )
      {
        ;
      }
      if ( *(_QWORD *)(v2 + 128) != v2 + 120 )
      {
        v21 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 136));
        v22 = v21;
        if ( !*(_DWORD *)(v2 + 140) )
        {
          *(_DWORD *)(v2 + 140) = 1;
          SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessReadyQueue(v2, v30[0], v21);
        }
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 136), v22);
      }
      v11 = (_QWORD **)(v2 + 16);
      v4 = (_KEVENT *)(v2 + 32);
      while ( v36 != (unsigned __int64 *)&v35 )
      {
        v23 = v35;
        v35 = (unsigned __int64 *)(*v35 & 0xFFFFFFFFFFFFFFF8uLL);
        if ( v23 == v36 )
        {
          v35 = 0LL;
          v36 = (unsigned __int64 *)&v35;
        }
        else
        {
          *v36 = *v36 & 7 | (8 * (*v36 >> 3) - 8);
        }
        if ( (*(_DWORD *)v23 & 2) != 0 )
        {
          --v37;
        }
        SmHwAcceleratorPartitionMgrFreeDescriptor(v31, (__int64)v23, (__int64)v23, v20);
      }
    }
    v24 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v2);
    v15 = v24;
    if ( *(_DWORD *)(v2 + 156) > 1u )
    {
      break;
    }
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v2, v24);
  }
LABEL_53:
  if ( !*(_DWORD *)(v2 + 36) && *(_QWORD ***)(v2 + 24) != v11 )
  {
    v10 = 1;
  }
  v25 = v28;
  if ( *(unsigned __int128 **)(v28 + 8) != &v28
    || (v26 = *((_QWORD *)&v28 + 1), **((unsigned __int128 ***)&v28 + 1) != &v28) )
  {
LABEL_2:
    __fastfail(3u);
  }
  **((_QWORD **)&v28 + 1) = v28;
  *(_QWORD *)(v25 + 8) = v26;
  if ( v12 )
  {
    --*(_DWORD *)(v2 + 160);
  }
  --*(_DWORD *)(v2 + 156);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)v2);
  if ( v10 )
  {
    KeSetEvent(v4, 0, 0);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
  }
  __writecr8(v15);
  _InterlockedDecrement((volatile signed __int32 *)v41 + 11);
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams(a1);
}
