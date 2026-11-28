/*
 * XREFs of ?OnMessage@CDUINativeHwndHost@@UEAAJI_K_JPEA_J@Z @ 0x1805059E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ @ 0x180505C74 (-RaiseCameraPrivacyUIAutomationEvent@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x180506040 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1805062F4 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z @ 0x18050655C (-ShouldShowFlyoutFromShellHook@CHardwareButtonFlyout@@SA_N_K_J@Z.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x18050659C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 *     ?ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z @ 0x180506F20 (-ShowFlyoutFromShellHook@CHardwareButtonFlyout@@QEAAJ_K_J@Z.c)
 *     ?StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ @ 0x180506F7C (-StartDismissTimer@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z @ 0x18050DED0 (-OnMessage@CTransportControlsManager@@QEAAXI_K_J@Z.c)
 */

__int64 __fastcall CDUINativeHwndHost::OnMessage(
        CDUINativeHwndHost *this,
        unsigned int a2,
        unsigned __int64 a3,
        struct CEndpointMonitor *a4,
        __int64 *a5)
{
  int v5; // edi
  unsigned int v8; // esi
  __int64 v9; // r10
  unsigned __int64 v10; // rcx
  __int64 v11; // r9
  CHardwareButtonFlyout *v12; // r10
  unsigned int v13; // eax
  int v14; // edx
  CTransportControlsManager *v15; // rcx
  CHardwareButtonFlyout *v16; // rcx

  v5 = 0;
  v8 = 1;
  *a5 = 0LL;
  v9 = *((_QWORD *)this + 6);
  if ( v9 )
  {
    if ( a2 == *(_DWORD *)(v9 + 20) )
    {
      if ( CHardwareButtonFlyout::ShouldShowFlyoutFromShellHook(a3, (__int64)a4) )
      {
        CHardwareButtonFlyout::ShowFlyoutFromShellHook(v12, v10, v11);
        return 0;
      }
    }
    else if ( a2 == 1025 )
    {
      CHardwareButtonFlyout::RespondToAudioChangeNotification(*((CHardwareButtonFlyout **)this + 6), a4, a3);
    }
    else
    {
      v13 = a2 - 1029;
      if ( a2 - 1029 <= 0x19 )
      {
        v14 = 37715999;
        if ( _bittest(&v14, v13) )
        {
          v15 = *(CTransportControlsManager **)(*(_QWORD *)(v9 + 32) + 88LL);
          if ( v15 )
            CTransportControlsManager::OnMessage(v15, a2, a3, (__int64)a4);
          if ( a2 == 1045 || a2 == 1050 )
          {
            v16 = (CHardwareButtonFlyout *)*((_QWORD *)this + 6);
            if ( *((_BYTE *)v16 + 202) )
            {
              *((_BYTE *)v16 + 202) = 0;
              CHardwareButtonFlyout::StartDismissTimer(v16);
            }
          }
          return 0;
        }
      }
      switch ( a2 )
      {
        case 0x40Au:
          LOBYTE(v5) = a4 == (struct CEndpointMonitor *)3;
          *(_DWORD *)(v9 + 380) = v5;
          CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 1, 0xFFFFFFFF);
          break;
        case 0x40Bu:
          CHardwareButtonFlyout::RespondToBrightnessChangeNotification(*((CHardwareButtonFlyout **)this + 6));
          break;
        case 0x423u:
          CHardwareButtonFlyout::ShowFlyout(*((CHardwareButtonFlyout **)this + 6), 5, a3);
          return 0;
        case 0x424u:
          CHardwareButtonFlyout::RaiseCameraPrivacyUIAutomationEvent(*((CHardwareButtonFlyout **)this + 6));
          return 0;
        case 0x21u:
          *a5 = 3LL;
          return 0;
      }
    }
  }
  return v8;
}
