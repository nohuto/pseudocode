/*
 * XREFs of ?_SetWPNObjects@CTileNotifications@@AEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033DBA4
 * Callers:
 *     ?EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ @ 0x18033D364 (-EnsureValidNotificationManager@CTileNotifications@@QEAAJXZ.c)
 *     ?INTERNAL_Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@PEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033D560 (-INTERNAL_Advise@CTileNotifications@@UEAAXPEAUITileNotificationSink@@PEAUIWpnPresentationEndpoin.c)
 *     ?OnInitializeComplete@CTileNotifications@@UEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@@Z @ 0x18033D620 (-OnInitializeComplete@CTileNotifications@@UEAAJPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEnd.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z @ 0x18009DB08 (--4-$ComPtr@UITileNotificationSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileNotificationSink@@@Z.c)
 *     ??4?$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z @ 0x1800BF0A0 (--4-$ComPtr@UITileViewSink@@@WRL@Microsoft@@QEAAAEAV012@PEAUITileViewSink@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITileNotifications@@U?$InterfaceList@UIInternalTileNotifications@@U?$InterfaceList@UIWpnPresentationTileSink@@U?$InterfaceList@UIInitializeWPNTaskSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18033CE38 (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UITileNotifications@@U-$InterfaceList@UIInternalTileNo.c)
 *     ?Advise@CTileNotificationsMessageHandler@@QEAAXPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEndpoint@@PEAUITileNotificationSink@@K@Z @ 0x18033E438 (-Advise@CTileNotificationsMessageHandler@@QEAAXPEAUIWpnPresentationEndpoint@@PEAUIWpnSettingsEnd.c)
 */

__int64 __fastcall CTileNotifications::_SetWPNObjects(
        CTileNotifications *this,
        struct IWpnPresentationEndpoint *a2,
        struct IWpnSettingsEndpoint *a3)
{
  _QWORD *v7; // r12
  int v8; // ebx
  int v9; // eax
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  if ( !*((_QWORD *)this + 5) )
    return 2147549183LL;
  v7 = (_QWORD *)((char *)this + 56);
  Microsoft::WRL::ComPtr<ITileNotificationSink>::operator=((__int64 *)this + 7, (__int64)a2);
  Microsoft::WRL::ComPtr<ITileViewSink>::operator=((__int64 *)this + 6, (__int64)a3);
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v8 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v7)(
         *v7,
         &GUID_b196b286_bab4_101a_b69c_00aa00341d07,
         &v11);
  if ( v8 >= 0 )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v8 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileNotifications,Microsoft::WRL::Details::InterfaceList<IInternalTileNotifications,Microsoft::WRL::Details::InterfaceList<IWpnPresentationTileSink,Microsoft::WRL::Details::InterfaceList<IInitializeWPNTaskSink,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
           (__int64)this,
           &GUID_e716b283_6be7_4e6f_a88f_1cde47d5e355,
           &v10);
    if ( v8 >= 0 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v11 + 40LL))(v11, v10, (char *)this + 88);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    if ( v8 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v7 + 24LL))(*v7, (char *)this + 92);
      v8 = v9;
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
        Template_q(Microsoft_Windows_Immersive_ShellHandle, &TileNotifications_CreateSession, v9);
      if ( v8 >= 0 )
        CTileNotificationsMessageHandler::Advise(
          *((CTileNotificationsMessageHandler **)this + 8),
          a2,
          a3,
          *((struct ITileNotificationSink **)this + 5),
          *((_DWORD *)this + 23));
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v8;
}
