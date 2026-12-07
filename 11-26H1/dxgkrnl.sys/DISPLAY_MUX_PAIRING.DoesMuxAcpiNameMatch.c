/*
 * XREFs of ?DoesMuxAcpiNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?CheckMdmDeviceAndMuxOwnership@DISPLAY_MUX_MGR@@QEBAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@PEAE1@Z
 *     ?ReportMuxGpuChild@DISPLAY_MUX_MGR@@QEAAJPEBU_DISPLAYCONFIG_DISPLAYMUX_ADAPTER_SUPPORT@@W4MUX_GPU_TYPE@@@Z
 * Callees:
 *     DpiCompareAcpiPaths
 */

char __fastcall DISPLAY_MUX_PAIRING::DoesMuxAcpiNameMatch(DISPLAY_MUX_PAIRING *this, struct _UNICODE_STRING *a2)
{
  __int64 v2; // rdi
  char result; // al

  v2 = *((_QWORD *)this + 1);
  if ( DpiCompareAcpiPaths(a2, (UNICODE_STRING *)(v2 + 16)) )
  {
    return 1;
  }
  WdLogSingleEntry2(2LL, (__int64)a2->Buffer, *(_QWORD *)(v2 + 24));
  result = 0;
  WdLogGlobalForLineNumber = 1564;
  return result;
}
