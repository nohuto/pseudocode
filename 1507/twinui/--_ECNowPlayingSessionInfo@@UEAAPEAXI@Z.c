/*
 * XREFs of ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x18059D8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     WPP_SF_qd @ 0x1801FDC90 (WPP_SF_qd.c)
 */

CNowPlayingSessionInfo *__fastcall CNowPlayingSessionInfo::`vector deleting destructor'(
        CNowPlayingSessionInfo *this,
        char a2)
{
  int v5; // [rsp+20h] [rbp-18h]

  *(_QWORD *)this = &CNowPlayingSessionInfo::`vftable'{for `INowPlayingSessionInfo'};
  *((_QWORD *)this + 1) = &CNowPlayingSessionInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v5 = *((_DWORD *)this + 18);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_f3743278029ef65b2cf9a8c771bba237_Traceguids,
      *((_QWORD *)this + 8),
      v5);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 40);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
