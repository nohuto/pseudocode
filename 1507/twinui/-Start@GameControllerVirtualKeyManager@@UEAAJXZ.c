/*
 * XREFs of ?Start@GameControllerVirtualKeyManager@@UEAAJXZ @ 0x1800BCC00
 * Callers:
 *     ?StartGameControllerVirtualKeyManager@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBB84 (-StartGameControllerVirtualKeyManager@BroadcastDVRComponent@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$WrapWithTask@V_lambda_ae7efa00ddf0b76e4634f48e00b6b721_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@AEBV_lambda_ae7efa00ddf0b76e4634f48e00b6b721_@@@Z @ 0x1800BC8D4 (--$WrapWithTask@V_lambda_ae7efa00ddf0b76e4634f48e00b6b721_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIRetailDemoHost@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800CEEC0 (-Release@-$RuntimeClass@U-$InterfaceList@VCImmersiveShellComponentWithGITSite@@U-$I_ea_1800CEEC0.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall GameControllerVirtualKeyManager::Start(GameControllerVirtualKeyManager *this)
{
  signed __int32 v2; // ebx
  IUnknown **v3; // rax
  HRESULT v4; // edi
  volatile int *v5; // rdx
  char *v6; // rbx
  void (__fastcall *v7)(char *); // r14
  void (__fastcall *v8)(char *); // rsi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+30h]
  char *v11; // [rsp+80h] [rbp+38h] BYREF
  char *v12; // [rsp+88h] [rbp+40h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v13; // [rsp+90h] [rbp+48h] BYREF
  char v14; // [rsp+98h] [rbp+50h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)this + 80, (__int64)&v14);
  if ( *((_BYTE *)this + 40) )
  {
    v4 = 0;
  }
  else
  {
    v12 = (char *)this - 80;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v12);
    v11 = (char *)this - 80;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
    v2 = _InterlockedExchangeAdd(
           (volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext,
           1u);
    v3 = (IUnknown **)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_ae7efa00ddf0b76e4634f48e00b6b721_>(&v13);
    v4 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, v2 + 1, 0, *v3, 0LL);
    Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v13, v5);
    v6 = v12;
    if ( v12 )
    {
      v11 = 0LL;
      v7 = *(void (__fastcall **)(char *))(*(_QWORD *)v12 + 16LL);
      if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
      else
        v7(v12);
    }
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x24,
        (__int64)"shell\\twinui\\gamecontrollervirtualkeyhook\\lib\\gamecontrollervirtualkeymanager.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      *((_BYTE *)this + 40) = 1;
      v4 = 0;
    }
    if ( v6 )
    {
      v12 = 0LL;
      v8 = *(void (__fastcall **)(char *))(*(_QWORD *)v6 + 16LL);
      if ( (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IRetailDemoHost,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v6);
      else
        v8(v6);
    }
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v14);
  return (unsigned int)v4;
}
