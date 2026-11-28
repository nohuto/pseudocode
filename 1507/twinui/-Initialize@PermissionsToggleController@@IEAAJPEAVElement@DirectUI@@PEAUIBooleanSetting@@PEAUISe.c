/*
 * XREFs of ?Initialize@PermissionsToggleController@@IEAAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1805A0860
 * Callers:
 *     ?Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettingsProvider@@@Z @ 0x1805A07C0 (-Attach@PermissionsToggleController@@SAJPEAVElement@DirectUI@@PEAUIBooleanSetting@@PEAUISettings.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z @ 0x180452138 (--$element_cast@VTouchSwitch@DirectUI@@@@YAPEAVTouchSwitch@DirectUI@@PEAVElement@1@@Z.c)
 *     ??$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z @ 0x18059E650 (--$ElementCast@VRichText@DirectUI@@@@YAJPEAVElement@DirectUI@@PEAPEAVRichText@1@@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z @ 0x1805A0D1C (-_ShowErrorText@PermissionsToggleController@@IEAAXPEBG@Z.c)
 */

__int64 __fastcall PermissionsToggleController::Initialize(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct IBooleanSetting *a3,
        struct ISettingsProvider *a4)
{
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v10; // rax
  int v11; // ebx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rdi
  __int64 v16; // rdi
  __int64 v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+28h] [rbp-D8h] BYREF
  int v20; // [rsp+2Ch] [rbp-D4h] BYREF
  unsigned __int16 *v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  const unsigned __int16 *v24; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  const unsigned __int16 *v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  WCHAR v30[128]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR Buffer[128]; // [rsp+180h] [rbp+80h] BYREF

  if ( *((struct IBooleanSetting **)this + 1) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IBooleanSetting *))(*(_QWORD *)a3 + 8LL))(a3);
    v18 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  if ( *((struct ISettingsProvider **)this + 2) != a4 )
  {
    if ( a4 )
      (*(void (__fastcall **)(struct ISettingsProvider *))(*(_QWORD *)a4 + 8LL))(a4);
    v18 = *((_QWORD *)this + 2);
    *((_QWORD *)this + 2) = a4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  v8 = StrToID(L"eToggleSetting");
  Descendent = DirectUI::Element::FindDescendent(a2, v8);
  v10 = element_cast<DirectUI::TouchSwitch>((__int64)Descendent);
  *((_QWORD *)this + 3) = v10;
  if ( v10 )
  {
    v12 = StrToID(L"eToggleError");
    v13 = DirectUI::Element::FindDescendent(a2, v12);
    v11 = ElementCast<DirectUI::RichText>((__int64)v13, (__int64 *)this + 4);
    if ( v11 >= 0 )
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v14 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      v25 = -1LL;
      v26 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v14 + 32LL))(v14, &v24) >= 0 )
        DirectUI::TouchSwitch::SetToggleSwitchText(*((DirectUI::TouchSwitch **)this + 3), v24);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1597u, Buffer, 128);
      LoadStringW((HINSTANCE)&_ImageBase, 0x1598u, v30, 128);
      DirectUI::TouchSwitch::SetOnOffText(
        *((DirectUI::TouchSwitch **)this + 3),
        (const unsigned __int16 *)Buffer,
        (const unsigned __int16 *)v30);
      v27 = 0LL;
      v28 = 0LL;
      v29 = 0LL;
      v15 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      v28 = -1LL;
      v29 = -1LL;
      if ( (*(int (__fastcall **)(__int64, const unsigned __int16 **))(*(_QWORD *)v15 + 48LL))(v15, &v27) >= 0 )
        DirectUI::Element::SetAccName(*((DirectUI::Element **)this + 3), v27);
      if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 96LL))(*((_QWORD *)this + 1), &v20) >= 0 )
        DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v20 != 0);
      if ( (*(int (__fastcall **)(_QWORD, int *, __int64 *))(**((_QWORD **)this + 1) + 56LL))(
             *((_QWORD *)this + 1),
             &v19,
             &v18) >= 0 )
        DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), v19 == 1);
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      v16 = *((_QWORD *)this + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (*(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v16 + 72LL))(v16, &v21) >= 0 )
        PermissionsToggleController::_ShowErrorText(this, v21);
      v11 = DirectUI::Element::AddListener(*((DirectUI::Element **)this + 3), this);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v11;
}
