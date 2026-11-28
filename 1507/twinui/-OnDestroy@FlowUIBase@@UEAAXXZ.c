/*
 * XREFs of ?OnDestroy@FlowUIBase@@UEAAXXZ @ 0x180487880
 * Callers:
 *     ?OnDestroy@SharingUI@@UEAAXXZ @ 0x18048EB20 (-OnDestroy@SharingUI@@UEAAXXZ.c)
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x1805A1BE0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1805A6530 (-OnDestroy@DeviceHierarchy@@UEAAXXZ.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x18010B980 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z @ 0x1803F5670 (--$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall FlowUIBase::OnDestroy(FlowUIBase *this)
{
  PVOID *v2; // rcx
  RTL_SRWLOCK **v3; // r14
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_5c2a0c3dbd2ec897f082ca4c6a388e6d_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  v3 = (RTL_SRWLOCK **)((char *)this + 296);
  if ( *((_QWORD *)this + 37) )
  {
    if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 2) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      WPP_SF_((__int64)v2[12], 0xBu, (__int64)&WPP_5c2a0c3dbd2ec897f082ca4c6a388e6d_Traceguids);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 27) + 32LL))(
      *((_QWORD *)this + 27),
      *((unsigned int *)this + 76));
    v4 = *v3;
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(*v3 + 5, &v5);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)&v4[6]);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v5);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
  }
  SafeDestroy<DirectUI::Element>((DirectUI::Element **)this + 46);
  SafeDestroy<DirectUI::Element>((DirectUI::Element **)this + 47);
  DirectUI::Element::OnDestroy(this);
  CDUIResourceManager::UninitThread(g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor((LPVOID *)this + 33);
}
