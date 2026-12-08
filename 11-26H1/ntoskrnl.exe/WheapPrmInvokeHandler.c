/*
 * XREFs of WheapPrmInvokeHandler
 * Callers:
 *     WheapPrmTranslateDimmAddressAmd
 *     WheapPrmTranslateDimmAddressIntel
 *     WheapPrmTranslatePhysicalAddressAmd
 *     WheapPrmTranslatePhysicalAddressIntel
 *     WheaPrmTranslateNormalizedAddressToPhysicalAddressAmd
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall WheapPrmInvokeHandler(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax

  if ( WheapPrmInitialized )
  {
    v7 = *a1 - *(_QWORD *)&INTEL_ADDRESS_TRANSLATION_PRM_HANDLER_GUID.Data1;
    if ( *a1 == *(_QWORD *)&INTEL_ADDRESS_TRANSLATION_PRM_HANDLER_GUID.Data1 )
    {
      v7 = a1[1] - *(_QWORD *)INTEL_ADDRESS_TRANSLATION_PRM_HANDLER_GUID.Data4;
    }
    if ( !v7 && a3 == 308 )
    {
      return (unsigned int)guard_dispatch_icall_no_overrides((__int64)a1, a2, 0LL, a5);
    }
    v8 = *a1 - *(_QWORD *)&AMD_SPA_TO_DRAM_PRM_HANDLER_GUID.Data1;
    if ( *a1 == *(_QWORD *)&AMD_SPA_TO_DRAM_PRM_HANDLER_GUID.Data1 )
    {
      v8 = a1[1] - *(_QWORD *)AMD_SPA_TO_DRAM_PRM_HANDLER_GUID.Data4;
    }
    if ( !v8 && a3 == 16 )
    {
      return (unsigned int)guard_dispatch_icall_no_overrides((__int64)a1, a2, 0LL, a5);
    }
    v9 = *a1 - *(_QWORD *)&AMD_DRAM_TO_SPA_PRM_HANDLER_GUID.Data1;
    if ( *a1 == *(_QWORD *)&AMD_DRAM_TO_SPA_PRM_HANDLER_GUID.Data1 )
    {
      v9 = a1[1] - *(_QWORD *)AMD_DRAM_TO_SPA_PRM_HANDLER_GUID.Data4;
    }
    if ( !v9 && a3 == 28 )
    {
      return (unsigned int)guard_dispatch_icall_no_overrides((__int64)a1, a2, 0LL, a5);
    }
    v6 = -1073741811;
    v10 = *a1 - *(_QWORD *)&AMD_NORMALIZED_TO_SPA_PRM_HANDLER_GUID.Data1;
    if ( *a1 == *(_QWORD *)&AMD_NORMALIZED_TO_SPA_PRM_HANDLER_GUID.Data1 )
    {
      v10 = a1[1] - *(_QWORD *)AMD_NORMALIZED_TO_SPA_PRM_HANDLER_GUID.Data4;
    }
    if ( !v10 && a3 == 25 )
    {
      return (unsigned int)guard_dispatch_icall_no_overrides((__int64)a1, a2, 0LL, a5);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v6;
}
