/*
 * XREFs of IsTouchPointerDevice
 * Callers:
 *     ?GetDeviceData@PTPTelemetry@@CAXPEAU_UNICODE_STRING@@0PEA_N1PEAK1PEAUtagRECT@@3@Z
 *     ?PTPConfigUpdateEx@PTPTelemetry@@CAXQEAUDEVICEINFO@@@Z
 *     IsCursorShowablePointerDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall IsTouchPointerDevice(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx

  v1 = *(_DWORD *)(a1 + 24);
  v2 = 1;
  if ( v1 != 1 )
  {
    return (unsigned int)(v1 - 2) <= 2;
  }
  return v2;
}
