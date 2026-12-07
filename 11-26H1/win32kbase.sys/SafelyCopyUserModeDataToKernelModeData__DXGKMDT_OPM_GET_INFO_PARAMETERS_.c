/*
 * XREFs of SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_GET_INFO_PARAMETERS_
 * Callers:
 *     NtGdiGetOPMInformation
 * Callees:
 *     memmove
 */

__int64 __fastcall SafelyCopyUserModeDataToKernelModeData__DXGKMDT_OPM_GET_INFO_PARAMETERS_(void *a1, void *Src)
{
  ProbeForRead(Src, 0x1010uLL, 1u);
  memmove(a1, Src, 0x1010uLL);
  return 0LL;
}
