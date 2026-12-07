/*
 * XREFs of SmPartitionCleanup
 * Callers:
 *     SmCreatePartition
 *     SmDeletePartition
 * Callees:
 *     ?SmCleanup@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     MmStoreReleaseResidentAvailableForRead
 *     ObfDereferenceObject
 *     SmFpCleanup
 *     SmHwAcceleratorPartitionMgrCleanup
 *     SmKmStoreDereference
 *     SmpKeyedStoreCtxCleanup
 *     SmTerminateStoreProcess
 */

unsigned __int64 __fastcall SmPartitionCleanup(__int64 a1)
{
  int v1; // edx
  void *v3; // rcx
  unsigned __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 2384);
  if ( v1 != -1 )
  {
    SmKmStoreDereference(a1, v1);
  }
  SMKM_STORE_MGR<SM_TRAITS>::SmCleanup((_SLIST_HEADER *)a1);
  SmpKeyedStoreCtxCleanup(a1 + 2344);
  v3 = *(void **)(a1 + 2400);
  if ( v3 )
  {
    ObfDereferenceObject(v3);
  }
  SmFpCleanup(a1 + 2432);
  SmFpCleanup(a1 + 2552);
  SmHwAcceleratorPartitionMgrCleanup((_QWORD *)(a1 + 2672), *(_KPROCESS **)(a1 + 2280));
  if ( *(_QWORD *)(a1 + 2272) )
  {
    SmTerminateStoreProcess(a1);
  }
  result = *(unsigned int *)(a1 + 2248);
  if ( (result & 0x10) != 0 )
  {
    return MmStoreReleaseResidentAvailableForRead(*(ULONG_PTR ***)(a1 + 2208), 1LL);
  }
  return result;
}
