/*
 * XREFs of ??1CTileNotificationsMessageHandler@@UEAA@XZ @ 0x18033E278
 * Callers:
 *     ??_ECTileNotificationsMessageHandler@@UEAAPEAXI@Z @ 0x18033E400 (--_ECTileNotificationsMessageHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ @ 0x18033EF44 (-_CleanupAllMessages@CTileNotificationsMessageHandler@@AEAAXXZ.c)
 *     ?_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z @ 0x18033F0B8 (-_CleanupUpdateSession@CTileNotificationsMessageHandler@@AEAAX_K@Z.c)
 */

void __fastcall CTileNotificationsMessageHandler::~CTileNotificationsMessageHandler(
        CTileNotificationsMessageHandler *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdx
  void *v4; // rcx

  *((_BYTE *)this + 58) = 1;
  *(_QWORD *)this = &CTileNotificationsMessageHandler::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    UnregisterPowerSettingNotification(v2);
    *((_QWORD *)this + 11) = 0LL;
  }
  v3 = *((_QWORD *)this + 13);
  if ( v3 )
    CTileNotificationsMessageHandler::_CleanupUpdateSession((CTileNotificationsMessageHandler *)v2, v3);
  if ( *((_QWORD *)this + 2) )
  {
    CTileNotificationsMessageHandler::_CleanupAllMessages(this);
    DestroyWindow(*((HWND *)this + 2));
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  v4 = (void *)*((_QWORD *)this + 3);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 3) = 0LL;
  }
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
}
