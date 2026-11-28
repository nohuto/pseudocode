/*
 * XREFs of ?_PerformDelayedActivationInternal@CSwitchController@@AEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@_N@Z @ 0x18004FEB4
 * Callers:
 *     ?_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z @ 0x18004FA08 (-_LaunchApp@CSwitchController@@AEAAJPEAUActivationData@1@@Z.c)
 *     ?PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActivation@@PEAUISplashScreen@@@Z @ 0x1801DE780 (-PerformDelayedActivation@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUIDelayedAppActi.c)
 *     ?RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z @ 0x1801DE7A0 (-RelaunchApp@CSwitchController@@UEAAJPEAUIImmersiveApplication@@PEAUISplashScreen@@@Z.c)
 * Callees:
 *     _lambda_f68f68826bdf95a119de4176e65d829a_::__lambda_f68f68826bdf95a119de4176e65d829a_ @ 0x18004C6F4 (_lambda_f68f68826bdf95a119de4176e65d829a_--__lambda_f68f68826bdf95a119de4176e65d829a_.c)
 *     _lambda_f68f68826bdf95a119de4176e65d829a_::_lambda_f68f68826bdf95a119de4176e65d829a_ @ 0x18004C7D8 (_lambda_f68f68826bdf95a119de4176e65d829a_--_lambda_f68f68826bdf95a119de4176e65d829a_.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18004CA44 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ??$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_lambda_f68f68826bdf95a119de4176e65d829a_@@@Z @ 0x18004E2A4 (--$AddTask@V_lambda_f68f68826bdf95a119de4176e65d829a_@@H@TaskScheduler@shell@@QEAAJK$$QEAHAEBV_l.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSwitchController::_PerformDelayedActivationInternal(
        CSwitchController *this,
        IUnknown *a2,
        IUnknown *a3,
        struct ISplashScreen *a4,
        bool a5)
{
  int v5; // edi
  IUnknown *v10; // rbx
  LPSTREAM *v11; // rax
  LPSTREAM *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  IUnknown *v16; // [rsp+40h] [rbp-51h] BYREF
  IUnknown *v17; // [rsp+48h] [rbp-49h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-41h] BYREF
  __int64 v19; // [rsp+58h] [rbp-39h] BYREF
  LPSTREAM *v20[2]; // [rsp+60h] [rbp-31h] BYREF
  LPSTREAM *v21[2]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v22[64]; // [rsp+80h] [rbp-11h] BYREF
  int v23; // [rsp+F8h] [rbp+67h] BYREF

  v5 = 0;
  v17 = 0LL;
  if ( !a2
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17),
        v5 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))a2->__vftable[9].Release)(a2, &v17),
        v5 >= 0) )
  {
    v19 = 0LL;
    if ( a4 )
      v5 = CMarshaledInterface::Marshal(&v19, (__int64)&GUID_0e0da070_2224_4934_8090_041f7ff223eb, (__int64)a4, 2);
    if ( v5 >= 0 )
    {
      v20[0] = 0LL;
      v23 = 2;
      v16 = a3;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v20);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v20);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        v20,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v16,
        &v23);
      v10 = v17;
      v11 = 0LL;
      v23 = 2;
      v16 = v17;
      if ( v20[0] )
        v11 = (LPSTREAM *)a3;
      v21[0] = 0LL;
      v20[1] = v11;
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v21);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v21);
      Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
        v21,
        &GUID_00000000_0000_0000_c000_000000000046,
        &v16,
        &v23);
      v12 = 0LL;
      v16 = a2;
      if ( v21[0] )
        v12 = (LPSTREAM *)v10;
      v21[1] = v12;
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v16);
      ppvOut = 0LL;
      if ( a5 )
      {
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
        v5 = IUnknown_QueryService(
               *((IUnknown **)this + 1),
               &IID_IImmersiveApplicationManager,
               &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
               &ppvOut);
      }
      if ( v5 >= 0 )
      {
        v23 = 0;
        v13 = lambda_f68f68826bdf95a119de4176e65d829a_::_lambda_f68f68826bdf95a119de4176e65d829a_(
                (__int64)v22,
                (const struct AgileGitPtr *)v20,
                (const struct AgileGitPtr *)&v19,
                (const struct AgileGitPtr *)v21,
                &v16,
                &ppvOut,
                &a5);
        v5 = shell::TaskScheduler::AddTask<_lambda_f68f68826bdf95a119de4176e65d829a_,int>(
               *((_QWORD *)this + 13),
               v14,
               &v23,
               v13);
        lambda_f68f68826bdf95a119de4176e65d829a_::__lambda_f68f68826bdf95a119de4176e65d829a_((__int64)v22);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v21);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v20);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v19);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)v5;
}
