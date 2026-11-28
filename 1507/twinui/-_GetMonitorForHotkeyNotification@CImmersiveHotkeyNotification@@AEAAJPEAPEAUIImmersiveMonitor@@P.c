/*
 * XREFs of ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18026EF00
 * Callers:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18026F294 (-_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026FD70 (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18026FF10 (-_ShowLauncherTipContextMenu@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z @ 0x180270000 (-_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@Z @ 0x1800C6994 (--4-$ComPtr@UIImmersiveSettingsCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveSettingsCache@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z @ 0x180242C10 (-IsWindowAmbiguousForMonitorMapping@ImmersiveMultimonHelpers@@YA_NQEAUHWND__@@@Z.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(
        CImmersiveHotkeyNotification *this,
        struct IImmersiveMonitor **a2,
        HWND *a3)
{
  __int64 v6; // rdi
  int v7; // ebx
  __int64 v8; // rdi
  HWND ForegroundWindow; // rax
  HWND v10; // rdx
  HWND v11; // r12
  int v12; // eax
  __int64 v13; // rdi
  int v15; // [rsp+70h] [rbp+40h] BYREF
  __int64 v16; // [rsp+78h] [rbp+48h] BYREF
  __int64 v17; // [rsp+80h] [rbp+50h] BYREF

  *a2 = 0LL;
  if ( a3 )
    *a3 = 0LL;
  v6 = *((_QWORD *)this + 20);
  v17 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  if ( (*(int (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v6 + 24LL))(v6, &v15, &v17) >= 0 && v15 == 1 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor **))(*(_QWORD *)v17 + 232LL))(v17, a2);
    if ( v7 < 0 )
      goto LABEL_22;
    if ( a3 )
    {
      v16 = 0LL;
      v8 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v8 + 24LL))(
             v8,
             0LL,
             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
             &v16);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v16 + 32LL))(v16, a3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    }
  }
  else
  {
    ForegroundWindow = GetForegroundWindow();
    v11 = ForegroundWindow;
    if ( a3 )
      *a3 = ForegroundWindow;
    if ( ImmersiveMultimonHelpers::IsWindowAmbiguousForMonitorMapping(ForegroundWindow, v10) )
    {
      v13 = *((_QWORD *)this + 21);
      if ( v13
        && (*(int (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)v13 + 48LL))(*((_QWORD *)this + 21), &v16) >= 0
        && (_DWORD)v16 )
      {
        v12 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))this + 21))(
                *((_QWORD *)this + 21),
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                a2);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)this + 18) + 72LL))(
                *((_QWORD *)this + 18),
                0LL,
                &IID_IImmersiveMonitor,
                &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                a2);
      }
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, HWND, GUID *, GUID *, struct IImmersiveMonitor **))(**((_QWORD **)this + 18)
                                                                                                 + 88LL))(
              *((_QWORD *)this + 18),
              v11,
              &IID_IImmersiveMonitor,
              &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
              a2);
    }
    v7 = v12;
  }
  if ( v7 >= 0 )
    Microsoft::WRL::ComPtr<IImmersiveSettingsCache>::operator=((__int64 *)this + 21, (__int64)*a2);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v17);
  return (unsigned int)v7;
}
