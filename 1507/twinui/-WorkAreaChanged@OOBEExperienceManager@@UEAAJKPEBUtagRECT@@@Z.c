/*
 * XREFs of ?WorkAreaChanged@OOBEExperienceManager@@UEAAJKPEBUtagRECT@@@Z @ 0x1804F3300
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000A3C8 (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x180034200 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall OOBEExperienceManager::WorkAreaChanged(
        OOBEExperienceManager *this,
        int a2,
        const struct tagRECT *a3)
{
  int v5; // eax
  PSRWLOCK SRWLock[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF

  SRWLock[1] = (PSRWLOCK)-2LL;
  if ( a2 == 13 || a2 == 1 )
  {
    v9 = 0LL;
    Microsoft::WRL::Wrappers::SRWLock::LockShared((__int64)this + 88, (__int64)SRWLock);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcher>::operator=(
      &v9,
      (__int64 *)this + 7);
    if ( SRWLock[0] )
      ReleaseSRWLockShared(SRWLock[0]);
    if ( v9 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *))(*(_QWORD *)v9 + 32LL))(v9, a3);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x92,
          (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
          (const char *)(unsigned int)v5);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v9);
  }
  return 0LL;
}
