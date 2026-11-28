/*
 * XREFs of ?_InitAccentBackgroundButtons@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@W4UIGroupState@@@Z @ 0x180456704
 * Callers:
 *     ?_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z @ 0x180456E34 (-_InitElements@CLauncherPersonalizeUI@@AEAAJPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x180136BE8 (--$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherAppsAccentController@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherAppsAccentController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288BE0 (--$As@UIImmersiveLauncherAppsAccentController@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microso.c)
 *     ?GetAccentIdAt@CAccentResources@@SAII@Z @ 0x18028DDA0 (-GetAccentIdAt@CAccentResources@@SAII@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 *     ??$HNew@V?$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAPEAV?$CSafeElementPtr@VElement@DirectUI@@@@XZ @ 0x180453998 (--$HNew@V-$CSafeElementPtr@VElement@DirectUI@@@@@DirectUI@@YAPEAV-$CSafeElementPtr@VElement@Dire.c)
 *     ?_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180455CE4 (-_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroupState@@@Z @ 0x1804563D8 (-_InitAccentBackgroundButton@CLauncherPersonalizeUI@@AEAAJPEAVTouchButton@DirectUI@@HHHW4UIGroup.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_InitAccentBackgroundButtons(__int64 a1, DirectUI::DUIXmlParser *a2, int a3)
{
  unsigned int v5; // r14d
  int inited; // ebx
  __int64 v7; // rdi
  char v8; // di
  unsigned int v9; // r12d
  int v10; // r15d
  const struct tagRECT *Margin; // rax
  int v12; // ebx
  DirectUI::Element *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  char v17; // [rsp+30h] [rbp-D0h]
  struct DirectUI::Element *v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  CImmersiveLauncherWrapper *v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  struct DirectUI::Value *v22; // [rsp+58h] [rbp-A8h] BYREF
  DirectUI::DUIXmlParser *v23; // [rsp+60h] [rbp-A0h]
  _QWORD *v24; // [rsp+68h] [rbp-98h] BYREF
  wchar_t Buffer[128]; // [rsp+70h] [rbp-90h] BYREF

  v23 = a2;
  v5 = 0;
  inited = CLauncherPersonalizeUI::_EnsureImmersiveServiceProvider((CLauncherPersonalizeUI *)a1);
  if ( inited < 0 )
    return (unsigned int)inited;
  v7 = *(_QWORD *)(a1 + 168);
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v20);
  inited = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CImmersiveLauncherWrapper **))(*(_QWORD *)v7 + 24LL))(
             v7,
             &SID_ImmersiveLauncher,
             &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
             &v20);
  if ( inited < 0 )
    goto LABEL_29;
  v21 = 0LL;
  inited = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherAppsAccentController>(&v20, &v21);
  if ( inited < 0 )
    goto LABEL_28;
  v19 = 0;
  inited = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v21 + 32LL))(v21, &v19);
  if ( inited < 0 )
    goto LABEL_28;
  v8 = 0;
  v17 = 0;
  v9 = 0;
  v10 = 0;
  while ( v5 < 0x14 )
  {
    inited = DirectUI::DUIXmlParser::CreateElement(
               v23,
               L"AccentButton",
               0LL,
               *(struct DirectUI::Element **)(a1 + 480),
               0LL,
               &v18);
    if ( inited >= 0 )
    {
      if ( !v8 )
      {
        v22 = 0LL;
        v17 = 1;
        Margin = DirectUI::Element::GetMargin(v18, &v22);
        v12 = *(_DWORD *)(a1 + 24);
        v10 = v12 * Margin->right / 100;
        v9 = v12 * DirectUI::Element::GetWidth(v18) / 100;
        CValuePtr::Release(&v22);
      }
      inited = StringCchPrintfW(Buffer, 128LL, L"idAccentButton%u", v5);
      if ( inited < 0 )
        goto LABEL_21;
      inited = DirectUI::Element::SetID(v18, Buffer);
      if ( inited < 0 )
        goto LABEL_21;
      inited = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 480), v18);
      if ( inited < 0 )
        goto LABEL_21;
      v13 = (DirectUI::Element *)element_cast<DirectUI::TouchButton>((__int64)v18);
      inited = CLauncherPersonalizeUI::_InitAccentBackgroundButton(a1, v13, v5, v9, v10, a3);
      if ( inited < 0 )
        goto LABEL_21;
      v14 = DirectUI::HNew<CSafeElementPtr<DirectUI::Element>>();
      v15 = v14;
      if ( !v14 )
      {
        inited = -2147024882;
        goto LABEL_21;
      }
      inited = CSafeElementPtr<DirectUI::Element>::Assign((__int64)v14, v18);
      if ( inited < 0 )
        goto LABEL_21;
      inited = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                 *(_DWORD **)(a1 + 216),
                 **(_DWORD **)(a1 + 216) & 0xFFFFFFF,
                 &v24);
      if ( inited < 0 )
        goto LABEL_21;
      *v24 = v15;
      if ( (unsigned int)CAccentResources::GetAccentIdAt(v5) == v19 )
        inited = (*(__int64 (__fastcall **)(_QWORD, struct DirectUI::Element *))(**(_QWORD **)(a1 + 480) + 360LL))(
                   *(_QWORD *)(a1 + 480),
                   v18);
      if ( inited < 0 )
LABEL_21:
        DirectUI::Element::Destroy(v18, 1);
      v8 = v17;
    }
    ++v5;
    if ( inited < 0 )
      break;
  }
  if ( inited >= 0 )
  {
    inited = DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 480), 3 * v10 + 4 * v9);
    if ( inited >= 0 && a3 == 1 )
      inited = DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 480), 0);
  }
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
LABEL_29:
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v20);
  return (unsigned int)inited;
}
