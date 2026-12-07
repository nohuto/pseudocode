/*
 * XREFs of ?SetWindowMetricFont@@YAHPEAU_UNICODE_STRING@@IPEAUtagLOGFONTW@@@Z
 * Callers:
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     ?xxxSPISetNCMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagNONCLIENTMETRICSW@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SetWindowMetricFont(struct _UNICODE_STRING *a1, unsigned int a2, struct tagLOGFONTW *a3)
{
  __int64 v4; // [rsp+28h] [rbp-10h]

  LODWORD(v4) = 92;
  return FastWriteProfileValue((__int64)a1, 23LL, a2, 3LL, (__int64)a3, v4);
}
