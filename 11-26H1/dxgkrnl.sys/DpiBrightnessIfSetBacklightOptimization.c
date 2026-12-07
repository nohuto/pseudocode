/*
 * XREFs of ?DpiBrightnessIfSetBacklightOptimization@@YAJPEAXW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DpiBrightnessSetBacklightOptimizationHelper@@YAJPEAU_DEVICE_OBJECT@@W4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 */

__int64 __fastcall DpiBrightnessIfSetBacklightOptimization(struct _DEVICE_OBJECT *a1, unsigned int a2)
{
  char *DeviceExtension; // rsi
  char *v3; // rax
  __int16 v6; // r14
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v10; // r8

  DeviceExtension = (char *)a1->DeviceExtension;
  v3 = 0LL;
  v6 = *((_WORD *)DeviceExtension + 2409);
  if ( v6 == 2 )
  {
    v3 = DeviceExtension + 4816;
  }
  if ( !v3 )
  {
    return 3221225659LL;
  }
  v7 = -1073741661;
  KeWaitForSingleObject(DeviceExtension + 4544, Executive, 0, 0, 0LL);
  v8 = 72LL;
  if ( v6 == 2 )
  {
    v8 = (__int64)(DeviceExtension + 4888);
  }
  if ( *(_QWORD *)v8 )
  {
    v7 = DpiAcquireCoreSyncAccessSafe((__int64)a1, 0);
    if ( v7 >= 0 )
    {
      v7 = DpiBrightnessSetBacklightOptimizationHelper(a1, a2);
      DpiReleaseCoreSyncAccessSafe((__int64)a1, 0, v10);
    }
  }
  KeReleaseMutex((PRKMUTEX)(DeviceExtension + 4544), 0);
  return (unsigned int)v7;
}
