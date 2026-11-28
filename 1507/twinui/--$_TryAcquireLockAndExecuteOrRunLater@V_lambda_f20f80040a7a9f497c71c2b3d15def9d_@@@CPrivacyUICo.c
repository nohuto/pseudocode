/*
 * XREFs of ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@CPrivacyUIController@@AEAAJAEBV_lambda_f20f80040a7a9f497c71c2b3d15def9d_@@@Z @ 0x18050A79C
 * Callers:
 *     ?OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z @ 0x18050B2A0 (-OnLockScreenAppRunning@CPrivacyUIController@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18021B0F4 (-TryLockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Han.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIObjectWithSelection@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIInitializeCommand@@@WRL@Microsoft@@U?$InterfaceList@U?$CloakedIid@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180310CA0 (-AddRef@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$Cl_ea_180310CA0.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UINowPlayingSessionManagerEventHandler@@U?$InterfaceList@UIMediaPlaybackDataChangedEventHandler@@U?$InterfaceList@UIStatusChangedCallback@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180311284 (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UINowPlayingSessionManagerEventHandler@@U-$Inter.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1805052C0 (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$QueueTask@V_lambda_648323c4e96254f5e3d4d8034ce52004_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_648323c4e96254f5e3d4d8034ce52004_@@@Z @ 0x18050A3F8 (--$QueueTask@V_lambda_648323c4e96254f5e3d4d8034ce52004_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_f20f80040a7a9f497c71c2b3d15def9d_::operator() @ 0x18050AD48 (_lambda_f20f80040a7a9f497c71c2b3d15def9d_--operator().c)
 */

__int64 __fastcall CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater<_lambda_f20f80040a7a9f497c71c2b3d15def9d_>(
        __int64 a1,
        __int128 *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  unsigned int v7; // r8d
  volatile int *v9; // [rsp+20h] [rbp-28h] BYREF
  __int128 v10; // [rsp+28h] [rbp-20h]
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+8h] BYREF
  volatile int *v12; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::TryLockExclusive((RTL_SRWLOCK *)(a1 + 88), (unsigned __int64 *)&v11);
  v6 = 0;
  if ( v11 )
  {
    lambda_f20f80040a7a9f497c71c2b3d15def9d_::operator()(a2);
  }
  else
  {
    v12 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IMediaPlaybackDataChangedEventHandler,Microsoft::WRL::Details::InterfaceList<IStatusChangedCallback,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(
        a1,
        v4);
    v9 = (volatile int *)a1;
    if ( a1 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IObjectWithSelection>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IInitializeCommand>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<IExecuteCommandApplicationHostEnvironment>,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(a1);
    v7 = *(_DWORD *)(a1 + 184);
    v10 = *a2;
    v6 = Windows::Internal::ComTaskPool::QueueTask<_lambda_648323c4e96254f5e3d4d8034ce52004_>(
           v5,
           (__int64)v4,
           v7,
           (__int64)&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v11);
  return v6;
}
