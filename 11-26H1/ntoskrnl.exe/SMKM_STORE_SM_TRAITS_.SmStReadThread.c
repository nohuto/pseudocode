/*
 * XREFs of ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@@Z
 *     ?StReleaseReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAX@Z
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     SmAcquireReleaseCharges
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStReadThread(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
  PSLIST_ENTRY Context; // rbp
  NTSTATUS v5; // eax
  KIRQL v6; // al
  __int64 *v7; // rdx
  unsigned __int64 *v8; // rcx
  __int64 *v9; // rbx
  __int64 v10; // r14
  unsigned int Issue; // eax
  PVOID Object[11]; // [rsp+40h] [rbp-58h] BYREF

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 3200LL);
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 12);
  Context = ST_STORE<SM_TRAITS>::StAcquireReadContext(v1);
  *(_DWORD *)(a1 + 32) = Context == 0LL ? 0xC000009A : 0;
  KeSetEvent((PRKEVENT)(a1 + 8), 0, 0);
  if ( Context )
  {
    Object[0] = (PVOID)(v1 + 2984);
    Object[1] = (PVOID)(v1 + 2960);
    do
    {
      while ( 1 )
      {
        v5 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, 0LL);
        if ( v5 )
        {
          break;
        }
        KeResetEvent((PRKEVENT)Object[0]);
        while ( 1 )
        {
          v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 3024));
          v7 = *(__int64 **)(v1 + 3016);
          v8 = (unsigned __int64 *)(v1 + 3008);
          if ( v7 == (__int64 *)(v1 + 3008) )
          {
            v9 = 0LL;
          }
          else
          {
            v9 = (__int64 *)*v8;
            *v8 = *(_QWORD *)*v8 & 0xFFFFFFFFFFFFFFF8uLL;
            if ( v9 == v7 )
            {
              *(_QWORD *)(v1 + 3016) = v8;
              *v8 = 0LL;
            }
            else
            {
              *v7 = *v7 & 7 | (8 * ((unsigned __int64)*v7 >> 3) - 8);
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 3024), v6);
          if ( !v9 )
          {
            break;
          }
          if ( (unsigned int)SmAcquireReleaseCharges(
                               *(_QWORD *)(v3 + 2584),
                               (unsigned __int64)*(unsigned __int16 *)(v3 + 2654) << 12,
                               1,
                               0LL) )
          {
            v10 = -8LL;
          }
          else
          {
            v10 = SmpFpWaitForResource((PEX_SPIN_LOCK)(v3 + 2552), 3, (struct _KTHREAD *)(v1 + 2952));
          }
          Issue = SMKM_STORE<SM_TRAITS>::SmStDirectReadIssue(v1, (__int64)v9, (__int64)Context);
          SMKM_STORE<SM_TRAITS>::SmStDirectReadComplete(v1, (__int64)v9, Issue);
          if ( *(_QWORD *)(v3 + 2664) == v1 + 2952
            && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(v3 + 2552), 3, v10) )
          {
            if ( !*(_BYTE *)(v3 + 2646) )
            {
              _InterlockedExchange64((volatile __int64 *)(v3 + 2664), 0LL);
              KeSetEvent((PRKEVENT)(v3 + 2560), 0, 0);
            }
          }
          else
          {
            SmAcquireReleaseCharges(
              *(_QWORD *)(v3 + 2584),
              (unsigned __int64)*(unsigned __int16 *)(v3 + 2654) << 12,
              1,
              1LL);
          }
        }
      }
    }
    while ( v5 != STATUS_WAIT_1 );
    ST_STORE<SM_TRAITS>::StReleaseReadContext(v1, (__int64)Context);
  }
}
