/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x18000B440
 * Callers:
 *     _lambda_9b87b94970d3e66af3d980bca7c40f0c_::operator() @ 0x18000B350 (_lambda_9b87b94970d3e66af3d980bca7c40f0c_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800F303C (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ @ 0x180130E64 (-_CleanAndRemoveAllViews@MsaWindowManagerImpl@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x18037EBA8 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::AppClosing(MsaWindowManagerImpl *this, struct IImmersiveApplication *a2)
{
  int v3; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+8h] BYREF
  char v8; // [rsp+50h] [rbp+18h] BYREF

  if ( *((_DWORD *)this + 19) )
  {
    v7 = 0;
    v3 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, const wchar_t *, int *))(*(_QWORD *)a2 + 88LL))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v7);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x19A,
        (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v3,
        -2);
    }
    else if ( v7 )
    {
      Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 96, &v8);
      MsaWindowManagerImpl::_CleanAndRemoveAllViews((MsaWindowManagerImpl *)((char *)this - 80));
      v5 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)((char *)this - 80));
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1A4,
          (unsigned int)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
          (const char *)(unsigned int)v5,
          -2);
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v8);
    }
  }
  return 0LL;
}
