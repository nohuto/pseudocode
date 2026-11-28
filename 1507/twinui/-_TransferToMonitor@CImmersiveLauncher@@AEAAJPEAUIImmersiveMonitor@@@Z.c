/*
 * XREFs of ?_TransferToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18028B164
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180111EE0 (-DisplaySettingsChange@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPL.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180288D10 (-ConnectToMonitor@CImmersiveLauncher@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?WorkAreaChanged@CImmersiveLauncher@@UEAAJKPEBUtagRECT@@@Z @ 0x180289B90 (-WorkAreaChanged@CImmersiveLauncher@@UEAAJKPEBUtagRECT@@@Z.c)
 *     ?_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z @ 0x18028A30C (-_Hide@CImmersiveLauncher@@AEAAJW4HIDE_TYPE@1@W4ZBID@@@Z.c)
 *     ?_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z @ 0x18028A8C8 (-_IsZbandBelow@CImmersiveLauncher@@AEBA_NW4ZBID@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncher::_TransferToMonitor(CImmersiveLauncher *this, IUnknown *a2)
{
  int v4; // esi
  HWND ForegroundWindow; // r14
  __int64 v6; // rdi
  __int64 v7; // rcx
  struct tagRECT v9; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+70h] [rbp+8h] BYREF
  CMultitaskingViewElementBase *v11; // [rsp+80h] [rbp+18h] BYREF

  v4 = CImmersiveLauncher::ConnectToMonitor((CImmersiveLauncher *)((char *)this + 16), a2);
  if ( v4 >= 0 && *((_BYTE *)this + 232) )
  {
    ForegroundWindow = GetForegroundWindow();
    if ( ForegroundWindow )
    {
      v11 = 0LL;
      v6 = *((_QWORD *)this + 17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      if ( (*(int (__fastcall **)(__int64, HWND, GUID *, GUID *, CMultitaskingViewElementBase **))(*(_QWORD *)v6 + 88LL))(
             v6,
             ForegroundWindow,
             &IID_IImmersiveMonitor,
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             &v11) >= 0 )
      {
        if ( (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)a2, v11) )
        {
          GetWindowBand(ForegroundWindow, &v10);
          if ( CImmersiveLauncher::_IsZbandBelow(v7, v10) )
            v4 = CImmersiveLauncher::_Hide((__int64)this, 0);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    if ( v4 >= 0 )
    {
      *(_QWORD *)&v9.left = 0LL;
      *(_QWORD *)&v9.right = 0LL;
      return (unsigned int)CImmersiveLauncher::WorkAreaChanged((CImmersiveLauncher *)((char *)this + 32), 6LL, &v9);
    }
  }
  return (unsigned int)v4;
}
