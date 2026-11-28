/*
 * XREFs of ?_CreateAndInitializeProjectPage@CDevicesFlow@@AEAAJPEA_N@Z @ 0x180473ED0
 * Callers:
 *     ?_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z @ 0x180474160 (-_CreateAndInitializeUIPage@CDevicesFlow@@AEAAJW4DEVICESFLOW_FLAGS@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1804732F0 (-GetCharmFlowSession@CDevicesFlow@@UEAAJW4DEVICESFLOW_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z @ 0x180474BA4 (-LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180476DB0 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 */

__int64 __fastcall CDevicesFlow::_CreateAndInitializeProjectPage(CDevicesFlow *this, bool *a2)
{
  _QWORD *v2; // rbp
  _WORD *v3; // rax
  int DevicesCharmProjectionManagerInstance; // esi
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v9; // rdx
  struct IPopupBase *v10; // rcx
  _BYTE v12[16]; // [rsp+70h] [rbp+70h] BYREF

  v2 = (_QWORD *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL);
  v3 = (_WORD *)*((_QWORD *)this + 12);
  *a2 = 1;
  if ( v3 && *v3 )
  {
    *v2 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance((struct IDevicesCharmProjectionManager **)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      v7 = *v2;
      DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 24LL))(*v2);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 64LL))(v7);
        LOBYTE(v8) = 1;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 72LL))(
          v7,
          *((_QWORD *)this + 12),
          v8,
          0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
      }
    }
    *a2 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  else
  {
    *v2 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    DevicesCharmProjectionManagerInstance = CDevicesFlow::GetCharmFlowSession(
                                              (__int64)this + 24,
                                              8,
                                              (__int64)&GUID_87a5c210_cc7b_480a_805e_f0b769beaad1,
                                              (_QWORD *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
    if ( DevicesCharmProjectionManagerInstance >= 0 )
    {
      LOBYTE(v9) = *((_DWORD *)this + 22) != 0;
      DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v2 + 24LL))(
                                                *v2,
                                                v9);
      if ( DevicesCharmProjectionManagerInstance >= 0 )
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*v2 + 40LL))(*v2) )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xDu,
              (__int64)&WPP_3d7dff8918af0565f2b1a04b17af5737_Traceguids);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0xCu,
              (__int64)&WPP_3d7dff8918af0565f2b1a04b17af5737_Traceguids);
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_Project_Start);
          v10 = (struct IPopupBase *)*((_QWORD *)this + 34);
          *a2 = 0;
          DevicesCharmProjectionManagerInstance = LaunchDisplaySwitchUI(v10, 0LL, 0);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_Project_Stop);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
            {
              Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_Stop, 0);
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
                Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_DisplayUI_EndToEnd_Stop, 0);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v12 & 0xFFFFFFFFFFFFFFC0uLL));
  }
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
