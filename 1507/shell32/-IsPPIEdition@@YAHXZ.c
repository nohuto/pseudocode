/*
 * XREFs of ?IsPPIEdition@@YAHXZ @ 0x1800261DC
 * Callers:
 *     ?IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z @ 0x180019B70 (-IsAdmin@Environment@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z @ 0x180025D00 (-IsApplicable@SettingsEnvironmentImpl@Environment@SystemSettings@@UEAAJPEBGPEA_N@Z.c)
 *     sub_18055BFD0 @ 0x18055BFD0 (sub_18055BFD0.c)
 *     ?IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18056FC60 (-IsSurfaceHub@Environment@SystemSettings@@YAJPEA_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 IsPPIEdition(void)
{
  DWORD v0; // eax
  unsigned int v1; // ebx

  v0 = g_dwProductType;
  v1 = 0;
  if ( !g_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &g_dwProductType);
    v0 = g_dwProductType;
  }
  if ( v0 == 119 )
    return 1;
  return v1;
}
