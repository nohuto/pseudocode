/*
 * XREFs of _lambda_aaed1f22cbf070bbfe310c4c7db79065_::operator() @ 0x18000C1A0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18000C160 (-Run@-$CTaskWrapper@V_lambda_aaed1f22cbf070bbfe310c4c7db79065_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x18000C318 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details.c)
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C3AC (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180061884 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180061934 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_aaed1f22cbf070bbfe310c4c7db79065_::operator()(AgileGitPtr *this)
{
  IUnknown *v1; // rax
  __int64 v3; // rdi
  int v4; // ebx
  _BYTE Parameter[32]; // [rsp+30h] [rbp-20h] BYREF
  IUnknown *pUnk; // [rsp+70h] [rbp+20h] BYREF
  __int64 v8; // [rsp+78h] [rbp+28h] BYREF

  v1 = (IUnknown *)*((_QWORD *)this + 1);
  v8 = 0LL;
  pUnk = v1;
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v8);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
              &v8,
              (char *)this + 25,
              &pUnk) >= 0 )
  {
    CRPCTimeout::CRPCTimeout(Parameter, 0x64u);
    pUnk = 0LL;
    v3 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pUnk);
    v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 136LL))(v3, 1LL);
    if ( v4 >= 0 )
    {
      if ( *((_BYTE *)this + 25) )
        CoAllowSetForegroundWindow(pUnk, 0LL);
      v4 = ((__int64 (__fastcall *)(IUnknown *, __int64))pUnk->__vftable[1].QueryInterface)(pUnk, v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pUnk);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v4 < 0 && *((_BYTE *)this + 24) )
    {
      pUnk = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&pUnk);
      if ( (int)AgileGitPtr::CopyLocal(this, &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, (void **)&pUnk) >= 0 )
        ((void (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->__vftable[1].AddRef)(pUnk, *((_QWORD *)this + 2), 8LL);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&pUnk);
    }
  }
  return Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v8);
}
