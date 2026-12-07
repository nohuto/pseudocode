/*
 * XREFs of ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@PEAPEAVCBitmapSource@@@Z
 * Callers:
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?EnsureImages@CTopLevelWindow@@SAJXZ
 *     ?GetNCAreaHelper@CTopLevelWindow@@CAJPEAXPEBH1PEAUWindowFrame@1@2@Z
 * Callees:
 *     ?Create@CBitmapSource@@SAJPEBV1@AEBUtagRECT@@PEBU_MARGINS@@PEAPEAV1@@Z
 *     ?GetAtlasImageFromTheme@CTopLevelWindow@@CAPEAVCBitmapSource@@PEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
        void *const a1,
        int iPartId,
        unsigned int a3,
        struct _MARGINS *a4)
{
  HRESULT ThemeRect; // edi
  unsigned __int32 v9; // eax
  LONG top; // r8d
  unsigned int v11; // ebx
  int v12; // r14d
  int v13; // r15d
  const struct CBitmapSource *AtlasImageFromTheme; // rax
  struct CBitmapSource **v15; // r9
  signed __int32 v16; // eax
  tagRECT pRect; // [rsp+40h] [rbp-78h] BYREF
  tagRECT rc; // [rsp+50h] [rbp-68h] BYREF

  pRect = 0LL;
  ThemeRect = GetThemeRect(a1, iPartId, 0, 8002, &pRect);
  if ( ThemeRect < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103BC8, 1LL, ThemeRect, 0x373u, 0LL);
    return (unsigned int)ThemeRect;
  }
  if ( a4 )
  {
    ThemeRect = GetThemeMargins(a1, 0LL, iPartId, 0, 3601, 0LL, a4);
    if ( ThemeRect < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103BC8, 1LL, ThemeRect, 0x377u, 0LL);
      return (unsigned int)ThemeRect;
    }
  }
  v9 = 0;
  top = pRect.top;
  if ( pRect.bottom - pRect.top >= 0 )
  {
    v9 = pRect.bottom - pRect.top;
  }
  v11 = 0;
  v12 = 0;
  v13 = v9 / a3;
  while ( v11 < a3 )
  {
    rc.left = pRect.left;
    rc.right = pRect.right;
    rc.top = v12 + top;
    rc.bottom = v13 + v12 + top;
    InflateRect(&rc, -1, -1);
    AtlasImageFromTheme = CTopLevelWindow::GetAtlasImageFromTheme(a1);
    v16 = CBitmapSource::Create(AtlasImageFromTheme, &rc, a4, v15);
    ThemeRect = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180103BC8, 1LL, v16, 0x38Eu, 0LL);
      return (unsigned int)ThemeRect;
    }
    top = pRect.top;
    ++v11;
    v12 += v13;
  }
  return (unsigned int)ThemeRect;
}
