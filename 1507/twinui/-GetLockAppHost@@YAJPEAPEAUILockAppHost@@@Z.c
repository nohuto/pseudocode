/*
 * XREFs of ?GetLockAppHost@@YAJPEAPEAUILockAppHost@@@Z @ 0x18001F34C
 * Callers:
 *     ?Initialize@CLockScreenInterop@@QEAAJXZ @ 0x18001F2CC (-Initialize@CLockScreenInterop@@QEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetLockAppHost(struct ILockAppHost **a1)
{
  __int64 v2; // rbx
  int ActivationFactory; // eax
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rdx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, _QWORD *); // [rsp+20h] [rbp-40h] BYREF
  _QWORD v9[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v9[1] = -2LL;
  *a1 = 0LL;
  v8 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"lockframework.LockAppBroker",
    0x1Cu,
    0x1Bu);
  v2 = v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_870ce0a5_8ccb_4324_8f33_390a7126bfde, &v8);
  v4 = ActivationFactory;
  v11 = 0LL;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xA,
      (unsigned int)"shell\\inc\\lockscreenappinterop.h",
      (const char *)(unsigned int)ActivationFactory,
      (int)v8);
    goto LABEL_7;
  }
  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
  v5 = (**v8)(v8, &GUID_772a428b_de9b_4209_8748_ec14e8ec0a8b, v9);
  v4 = v5;
  if ( v5 < 0 )
  {
    v6 = 12LL;
  }
  else
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct ILockAppHost **))(*(_QWORD *)v9[0] + 24LL))(v9[0], a1);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v4 = 0;
      goto LABEL_6;
    }
    v6 = 13LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v6,
    (unsigned int)"shell\\inc\\lockscreenappinterop.h",
    (const char *)(unsigned int)v5,
    (int)v8);
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return v4;
}
