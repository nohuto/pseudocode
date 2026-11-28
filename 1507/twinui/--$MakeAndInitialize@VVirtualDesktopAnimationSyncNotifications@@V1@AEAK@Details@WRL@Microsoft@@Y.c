/*
 * XREFs of ??$MakeAndInitialize@VVirtualDesktopAnimationSyncNotifications@@V1@AEAK@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@@012@AEAK@Z @ 0x1800DF12C
 * Callers:
 *     ?VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x1800DFA2C (-VirtualDesktopAnimationSyncNotifications_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ @ 0x1800DF1B8 (--0VirtualDesktopAnimationSyncNotifications@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF8C0 (-InternalRelease@-$ComPtr@VVirtualDesktopAnimationSyncNotifications@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@U?$IAsyncOperationCompletedHandler@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180278D5C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@U-$IAsyncOperationCompletedHandler@PEAVUserIdent.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VirtualDesktopAnimationSyncNotifications,VirtualDesktopAnimationSyncNotifications,unsigned long &>(
        _QWORD *a1,
        int *a2)
{
  unsigned int v4; // ebx
  VirtualDesktopAnimationSyncNotifications *v5; // rax
  VirtualDesktopAnimationSyncNotifications *v6; // rax
  int v7; // ecx
  __int64 v8; // r10
  VirtualDesktopAnimationSyncNotifications *v10; // [rsp+40h] [rbp+18h] BYREF

  ((void (*)(void))Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease)();
  v4 = 0;
  *a1 = 0LL;
  v10 = 0LL;
  v5 = (VirtualDesktopAnimationSyncNotifications *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = VirtualDesktopAnimationSyncNotifications::VirtualDesktopAnimationSyncNotifications(v5);
    v7 = *a2;
    v10 = v6;
    *((_DWORD *)v6 + 22) = v7;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Security::Authentication::OnlineId::UserIdentity *>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v6);
    *a1 = v8;
    Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&v10);
  }
  else
  {
    Microsoft::WRL::ComPtr<VirtualDesktopAnimationSyncNotifications>::InternalRelease(&v10);
    return (unsigned int)-2147024882;
  }
  return v4;
}
