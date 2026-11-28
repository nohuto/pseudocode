/*
 * XREFs of ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x180250BF4
 * Callers:
 *     ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x1803E2AC8 (-ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ActivateApplicationReturnsAppForExperienceBootstrapping(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        const WCHAR *a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        int a6,
        _QWORD *a7)
{
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // r14
  HSTRING_HEADER *v13; // rbx
  HSTRING_HEADER *v14; // rax
  __int64 v16; // [rsp+50h] [rbp-71h] BYREF
  const WCHAR *v17; // [rsp+58h] [rbp-69h] BYREF
  const WCHAR *v18; // [rsp+60h] [rbp-61h] BYREF
  _BYTE v19[8]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v20; // [rsp+70h] [rbp-51h]
  HSTRING_HEADER v21; // [rsp+78h] [rbp-49h] BYREF
  __int64 v22; // [rsp+90h] [rbp-31h]
  HSTRING_HEADER v23; // [rsp+98h] [rbp-29h] BYREF
  __int64 v24; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v20 = -2LL;
  v17 = a2;
  v18 = a4;
  *a7 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v9 = (**a1)(a1, &GUID_8a8ac515_10a5_4f40_8900_ec8358afa740, &v16);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = 337LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\experienceactivationhelpers.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_6;
  }
  v12 = v16;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v23, &v18);
  v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, &v17);
  v9 = (*(__int64 (__fastcall **)(__int64, PVOID, __int64, PVOID, __int64, int, _QWORD, _QWORD, _BYTE *, _QWORD *))(*(_QWORD *)v12 + 48LL))(
         v12,
         v14[1].Reserved.Reserved1,
         a3,
         v13[1].Reserved.Reserved1,
         a5,
         a6,
         0LL,
         0LL,
         v19,
         a7);
  v10 = v9;
  v22 = 0LL;
  v24 = 0LL;
  if ( v9 < 0 )
  {
    v11 = 348LL;
    goto LABEL_5;
  }
LABEL_6:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v10;
}
