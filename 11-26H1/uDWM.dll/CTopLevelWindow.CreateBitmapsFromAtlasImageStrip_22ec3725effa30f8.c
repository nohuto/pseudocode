/*
 * XREFs of ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 * Callers:
 *     ?CreateGlyphsFromAtlas@CTopLevelWindow@@CAJQEAX@Z
 *     ?CreateNCButtons@CTopLevelWindow@@CAJQEAXPEAUWindowFrame@1@1@Z
 *     ?EnsureThemeStatics@CWindowIconic@@SAJXZ
 *     ?Initialize@CIndirectTouchVisual@@MEAAJXZ
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callees:
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
        void *a1,
        int iPartId,
        unsigned int a3,
        struct _MARGINS *a4,
        __int64 a5)
{
  signed __int32 v9; // eax
  DWORD v10; // ebx
  signed __int32 BitmapsFromAtlasImageStrip; // eax

  v9 = DynArrayImpl<0>::Grow(a5, 8u, a3, (__int64)a4, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x11Au, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103C48, 1LL, v10, 0x3A2u, 0LL);
  }
  else
  {
    *(_DWORD *)(a5 + 24) += a3;
    BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(a1, iPartId, a3, a4);
    v10 = BitmapsFromAtlasImageStrip;
    if ( BitmapsFromAtlasImageStrip < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103C48, 1LL, BitmapsFromAtlasImageStrip, 0x3AAu, 0LL);
    }
  }
  return v10;
}
