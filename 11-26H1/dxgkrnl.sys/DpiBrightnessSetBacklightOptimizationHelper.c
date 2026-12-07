/*
 * XREFs of ?DpiBrightnessSetBacklightOptimizationHelper@@YAJPEAU_DEVICE_OBJECT@@W4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 * Callers:
 *     ?DpiBrightnessIfSetBacklightOptimization@@YAJPEAXW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 * Callees:
 *     DpiCallDrvSetBacklightOptimizationLevel
 */

__int64 __fastcall DpiBrightnessSetBacklightOptimizationHelper(struct _DEVICE_OBJECT *a1, unsigned int a2)
{
  _WORD *DeviceExtension; // rbx
  __int64 v4; // rdx
  __int16 v6; // r8
  __int64 result; // rax
  __int64 v8; // rcx

  DeviceExtension = a1->DeviceExtension;
  v4 = 0LL;
  v6 = DeviceExtension[2409];
  if ( v6 == 2 )
  {
    v4 = (__int64)(DeviceExtension + 2408);
  }
  if ( !v4 )
  {
    return 3221225659LL;
  }
  v8 = 72LL;
  if ( v6 == 2 )
  {
    v8 = (__int64)(DeviceExtension + 2444);
  }
  if ( !*(_QWORD *)v8 || a2 == *((_DWORD *)DeviceExtension + 1133) )
  {
    return 0LL;
  }
  result = DpiCallDrvSetBacklightOptimizationLevel((__int64)a1, v4, a2);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)DeviceExtension + 1133) = a2;
  }
  return result;
}
