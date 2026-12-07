/*
 * XREFs of ?EnsureThemeStatics@CWindowIconic@@SAJXZ
 * Callers:
 *     ?LoadTheme@CDesktopManager@@AEAAJXZ
 * Callees:
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 CWindowIconic::EnsureThemeStatics(void)
{
  signed __int32 BitmapsFromAtlasImageStrip; // eax
  unsigned __int32 v1; // ebx

  BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                 *((void **)CDesktopManager::s_pDesktopManagerInstance + 70),
                                 58,
                                 0x12u,
                                 0LL,
                                 (__int64)&CWindowIconic::s_rgpBitmapPendingImages);
  v1 = BitmapsFromAtlasImageStrip;
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapsFromAtlasImageStrip, 0x360u, 0LL);
  }
  return v1;
}
