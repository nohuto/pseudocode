/*
 * XREFs of ?RuntimeClassInitialize@NavigationControllerStatics@@QEAAJXZ @ 0x1800BAE00
 * Callers:
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAPEAUINavigationControllerStatics@@@Z @ 0x1800BB1E4 (--$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@M.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigationControllerStatics@@@Z @ 0x18026C9DC (--$MakeAndInitialize@VNavigationControllerStatics@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVNavigati.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800BB1B4 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NavigationControllerStatics::RuntimeClassInitialize(NavigationControllerStatics *this)
{
  HANDLE EventW; // rax
  const char *v3; // r9
  _QWORD *v5; // rsi
  __int64 v6; // rbx
  int ActivationFactory; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  EventW = CreateEventW(0LL, 0, 0, 0LL);
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
    (char *)this + 80,
    EventW);
  if ( !*((_QWORD *)this + 11) )
    return wil::details::in1diag3::Return_GetLastErrorPreRelease(
             retaddr,
             (void *)0x11,
             (unsigned int)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontrollerstatics.cpp",
             v3);
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Gaming.Input.Extensibility.GameControllerDeviceManager",
    0x3Fu,
    0x3Eu);
  v5 = (_QWORD *)((char *)this + 160);
  v6 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_332c3114_9886_484c_bb11_11926749a0b4, (char *)this + 160);
  v8 = ActivationFactory;
  v11 = 0LL;
  if ( ActivationFactory < 0 )
  {
    v9 = 23LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\navigationcontrollerstatics.cpp",
      (const char *)(unsigned int)ActivationFactory);
    return v8;
  }
  *(GUID *)&hstringHeader.Reserved.Reserved1 = NavigationControllerStatics::LegacyGamepadInterfaceId;
  ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, char *, HSTRING_HEADER *))(*(_QWORD *)*v5 + 64LL))(
                        *v5,
                        (char *)this + 32,
                        &hstringHeader);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v9 = 25LL;
    goto LABEL_5;
  }
  ActivationFactory = (*(__int64 (__fastcall **)(_QWORD, char *, __int64, __int64, __int64))(*(_QWORD *)*v5 + 72LL))(
                        *v5,
                        (char *)this + 32,
                        1LL,
                        1LL,
                        -2LL);
  v8 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    v9 = 30LL;
    goto LABEL_5;
  }
  return 0LL;
}
