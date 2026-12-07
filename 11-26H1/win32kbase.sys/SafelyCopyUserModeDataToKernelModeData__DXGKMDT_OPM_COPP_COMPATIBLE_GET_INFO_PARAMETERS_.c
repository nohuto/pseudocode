/*
 * XREFs of SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_
 * Callers:
 *     NtGdiConfigureOPMProtectedOutput
 *     NtGdiGetCOPPCompatibleOPMInformation
 * Callees:
 *     memmove
 */

__int64 __fastcall SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_COPP_COMPATIBLE_GET_INFO_PARAMETERS_(
        void *a1,
        void *Src)
{
  ProbeForRead(Src, 0x1000uLL, 1u);
  memmove(a1, Src, 0x1000uLL);
  return 0LL;
}
