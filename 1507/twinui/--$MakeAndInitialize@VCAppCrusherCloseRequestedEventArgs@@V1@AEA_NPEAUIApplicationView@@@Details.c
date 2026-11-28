/*
 * XREFs of ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@@Z @ 0x18000C318
 * Callers:
 *     _lambda_aaed1f22cbf070bbfe310c4c7db79065_::operator() @ 0x18000C1A0 (_lambda_aaed1f22cbf070bbfe310c4c7db79065_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C3AC (-InternalRelease@-$ComPtr@VCAppCrusherCloseRequestedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ @ 0x18000C58C (--0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ.c)
 *     ??4?$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispatcherSink@@@Z @ 0x1800C5FB0 (--4-$ComPtr@UITimedTileEventDispatcherSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITimedTileEventDispa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180278D5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVUserIdent.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppCrusherCloseRequestedEventArgs,CAppCrusherCloseRequestedEventArgs,bool &,IApplicationView *>(
        CAppCrusherCloseRequestedEventArgs **a1,
        char *a2,
        __int64 *a3)
{
  unsigned int v3; // edi
  CAppCrusherCloseRequestedEventArgs *v7; // rax
  CAppCrusherCloseRequestedEventArgs *v8; // rax
  char v9; // cl
  CAppCrusherCloseRequestedEventArgs *v10; // rbx
  __int64 v11; // rdx
  CAppCrusherCloseRequestedEventArgs *v13; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  *a1 = 0LL;
  v13 = 0LL;
  v7 = (CAppCrusherCloseRequestedEventArgs *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v8 = CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(v7);
    v9 = *a2;
    v10 = v8;
    v11 = *a3;
    v13 = v8;
    *((_BYTE *)v8 + 48) = v9;
    Microsoft::WRL::ComPtr<ITimedTileEventDispatcherSink>::operator=((char *)v8 + 40, v11);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v10);
    *a1 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CAppCrusherCloseRequestedEventArgs>::InternalRelease(&v13);
  return v3;
}
