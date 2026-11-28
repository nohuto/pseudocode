/*
 * XREFs of ?GetLauncherInternal@Details@@YA?AV?$ComPtr@UILauncherStaticsInternal@Private@System@Windows@@@WRL@Microsoft@@XZ @ 0x180187CEC
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA?AV?$ComPtr@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAUHWND__@@_N@Z @ 0x180188FD0 (-LaunchCloudExperienceHostAndGetAsyncOperation@Details@@YA-AV-$ComPtr@U-$IAsyncOperation@PEAVLau.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Details::GetLauncherInternal(__int64 *a1)
{
  HSTRING v2; // rbx
  int ActivationFactory; // eax
  int v4; // eax
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // [rsp+20h] [rbp-58h] BYREF
  int v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+30h] [rbp-48h]
  __int64 *v9; // [rsp+38h] [rbp-40h]
  HSTRING v10; // [rsp+40h] [rbp-38h] BYREF
  HSTRING_HEADER v11; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = -2LL;
  v9 = a1;
  v7 = 0;
  v6 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.System.Launcher", 0x17u, &v11, &v10) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v2 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  ActivationFactory = RoGetActivationFactory(v2, &GUID_59ba2fbb_24cb_4c02_a4c4_8294569d54f1, &v6);
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x48,
      (unsigned int)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)ActivationFactory,
      (int)v6);
    __debugbreak();
  }
  *a1 = 0LL;
  v7 = 1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1);
  v4 = (**v6)(v6, &GUID_b3c7001a_fd81_4256_b780_d463915c0103, a1);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
      (const char *)(unsigned int)v4,
      (int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v6);
  return a1;
}
