/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180010C90
 * Callers:
 *     <none>
 * Callees:
 *     ??$ResultFromException@V_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@wil@@YAJ$$QEAV_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@Z @ 0x180010D7C (--$ResultFromException@V_lambda_67445b9863ccfb57fbda89bb3ee86f9b_@@@wil@@YAJ$$QEAV_lambda_67445b.c)
 *     ?InternalRelease@?$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ @ 0x180011C60 (-InternalRelease@-$ComPtr@UISplashScreenUI@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_98883bfe89a845a563803b6100b94273_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  _QWORD v3[4]; // [rsp+28h] [rbp-20h] BYREF
  void *v4; // [rsp+50h] [rbp+8h] BYREF

  v1 = a1 + 16;
  v4 = 0LL;
  Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(&v4);
  if ( (int)AgileGitPtr::CopyLocal(
              (AgileGitPtr *)(*(_QWORD *)(v1 + 24) + 16LL),
              &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f,
              &v4) >= 0 )
  {
    v3[0] = &v4;
    v3[1] = v1;
    v3[2] = v1 + 16;
    wil::ResultFromException<_lambda_67445b9863ccfb57fbda89bb3ee86f9b_>(v3);
  }
  return Microsoft::WRL::ComPtr<ISplashScreenUI>::InternalRelease(&v4);
}
