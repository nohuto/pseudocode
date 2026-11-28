/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180256EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180071C24 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x1802518B8 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1802575C0 (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     WPP_SF_dd @ 0x18050CE28 (WPP_SF_dd_ea_18050CE28.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  int Instance; // ebx
  HWND v5; // rbp
  signed int LastError; // eax
  signed int Error; // eax
  PVOID *v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // r9d
  unsigned int *v11; // r14
  signed int v12; // eax
  int v13; // eax
  char *v14; // r8
  int v15; // eax

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Du, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
  }
  Instance = 0;
  v5 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 7), a2);
  if ( !v5 )
  {
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_36:
      if ( this == (CDevicePickerExperienceManager *)48 )
        v14 = 0LL;
      else
        v14 = (char *)this - 32;
      v15 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
              (CDevicePickerExperienceManager *)((char *)this + 192),
              0x32u,
              (__int64)v14,
              *((ExperienceManagerUtils **)a2 + 4));
      Instance = v15;
      if ( v15 >= 0 )
      {
        CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
      }
      else
      {
        v8 = (PVOID *)WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
          return 0LL;
        if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0 )
          goto LABEL_49;
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x23u,
          (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids,
          v15);
      }
      goto LABEL_48;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x22u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids);
    v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_35:
    if ( Instance < 0 )
      goto LABEL_49;
    goto LABEL_36;
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6), 8LL);
  if ( Instance < 0 )
    goto LABEL_23;
  SetLastError(0);
  if ( SetWindowLongPtrW(v5, -8, *((_QWORD *)this + 29)) )
  {
    Instance = 0;
  }
  else
  {
    LastError = GetLastError();
    Instance = LastError;
    if ( LastError > 0 )
      Instance = (unsigned __int16)LastError | 0x80070000;
  }
  if ( Instance < 0 )
    goto LABEL_23;
  if ( SetWindowPos(v5, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), Instance = Error, Error >= 0) )
  {
    if ( SetForegroundWindow(v5) )
    {
      Instance = 0;
      goto LABEL_23;
    }
    Instance = -2147467259;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 31;
      v10 = -2147467259;
      goto LABEL_17;
    }
  }
  else
  {
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v9 = 30;
      v10 = Error;
LABEL_17:
      WPP_SF_d((__int64)v8[2], v9, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, v10);
LABEL_23:
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
  }
  if ( *((_QWORD *)this + 30) )
    goto LABEL_35;
  v11 = (unsigned int *)((char *)this + 272);
  if ( GetWindowThreadProcessId(v5, (LPDWORD)this + 68) || (v12 = ResultFromKnownLastError(), Instance = v12, v12 >= 0) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
    Instance = CoCreateInstance(
                 &CLSID_OSTaskCompletion,
                 0LL,
                 1u,
                 &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                 (LPVOID *)this + 30);
    if ( Instance < 0 )
    {
LABEL_48:
      v8 = (PVOID *)WPP_GLOBAL_Control;
      goto LABEL_49;
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 30) + 24LL))(
            *((_QWORD *)this + 30),
            *v11,
            128LL);
    Instance = v13;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, *v11, v13);
      v8 = (PVOID *)WPP_GLOBAL_Control;
    }
    goto LABEL_35;
  }
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return 0LL;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x20u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, v12);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_49:
  if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 28) & 8) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    WPP_SF_d((__int64)v8[2], 0x24u, (__int64)&WPP_452c64c7663e9f528d45b11758d369e6_Traceguids, Instance);
  return 0LL;
}
