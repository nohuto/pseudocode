/*
 * XREFs of ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x18011CE38
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEAPEAVCHostedFlyoutHandler@@@Z @ 0x18011D138 (--$MakeAndInitialize@VCHostedFlow@@V1@KPEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEAUIPopupWindow@@@Z @ 0x1802F399C (-_AttachToBridgeWindow@CDataTransferBrokerCallbacks@@AEAAJPEAUIHostedApplicationFrameWindow@@PEA.c)
 *     ?Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ @ 0x180358E80 (-Disable@CWindowData@AsyncWindowOperation@Internal@Windows@@UEAAJXZ.c)
 *     ?ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z @ 0x18035B398 (-ManageStage@AsyncWindowOperation@Internal@Windows@@QEAAJW4AsyncStage@23@JAEBVCResultBase@23@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+20h] BYREF
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  __int64 v13; // [rsp+68h] [rbp+38h] BYREF

  v2 = *a1;
  v11 = 0LL;
  v4 = (*v2)(a1, &GUID_00000038_0000_0000_c000_000000000046, &v11);
  v5 = v11;
  v6 = v4;
  if ( v4 < 0 )
  {
LABEL_2:
    if ( v5 )
    {
      v11 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return (unsigned int)v6;
  }
  v12 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v12);
  if ( v6 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    v5 = v11;
    goto LABEL_2;
  }
  v8 = v12;
  v13 = v12;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
  v10 = *a2;
  v13 = 0LL;
  *a2 = v8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v10);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  v9 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return 0LL;
}
