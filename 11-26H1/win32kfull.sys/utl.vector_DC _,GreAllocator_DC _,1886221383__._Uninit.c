/*
 * XREFs of ?_Uninit@?$vector@PEAVDC@@U?$GreAllocator@PEAVDC@@$0HAGNHEEH@@@@utl@@AEAAXXZ
 * Callers:
 *     ??1PALDCOBJs@@QEAA@XZ
 *     ?_SetCapacity@?$vector@PEAVDC@@U?$GreAllocator@PEAVDC@@$0HAGNHEEH@@@@utl@@AEAA_N_K@Z
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VPALDCOBJs@@@@SAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall utl::vector<DC *,GreAllocator<DC *,1886221383>>::_Uninit(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 != (void *)-1LL )
  {
    *(_QWORD *)(a1 + 8) = v2;
    Win32FreePool(v2);
  }
}
