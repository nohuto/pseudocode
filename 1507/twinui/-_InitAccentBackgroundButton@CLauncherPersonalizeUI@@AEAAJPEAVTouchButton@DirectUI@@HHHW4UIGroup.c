/*
 * XREFs of ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8
 * Callers:
 *     ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704 (-_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupS.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x18010AD8C (-DUI_SetElementBitmap@@YAJPEAVElement@DirectUI@@PEAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAccentIdAt@CAccentResources@@SAII@Z @ 0x18028DDA0 (-GetAccentIdAt@CAccentResources@@SAII@Z.c)
 *     ?GetAccentFlags@CAccentResources@@SAKI@Z @ 0x180298854 (-GetAccentFlags@CAccentResources@@SAKI@Z.c)
 *     ?GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z @ 0x1802988D4 (-GetMotionAccentResources@CAccentResources@@SAJIPEAPEBG0PEAI0@Z.c)
 *     ??$Make@VCTapAnimationPressedBehavior@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTapAnimationPressedBehavior@@@12@XZ @ 0x180453A98 (--$Make@VCTapAnimationPressedBehavior@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTapAnimationPress.c)
 *     ??$MakeAndInitialize@VCHostedDesktopThumbnailBehavior@@V1@PEAUIServiceProvider@@AEAPEAUHWND__@@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVCHostedDesktopThumbnailBehavior@@$$QEAPEAUIServiceProvider@@AEAPEAUHWND__@@AEAH@Z @ 0x180453B20 (--$MakeAndInitialize@VCHostedDesktopThumbnailBehavior@@V1@PEAUIServiceProvider@@AEAPEAUHWND__@@A.c)
 *     ?_CreatePreview@CLauncherPersonalizeUI@@AEAAJPEAXHKPEAPEAUHBITMAP__@@@Z @ 0x180455B00 (-_CreatePreview@CLauncherPersonalizeUI@@AEAAJPEAXHKPEAPEAUHBITMAP__@@@Z.c)
 *     ?s_FindRawResource@CLauncherPersonalizeUI@@CAPEAXPEAUHINSTANCE__@@PEBG1PEAK@Z @ 0x180459574 (-s_FindRawResource@CLauncherPersonalizeUI@@CAPEAXPEAUHINSTANCE__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitAccentBackgroundButton(
        __int64 a1,
        DirectUI::Element *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6)
{
  unsigned int v10; // ebx
  unsigned int v11; // ecx
  int v12; // edi
  int MotionAccentResources; // esi
  unsigned __int16 v14; // ax
  DirectUI::Element *Descendent; // rdi
  int Height; // ebx
  int Width; // eax
  int v18; // eax
  __int64 v19; // rbx
  int AccentIdAt; // ebx
  const unsigned __int16 *v21; // rdx
  void *RawResource; // rax
  HBITMAP *v24; // [rsp+20h] [rbp-E0h]
  unsigned int v25[2]; // [rsp+30h] [rbp-D0h] BYREF
  HGDIOBJ ho; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[128]; // [rsp+60h] [rbp-A0h] BYREF

  LODWORD(ho) = a4;
  v10 = a3 / 5;
  if ( *(_DWORD *)(a1 + 40) )
    v11 = 5 * v10 - a3 + 4;
  else
    v11 = a3 % 5;
  v12 = a4 + a5;
  MotionAccentResources = DirectUI::Element::SetX(a2, v11 * (a4 + a5));
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  MotionAccentResources = DirectUI::Element::SetY(a2, v10 * v12);
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  MotionAccentResources = DirectUI::Element::SetHeight(a2, a4);
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  MotionAccentResources = DirectUI::Element::SetWidth(a2, a4);
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  if ( a6 == 1 )
  {
    MotionAccentResources = DirectUI::Element::SetEnabled(a2, 0);
    if ( MotionAccentResources < 0 )
      return (unsigned int)MotionAccentResources;
    v14 = StrToID(L"idAccentButtonHighlight");
    Descendent = DirectUI::Element::FindDescendent(a2, v14);
    if ( !Descendent )
      return (unsigned int)-2147467259;
    Height = DirectUI::Element::GetHeight(a2);
    Width = DirectUI::Element::GetWidth(a2);
    DirectUI::Element::SetEdgeHighlightThickness(Descendent, Width, Height, 0, 0);
    MotionAccentResources = v18;
    if ( v18 < 0 )
      return (unsigned int)MotionAccentResources;
    MotionAccentResources = DirectUI::Element::SetEdgeHighlightColor(Descendent, 0x99FFFFFF);
  }
  else
  {
    Microsoft::WRL::Details::Make<CTapAnimationPressedBehavior>((WrlIDuiBehaviorImpl **)v25);
    v19 = *(_QWORD *)v25;
    if ( *(_QWORD *)v25 )
    {
      MotionAccentResources = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 176LL))(
                                a2,
                                *(_QWORD *)v25);
      if ( MotionAccentResources >= 0 )
        MotionAccentResources = DirectUI::Element::AddListener(a2, (struct DirectUI::IElementListener *)a1);
    }
    else
    {
      MotionAccentResources = -2147024882;
    }
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  StringCchPrintfW(Buffer, 128LL, L"Background %u", a3 + 1);
  MotionAccentResources = DirectUI::Element::SetAccName(a2, Buffer);
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  AccentIdAt = CAccentResources::GetAccentIdAt(a3);
  MotionAccentResources = CAccentResources::GetMotionAccentResources(
                            AccentIdAt,
                            (const unsigned __int16 **)&v28,
                            (const unsigned __int16 **)&v29,
                            v25,
                            (const unsigned __int16 **)&v27);
  if ( MotionAccentResources < 0 )
    return (unsigned int)MotionAccentResources;
  if ( (CAccentResources::GetAccentFlags(AccentIdAt) & 1) != 0 )
  {
    *(_QWORD *)v25 = *(_QWORD *)(a1 + 168);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 176));
    MotionAccentResources = Microsoft::WRL::Details::MakeAndInitialize<CHostedDesktopThumbnailBehavior,CHostedDesktopThumbnailBehavior,IServiceProvider *,HWND__ * &,int &>(
                              (__int64 *)(a1 + 176),
                              (__int64 *)v25,
                              (__int64 *)(a1 + 32),
                              (int *)&ho);
    if ( MotionAccentResources >= 0 )
      return (unsigned int)(*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)a2 + 176LL))(
                             a2,
                             *(_QWORD *)(a1 + 176));
    return (unsigned int)MotionAccentResources;
  }
  RawResource = CLauncherPersonalizeUI::s_FindRawResource(
                  *(HINSTANCE *)(a1 + 144),
                  v21,
                  (const unsigned __int16 *)LOWORD(v25[0]),
                  v25);
  if ( !RawResource )
    return (unsigned int)-2147467259;
  ho = 0LL;
  MotionAccentResources = CLauncherPersonalizeUI::_CreatePreview(
                            (CLauncherPersonalizeUI *)a1,
                            RawResource,
                            a4,
                            v25[0],
                            (HBITMAP *)&ho);
  if ( MotionAccentResources >= 0 )
  {
    MotionAccentResources = DUI_SetElementBitmap(a2, (HBITMAP)ho, 1u, 0xFFu, (__int64)v24, 0);
    if ( MotionAccentResources < 0 )
      DeleteObject(ho);
  }
  return (unsigned int)MotionAccentResources;
}
