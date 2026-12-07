/*
 * XREFs of ?Initialize@CDirectTouchVisual@@MEAAJXZ
 * Callers:
 *     ??$CreateTouchVisual@VCDirectTouchVisual@@@@YAJ_KPEAPEAVCDirectTouchVisual@@@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 *     ?Initialize@CTouchVisual@@MEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetSize@CVisual@@QEAAXPEBUtagSIZE@@@Z
 */

__int64 __fastcall CDirectTouchVisual::Initialize(struct tagSIZE *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  struct CBitmapSource **v4; // r9
  void *v5; // rcx
  signed __int32 v6; // eax
  signed __int32 BitmapFromAtlas; // eax
  CBaseObject ****v9; // rsi
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v2 = CTouchVisual::Initialize((CTouchVisual *)this);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v2, 0x25u, 0LL);
    return v3;
  }
  v4 = (struct CBitmapSource **)&this[43];
  v5 = (void *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 137);
  if ( *(_BYTE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 20) + 324LL) )
  {
    BitmapFromAtlas = CTopLevelWindow::CreateBitmapFromAtlas(v5, 7, 0LL, v4);
    v3 = BitmapFromAtlas;
    if ( BitmapFromAtlas < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapFromAtlas, 0x2Bu, 0LL);
      return v3;
    }
  }
  else
  {
    v6 = CTopLevelWindow::CreateBitmapFromAtlas(v5, 2, 0LL, v4);
    v3 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2Fu, 0LL);
      return v3;
    }
  }
  v9 = (CBaseObject ****)&this[42];
  this[31] = *(struct tagSIZE *)(*(_QWORD *)&this[43] + 128LL);
  LOBYTE(this[41].cx) = 0;
  this[34].cx = 0;
  this[34].cy = 1065353216;
  this[35].cx = 1065353216;
  this[35].cy = 1068708659;
  this[36].cx = 1067030938;
  this[33].cy = 1033476506;
  this[36].cy = 1028443341;
  this[32].cx = 1040522936;
  this[32].cy = 1061481551;
  this[33].cx = 1047285445;
  v10 = CImage::Create((struct CImage **)&this[42]);
  v3 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x43u, 0LL);
  }
  else
  {
    v11 = CContainerVisual::AddChild((CContainerVisual *)this, *v9);
    v3 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x44u, 0LL);
    }
    else
    {
      CVisual::SetSize((CVisual *)*v9, this + 31);
      this[38] = 0LL;
      this[39] = 0LL;
      this[40] = 0LL;
      LOBYTE(this[26].cx) = 0;
    }
  }
  return v3;
}
