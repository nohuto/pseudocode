/*
 * XREFs of ?GetLegacyModernScaleFactorForWindow@@YAJPEAUHWND__@@PEAW4DEVICE_SCALE_FACTOR@@@Z @ 0x1801373A8
 * Callers:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 * Callees:
 *     ?GetLegacyModernScaleFactor@@YA?AW4DEVICE_SCALE_FACTOR@@K@Z @ 0x1800E5BD0 (-GetLegacyModernScaleFactor@@YA-AW4DEVICE_SCALE_FACTOR@@K@Z.c)
 */

__int64 __fastcall GetLegacyModernScaleFactorForWindow(HWND a1, enum DEVICE_SCALE_FACTOR *a2)
{
  int ScaleFactorForWindow; // ebx
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  *a2 = SCALE_100_PERCENT;
  ScaleFactorForWindow = GetScaleFactorForWindow(a1, &v5);
  if ( ScaleFactorForWindow >= 0 )
    *a2 = GetLegacyModernScaleFactor(v5);
  return (unsigned int)ScaleFactorForWindow;
}
