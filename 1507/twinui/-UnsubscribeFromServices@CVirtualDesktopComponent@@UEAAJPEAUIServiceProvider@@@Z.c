/*
 * XREFs of ?UnsubscribeFromServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800FA670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireExclusive@CVirtualDesktopLock@@UEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@XZ @ 0x180041AB0 (-AcquireExclusive@CVirtualDesktopLock@@UEAA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@W.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C5BC0 (-SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 *     ?UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z @ 0x1800FB140 (-UnregisterForTabletModeChanges@TabletModeController@@UEAAJK@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopComponent::UnsubscribeFromServices(
        CVirtualDesktopComponent *this,
        struct IServiceProvider *a2)
{
  __int64 (__fastcall *v4)(__int64, __int64); // rdi
  __int64 (__fastcall *v5)(CVirtualDesktopManager *, struct IApplicationViewCollection *); // rdi
  int v6; // eax
  int v7; // eax
  int v8; // eax
  unsigned int v9; // r14d
  int (*v10)(TabletModeController *__hidden, unsigned int); // rdi
  __int64 v12; // rdx
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  TabletModeController *v15; // [rsp+50h] [rbp+30h] BYREF
  RTL_SRWLOCK *v16; // [rsp+60h] [rbp+40h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64, __int64))(**((_QWORD **)this + 10) + 32LL);
  if ( v4 == CVirtualDesktopLock::AcquireExclusive )
    CVirtualDesktopLock::AcquireExclusive(*((_QWORD *)this + 10), (__int64)&v16);
  else
    v4(*((_QWORD *)this + 10), (__int64)&v16);
  v5 = *(__int64 (__fastcall **)(CVirtualDesktopManager *, struct IApplicationViewCollection *))(**((_QWORD **)this + 12)
                                                                                               + 128LL);
  if ( v5 == CVirtualDesktopManager::SetViewCollectionInternal )
    v6 = CVirtualDesktopManager::SetViewCollectionInternal(*((CVirtualDesktopManager **)this + 12), 0LL);
  else
    v6 = v5(*((CVirtualDesktopManager **)this + 12), 0LL);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC2,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v6);
  if ( *((_DWORD *)this + 34) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, TabletModeController **))a2->QueryService)(
           a2,
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3,
           &v15);
    if ( v7 < 0 )
    {
      v12 = 198LL;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(TabletModeController *, _QWORD))(*(_QWORD *)v15 + 32LL))(
             v15,
             *((unsigned int *)this + 34));
      if ( v7 >= 0 )
      {
LABEL_10:
        *((_DWORD *)this + 34) = 0;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
        goto LABEL_11;
      }
      v12 = 200LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_10;
  }
LABEL_11:
  if ( *((_DWORD *)this + 35) )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
    v8 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, TabletModeController **))a2->QueryService)(
           a2,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
           &v15);
    if ( v8 < 0 )
    {
      v13 = 208LL;
    }
    else
    {
      v9 = *((_DWORD *)this + 35);
      v10 = *(int (**)(TabletModeController *__hidden, unsigned int))(*(_QWORD *)v15 + 80LL);
      if ( v10 == TabletModeController::UnregisterForTabletModeChanges )
        v8 = TabletModeController::UnregisterForTabletModeChanges(v15, v9);
      else
        v8 = ((__int64 (__fastcall *)(TabletModeController *, _QWORD))v10)(v15, v9);
      if ( v8 >= 0 )
        goto LABEL_16;
      v13 = 210LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopcomponent.cpp",
      (const char *)(unsigned int)v8);
LABEL_16:
    *((_DWORD *)this + 35) = 0;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v16);
  return 0LL;
}
