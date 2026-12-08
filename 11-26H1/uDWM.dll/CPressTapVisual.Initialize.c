/*
 * XREFs of ?Initialize@CPressTapVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCPressTapVisual@@@@YAJ_KPEAPEAVCPressTapVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?GetMinimumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CPressTapVisual::Initialize(struct tagSIZE *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  void *Theme; // rax
  struct CBitmapSource **v5; // r9
  signed __int32 BitmapFromAtlas; // eax
  int MinimumContactWidth; // eax
  CBaseObject ****v8; // r15
  signed __int32 v9; // eax
  CBaseObject ****v10; // r14
  signed __int32 v11; // eax

  v2 = CTouchVisual::Initialize((CTouchVisual *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x22u, 0LL);
  }
  else
  {
    Theme = (void *)CDesktopManager::GetTheme(1);
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(Theme, 2, 0LL, v5);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x25u, 0LL);
    }
    else
    {
      this[37].cy = 1067030938;
      this[38].cx = 1072064102;
      this[38].cy = 1065353216;
      this[39] = (struct tagSIZE)1067869798LL;
      this[40].cx = 0;
      this[40].cy = 150;
      this[36].cx = 1050253722;
      this[36].cy = 1059760811;
      this[37].cx = 1051372203;
      this[41] = 0LL;
      LOBYTE(this[26].cx) = 0;
      MinimumContactWidth = CContactManager::GetMinimumContactWidth(0LL);
      v8 = (CBaseObject ****)&this[34];
      this[33].cy = MinimumContactWidth;
      this[32].cy = MinimumContactWidth;
      this[33].cx = MinimumContactWidth;
      this[32].cx = MinimumContactWidth;
      v9 = CImage::Create((struct CImage **)&this[34]);
      v3 = v9;
      if ( v9 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x43u, 0LL);
      }
      else
      {
        v10 = (CBaseObject ****)&this[35];
        v11 = CImage::Create((struct CImage **)&this[35]);
        v3 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x44u, 0LL);
        }
        else
        {
          CContainerVisual::AddChild((CContainerVisual *)this, *v8);
          CContainerVisual::AddChild((CContainerVisual *)this, *v10);
          CVisual::SetSize((CVisual *)*v8, this + 32);
          CVisual::SetSize((CVisual *)*v10, this + 33);
        }
      }
    }
  }
  return v3;
}
