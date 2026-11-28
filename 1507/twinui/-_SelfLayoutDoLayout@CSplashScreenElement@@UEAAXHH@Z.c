/*
 * XREFs of ?_SelfLayoutDoLayout@CSplashScreenElement@@UEAAXHH@Z @ 0x1800149E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x180015230 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 *     ?GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA?AW4SPLASHSCREEN_IMAGE_TYPE@@XZ @ 0x180015260 (-GetImageType@CBasicSplashScreenLayout@SplashScreen@@UEAA-AW4SPLASHSCREEN_IMAGE_TYPE@@XZ.c)
 *     ?GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA?AURect@Foundation@Windows@@XZ @ 0x1800152A0 (-GetPhysicalImageLocation@CBasicSplashScreenLayout@SplashScreen@@UEAA-AURect@Foundation@Windows@.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18001543C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?SetSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z @ 0x180063F20 (-SetSize@CBasicSplashScreenLayout@SplashScreen@@UEAAXAEBUSize@Foundation@Windows@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CSplashScreenElement::_SelfLayoutDoLayout(CSplashScreenElement *this, int a2, int a3)
{
  char *v3; // rdi
  __int64 v4; // rax
  void (__fastcall *v6)(SplashScreen::CBasicSplashScreenLayout *__hidden, const struct Windows::Foundation::Size *); // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *Descendent; // r15
  void (__fastcall *v13)(char *, float *); // rbx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(char *); // rsi
  unsigned int ImageType; // eax
  void (__fastcall *v17)(__int64, _QWORD); // rdi
  unsigned int v18; // [rsp+20h] [rbp-30h] BYREF
  float v19[2]; // [rsp+28h] [rbp-28h] BYREF
  float v20[4]; // [rsp+30h] [rbp-20h] BYREF

  v3 = (char *)this + 200;
  v4 = *((_QWORD *)this + 25);
  v18 = 100;
  v6 = *(void (__fastcall **)(SplashScreen::CBasicSplashScreenLayout *__hidden, const struct Windows::Foundation::Size *))(v4 + 16);
  v19[0] = (float)a2;
  v19[1] = (float)a3;
  if ( v6 == SplashScreen::CBasicSplashScreenLayout::SetSize )
    SplashScreen::CBasicSplashScreenLayout::SetSize(
      (CSplashScreenElement *)((char *)this + 200),
      (const struct Windows::Foundation::Size *)v19);
  else
    v6((CSplashScreenElement *)((char *)this + 200), (const struct Windows::Foundation::Size *)v19);
  Root = DirectUI::Element::GetRoot(this);
  v8 = element_cast<DirectUI::HWNDElement>(Root);
  v9 = v8;
  if ( v8 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 360LL))(v8);
    GetScaleFactorForWindow(v10, &v18);
    (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)v3 + 8LL))(v3, v18);
  }
  v11 = StrToID(L"eltAppImage");
  Descendent = DirectUI::Element::FindDescendent(this, v11);
  if ( Descendent )
  {
    v13 = *(void (__fastcall **)(char *, float *))(*(_QWORD *)v3 + 32LL);
    if ( (char *)v13 == (char *)SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation )
      SplashScreen::CBasicSplashScreenLayout::GetPhysicalImageLocation(v3, v20);
    else
      v13(v3, v20);
    DirectUI::Element::_UpdateLayoutPosition(Descendent, (int)v20[0], (int)v20[1]);
    DirectUI::Element::_UpdateLayoutSize(Descendent, (int)v20[2], (int)v20[3]);
  }
  v14 = *((_QWORD *)this + 24);
  if ( v14 && v9 )
  {
    v15 = *(__int64 (__fastcall **)(char *))(*(_QWORD *)v3 + 48LL);
    if ( (char *)v15 == (char *)SplashScreen::CBasicSplashScreenLayout::GetImageType )
      ImageType = SplashScreen::CBasicSplashScreenLayout::GetImageType(v3);
    else
      ImageType = v15(v3);
    v17 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL);
    if ( (char *)v17 == (char *)CSplashScreenUIController::SetImageSize )
      CSplashScreenUIController::SetImageSize(v14, ImageType);
    else
      v17(v14, ImageType);
  }
}
