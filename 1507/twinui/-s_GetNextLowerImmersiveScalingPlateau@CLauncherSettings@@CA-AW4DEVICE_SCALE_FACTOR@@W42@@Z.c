/*
 * XREFs of ?s_GetNextLowerImmersiveScalingPlateau@CLauncherSettings@@CA?AW4DEVICE_SCALE_FACTOR@@W42@@Z @ 0x18027F228
 * Callers:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ?DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z @ 0x180103EF0 (-DoImageLoad@CLogoLoadTask@@QEAAJPEAPEAUISharedBitmap@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherSettings::s_GetNextLowerImmersiveScalingPlateau(unsigned int a1)
{
  __int64 result; // rax

  result = 100LL;
  if ( a1 == 100 )
    return 80LL;
  if ( a1 != 140 )
  {
    result = a1;
    if ( a1 == 180 )
      return 140LL;
  }
  return result;
}
