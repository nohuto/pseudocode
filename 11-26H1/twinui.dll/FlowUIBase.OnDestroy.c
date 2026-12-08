/*
 * XREFs of ?OnDestroy@FlowUIBase@@UEAAXXZ
 * Callers:
 *     ?OnDestroy@DeviceHierarchy@@UEAAXXZ
 *     ?OnDestroy@DevicesUI@@UEAAXXZ
 *     ?OnDestroy@SharingUI@@UEAAXXZ
 * Callees:
 *     ??$SafeDestroy@VElement@DirectUI@@@@YAXPEAPEAVElement@DirectUI@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?FreeSharableItemDescriptor@@YAXPEAUSHARABLE_ITEM_DESCRIPTOR@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

void __fastcall FlowUIBase::OnDestroy(FlowUIBase *this, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  RTL_SRWLOCK **v4; // rsi
  RTL_SRWLOCK *v5; // rbx
  __int64 v6; // rdx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0xAu, (__int64)&WPP_12322ab774f73d0db76a30000e031099_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (RTL_SRWLOCK **)((char *)this + 304);
  if ( *((_QWORD *)this + 38) )
  {
    if ( v3 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v3[2].Flags[0] & 1) != 0 && v3[2].Level >= 4u )
    {
      WPP_SF_(v3[2].Logger, 0xBu, (__int64)&WPP_12322ab774f73d0db76a30000e031099_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 28) + 32LL))(
      *((_QWORD *)this + 28),
      *((unsigned int *)this + 78));
    v5 = *v4;
    wil::AcquireSRWLockExclusive(&v7, *v4 + 6);
    Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)&v5[7]);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 38);
  }
  SafeDestroy<DirectUI::Element>((__int64 *)this + 47, a2);
  SafeDestroy<DirectUI::Element>((__int64 *)this + 48, v6);
  DirectUI::Element::OnDestroy((__int64)this);
  CDUIResourceManager::UninitThread(g_SharingAndDevicesDUILifetimeManager);
  FreeSharableItemDescriptor((LPVOID *)this + 34);
}
