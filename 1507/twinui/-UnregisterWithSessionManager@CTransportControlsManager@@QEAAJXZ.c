/*
 * XREFs of ?UnregisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18050FE84
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QEAAJXZ @ 0x18050916C (-OnHideFlyout@CTransportControlsElement@@QEAAJXZ.c)
 *     ??1CTransportControlsManager@@QEAA@XZ @ 0x18050D784 (--1CTransportControlsManager@@QEAA@XZ.c)
 *     ?RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ @ 0x18050E824 (-RegisterWithSessionManager@CTransportControlsManager@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSource@@@Z @ 0x180512A6C (-SetCurrentMediaPlaybackDataSource@CSessionManagerEventHandler@@QEAAJPEAUIMediaPlaybackDataSourc.c)
 */

__int64 __fastcall CTransportControlsManager::UnregisterWithSessionManager(CTransportControlsManager *this)
{
  __int64 v1; // rsi
  __int64 v3; // rsi
  CSessionManagerEventHandler *v4; // rcx

  v1 = *((_QWORD *)this + 6);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 64LL))(*((_QWORD *)this + 6), *((_QWORD *)this + 20));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
    *((_QWORD *)this + 20) = 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
  v3 = *((_QWORD *)this + 4);
  if ( v3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 112LL))(*((_QWORD *)this + 4), *((_QWORD *)this + 19));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
    *((_QWORD *)this + 19) = 0LL;
  }
  v4 = (CSessionManagerEventHandler *)*((_QWORD *)this + 7);
  if ( v4 )
  {
    CSessionManagerEventHandler::SetCurrentMediaPlaybackDataSource(v4, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  }
  return 0LL;
}
