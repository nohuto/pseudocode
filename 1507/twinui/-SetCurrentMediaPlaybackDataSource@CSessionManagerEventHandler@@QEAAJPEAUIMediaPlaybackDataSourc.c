/*
 * XREFs of ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x180512A6C
 * Callers:
 *     ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18050FE84 (-UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 *     ?_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z @ 0x180511A3C (-_RefreshAll@CTransportControlsManager@@AEAAJ_N@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800A840C (--4-$ComPtr@UIActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV01.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(
        CSessionManagerEventHandler *this,
        IUnknown *a2)
{
  HRESULT AgileReference; // edi
  IAgileReference *v4; // rsi
  IAgileReference *v6; // [rsp+48h] [rbp+10h] BYREF
  IAgileReference *v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0LL;
  if ( a2 )
  {
    v6 = 0LL;
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_0f4521be_a0b8_4116_b3b1_bfecebaeebe6, a2, &v6);
    if ( AgileReference < 0 )
    {
      v4 = v6;
    }
    else
    {
      v4 = 0LL;
      v7 = v6;
    }
    if ( v4 )
    {
      v6 = 0LL;
      ((void (__fastcall *)(IAgileReference *))v4->Release)(v4);
    }
  }
  else
  {
    AgileReference = 0;
  }
  if ( AgileReference >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 7, (RTL_SRWLOCK **)&v6);
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionHandler>::operator=(
      (__int64 *)this + 9,
      (__int64 *)&v7);
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  return (unsigned int)AgileReference;
}
