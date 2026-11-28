/*
 * XREFs of ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x180029A98
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002B9C0 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A04C (-InternalUnlock@-$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@W.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockSharedTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18002BF14 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockSharedTraits@HandleTraits.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct SystemSettings::DataModel::CHighContrastTheme **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rdi
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  v10 = this;
  v5 = -2147024809;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&stru_1803701E0, &v10);
  *a3 = 0LL;
  v6 = 0LL;
  v7 = qword_1803701A0;
  if ( qword_1803701A0 )
  {
    while ( CompareStringOrdinal(
              *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)&xmmword_180370190 + 1) + 8 * v6) + 8LL) + 232LL),
              -1,
              a2,
              -1,
              1) != 2 )
    {
      if ( ++v6 >= v7 )
        goto LABEL_6;
    }
    v8 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(*(_QWORD *)(*((_QWORD *)&xmmword_180370190 + 1)
                                                                              + 8 * v6)
                                                                  + 8LL);
    *a3 = v8;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = 0;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockSharedTraits>::InternalUnlock(&v10);
  return v5;
}
