/*
 * XREFs of ExfAcquireRundownProtection
 * Callers:
 *     ?SmFeEvictUpdatePass@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2PEAUSEARCH_RESULT@?$B_TREE@T_SM_PAGE_KEY@@USMKM_FRONTEND_ENTRY@?$SMKM_STORE_MGR@USM_TRAITS@@@@$0BAAA@UB_TREE_DUMMY_NODE_POOL@@U?$B_TREE_KEY_COMPARATOR@T_SM_PAGE_KEY@@@@@@@Z
 *     ?SmPageWrite@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@T_SM_PAGE_ADD_PARAM@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@PEAU_SMKM_WRITE_QUEUE_CONTEXT@@@Z
 *     CmpAcquireShutdownRundown
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferProcess
 *     ExAcquireRundownProtection_0
 *     ExAcquireRundownProtectionCacheAware
 *     ExpCopyProcessInfo
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfLookupNameInstance
 *     ExpWnfResolveScopeInstance
 *     ObGetProcessHandleCount
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceProcessHandleTable
 *     PfpRpFileKeyUpdate
 *     PfSnActiveTraceGetNext
 *     PfSnPrefetchScenario
 *     PfSnPrefetchSections
 *     PfSnPrefetchSectionsCleanup
 *     SmKmStoreReference
 *     SmKmStoreReferenceEx
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall ExfAcquireRundownProtection(PEX_RUNDOWN_REF RunRef)
{
  unsigned __int64 Count; // rax
  unsigned __int64 v2; // rtt

  _m_prefetchw(RunRef);
  Count = RunRef->Count;
  while ( (Count & 1) == 0 )
  {
    v2 = Count;
    Count = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, Count + 2, Count);
    if ( v2 == Count )
    {
      return 1;
    }
  }
  return 0;
}
