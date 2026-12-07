/*
 * XREFs of ?CreateBitmapFromAtlas@CTopLevelWindow@@SAJQEAXHPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 * Callers:
 *     ?ForceAtlasInitialize@CContactManager@@QEAAXXZ
 *     ?GetNCAreaHelper@CTopLevelWindow@@CAJPEAXPEBH1PEAUWindowFrame@1@2@Z
 *     ?Initialize@CDirectTouchVisual@@MEAAJXZ
 *     ?Initialize@CPenBarrelKeyVisual@@MEAAJXZ
 *     ?Initialize@CPressTapVisual@@MEAAJXZ
 *     ?Initialize@CTetherVisual@@MEAAJXZ
 *     ?Initialize@CTouchDragVisual@@MEAAJXZ
 *     ?Start@CFlickVisual@@QEAAJPEBUtagPOINT@@W4FLICK_TYPE@@I@Z
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEBV1@AEBUtagRECT@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?GetAtlasImageFromTheme@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::CreateBitmapFromAtlas(
        void *const a1,
        int iPartId,
        struct _MARGINS *pMargins,
        struct CBitmapSource **a4)
{
  HRESULT ThemeRect; // eax
  unsigned __int32 v9; // ebx
  const struct CBitmapSource *AtlasImageFromTheme; // rax
  signed __int32 v11; // eax
  HRESULT ThemeMargins; // eax
  tagRECT rc; // [rsp+40h] [rbp-48h] BYREF

  if ( pMargins
    && (ThemeMargins = GetThemeMargins(a1, 0LL, iPartId, 0, 3601, 0LL, pMargins), v9 = ThemeMargins, ThemeMargins < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103C54, 1LL, ThemeMargins, 0x1F4u, 0LL);
  }
  else
  {
    rc = 0LL;
    ThemeRect = GetThemeRect(a1, iPartId, 0, 8002, &rc);
    v9 = ThemeRect;
    if ( ThemeRect < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103C54, 1LL, ThemeRect, 0x1F8u, 0LL);
    }
    else
    {
      InflateRect(&rc, -1, -1);
      AtlasImageFromTheme = CTopLevelWindow::GetAtlasImageFromTheme(a1);
      v11 = CBitmapSource::Create(AtlasImageFromTheme, &rc, pMargins, a4);
      v9 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103C54, 1LL, v11, 0x200u, 0LL);
      }
    }
  }
  return v9;
}
