/*
 * XREFs of ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x18012D0F8
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x18013800C (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ??0CAutoColorization@@QEAA@XZ @ 0x18014EA88 (--0CAutoColorization@@QEAA@XZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804B4250 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804B7BA4 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z @ 0x1804B8478 (-GetImageColorizationColor@CAutoColorization@@QEAAJPEAKPEAUIMMERSIVE_COLOR_PREFERENCE@@@Z.c)
 * Callees:
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

char __fastcall CAutoColorization::s_AutoColorEnabled(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int BOOLWithREGSAM; // eax
  char v5; // cl
  int v7; // [rsp+40h] [rbp+8h] BYREF

  BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"AutoColorization", a4, &v7);
  v5 = 0;
  if ( BOOLWithREGSAM >= 0 )
    return v7 != 0;
  return v5;
}
