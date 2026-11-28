/*
 * XREFs of _lambda_b059958f2409b7571267f90d67606ca3_::operator() @ 0x1801BD78C
 * Callers:
 *     _lambda_2da19f7cc781701aacb10b8dcba7bab5_::operator() @ 0x1801BD6C8 (_lambda_2da19f7cc781701aacb10b8dcba7bab5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetAppResult@Details@@YA?AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z @ 0x18018759C (-GetAppResult@Details@@YA-AW4CloudExperienceHostResult@@PEAUILaunchUriResult@System@Windows@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18018910C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator() @ 0x1801BD98C (_lambda_e2db3734cd88bc0c35477ea0c031ff6c_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_b059958f2409b7571267f90d67606ca3_::operator()(
        struct UserPageTelemetry::ConnectMSAccountInvoke *a1,
        int a2,
        __int64 a3)
{
  struct UserPageTelemetry::ConnectMSAccountInvoke *v4; // rdi
  int v5; // eax
  wil *v6; // rcx
  unsigned int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = a1;
  if ( a2 >= 0 )
  {
    try
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 64LL))(a3, &v12);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          154LL,
          (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
          (const char *)(unsigned int)v5);
      Details::GetAppResult(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    catch ( ... )
    {
      v8 = wil::ResultFromCaughtException(v6);
      wil::details::in1diag3::Log_Hr(
        retaddr,
        154LL,
        (__int64)"internal\\Shell\\inc\\cloudexperiencehostlaunchhelpers.h",
        (const char *)v8);
      v4 = a1;
    }
  }
  lambda_e2db3734cd88bc0c35477ea0c031ff6c_::operator()(v4);
  return 0LL;
}
