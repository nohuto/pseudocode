/*
 * XREFs of _lambda_bb7706d2966e54d023699237501ae0f1_::operator() @ 0x1801BD88C
 * Callers:
 *     _lambda_f455b73cc97dbec045a046354ae82782_::operator() @ 0x1801BDA84 (_lambda_f455b73cc97dbec045a046354ae82782_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18018759C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator() @ 0x1801BD5AC (_lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_bb7706d2966e54d023699237501ae0f1_::operator()(
        struct UserPageTelemetry::ChangePassword *a1,
        int a2,
        __int64 a3)
{
  struct UserPageTelemetry::ChangePassword *v4; // rdi
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  wil *v8; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  v5 = 1;
  if ( a2 >= 0 )
  {
    try
    {
      v16 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v16);
      if ( v6 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          154LL,
          (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v6);
      Details::GetAppResult(v16);
      v5 = v7;
      v11 = v7;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
    catch ( ... )
    {
      v10 = wil::ResultFromCaughtException(v8);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        154LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)v10);
      v4 = a1;
      v5 = v11;
    }
  }
  lambda_154d20dadaf95b2c5ddcaf76ae41c2f9_::operator()(v4, v5);
  return 0LL;
}
