/*
 * XREFs of ?SmCompressCtxBalancerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SmCompressCtxCreateThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@PEAKP6AXPEAX@Z@Z
 *     ?SmCompressCtxDeleteThreadParams@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_PARAMS@1@@Z
 *     ?SmCompressCtxNewThreadNeeded@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_CONTEXT@1@@Z
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     KeResetEvent
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxBalancerThread(PRKEVENT *P)
{
  __int64 v1; // rbx
  KIRQL v3; // si
  int v4; // eax
  PVOID Object[7]; // [rsp+40h] [rbp-38h] BYREF
  int IdealProcessor; // [rsp+80h] [rbp+8h] BYREF

  v1 = (__int64)*P;
  Object[0] = &(*P)[3].Header.WaitListHead;
  Object[1] = (PVOID)(v1 + 56);
  KeSetActualBasePriorityThread((ULONG_PTR)KeGetCurrentThread(), 25);
  KeSetEvent(P[2], 0, 0);
  while ( KeWaitForMultipleObjects(2u, Object, WaitAny, WrKernel, 0, 0, 0LL, 0LL) )
  {
    v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v1);
    KeResetEvent((PRKEVENT)(v1 + 56));
    LOBYTE(v4) = SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxNewThreadNeeded(v1);
    if ( v4 )
    {
      IdealProcessor = SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerGetIdealProcessor(
                         *(_QWORD *)(v1 + 8),
                         *(_DWORD *)(v1 + 168),
                         1);
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v1, v3);
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCreateThread(v1, (_EX_RUNDOWN_REF *)P[1], &IdealProcessor, 0LL);
    }
    else
    {
      ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)v1, v3);
    }
  }
  SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxDeleteThreadParams((_EX_RUNDOWN_REF **)P);
}
