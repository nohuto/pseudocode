/*
 * XREFs of IsCursorShowablePointerDevice
 * Callers:
 *     ?ApplyRimDevBackedDeviceSummaryInformation@CBaseInput@@AEAAXW4_RIM_DEVICE_TYPE@@@Z
 * Callees:
 *     IsTouchPointerDevice
 */

__int64 __fastcall IsCursorShowablePointerDevice(__int64 a1)
{
  int v1; // eax
  __int64 v2; // r8
  unsigned int v3; // edx
  int v4; // eax

  v1 = IsTouchPointerDevice(a1);
  v3 = 0;
  if ( v1 )
  {
    return 1;
  }
  v4 = *(_DWORD *)(v2 + 24);
  if ( v4 == 6 || ((v4 - 5) & 0xFFFFFFFD) == 0 )
  {
    return 1;
  }
  return v3;
}
