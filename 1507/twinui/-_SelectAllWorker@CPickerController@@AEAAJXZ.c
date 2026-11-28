/*
 * XREFs of ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70
 * Callers:
 *     ?OnSelectAll@CPickerController@@UEAAJXZ @ 0x180417520 (-OnSelectAll@CPickerController@@UEAAJXZ.c)
 *     ?v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180420CA0 (-v_WndProc@CPickerController@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z @ 0x180023148 (-IShellItem_IsFolder@@YAHPEAUIShellItem@@@Z.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x18041858C (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 *     ?_EnableUITree@CPickerController@@IEAAXXZ @ 0x18041B314 (-_EnableUITree@CPickerController@@IEAAXXZ.c)
 *     ?_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z @ 0x18041E658 (-_SetItemCurrentViewSelectState@CPickerController@@AEAAJPEAUIShellItem@@I@Z.c)
 *     ?NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ @ 0x18043ACD0 (-NotifyNavigationCompleted@ExplorerBrowser@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_SelectAllWorker(CPickerController *this)
{
  unsigned int v2; // esi
  int v3; // r15d
  __int64 *v4; // r12
  DWORD TickCount; // r13d
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  int v10; // [rsp+80h] [rbp+40h] BYREF
  struct IShellItem *v11; // [rsp+88h] [rbp+48h] BYREF

  v2 = 0;
  v3 = 0;
  v4 = (__int64 *)((char *)this + 1320);
  if ( !*((_QWORD *)this + 165) )
    return (unsigned int)v3;
  TickCount = GetTickCount();
  while ( *((_DWORD *)this + 332) < *((_DWORD *)this + 333) && !SHHasTimeoutElapsed(TickCount, 0xFAu) )
  {
    v11 = 0LL;
    v6 = *v4;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v6 + 24LL))(
           v6,
           *((unsigned int *)this + 332),
           &v11);
    if ( v3 < 0 || (unsigned int)IShellItem_IsFolder(v11) )
      goto LABEL_24;
    v3 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD, int *))(**((_QWORD **)this + 31) + 56LL))(
           *((_QWORD *)this + 31),
           v11,
           *((unsigned int *)this + 310),
           &v10);
    if ( v3 < 0 )
      goto LABEL_23;
    if ( *((_DWORD *)this + 310) == 1 )
      *((_DWORD *)this + 310) = 0;
    if ( *((_DWORD *)this + 309) == 1 )
    {
      if ( v10 )
      {
        if ( (*(int (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 31) + 32LL))(
               *((_QWORD *)this + 31),
               v11) >= 0 )
        {
          v3 = CPickerController::_SetItemCurrentViewSelectState(this, v11, 0);
          if ( v3 >= 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
              TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_View_ItemToggled_Info);
            --*((_DWORD *)this + 311);
            goto LABEL_24;
          }
        }
        goto LABEL_23;
      }
    }
    else if ( !v10 )
    {
      LOBYTE(v2) = *((_DWORD *)this + 332) + 1 == *((_DWORD *)this + 333);
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, _QWORD))(**((_QWORD **)this + 31) + 24LL))(
             *((_QWORD *)this + 31),
             v11,
             v2);
      v2 = 0;
      if ( v7 >= 0 )
      {
        v3 = CPickerController::_SetItemCurrentViewSelectState(this, v11, 1u);
        if ( v3 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_View_ItemToggled_Info);
          ++*((_DWORD *)this + 311);
          goto LABEL_24;
        }
      }
LABEL_23:
      *((_DWORD *)this + 334) = 1;
      v3 = 0;
    }
LABEL_24:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ++*((_DWORD *)this + 332);
    if ( v3 < 0 )
      break;
  }
  if ( *((_DWORD *)this + 332) >= *((_DWORD *)this + 333) || v3 < 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
    *((_DWORD *)this + 332) = 0;
    CPickerController::_EnableUITree(this, v8);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 31) + 88LL))(*((_QWORD *)this + 31), 0LL);
    LOBYTE(v2) = *((_DWORD *)this + 311) != 0;
    *((_DWORD *)this + 309) = v2;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 120LL))(*((_QWORD *)this + 92), v2);
    ExplorerBrowser::NotifyNavigationCompleted(*((ExplorerBrowser **)this + 91));
    if ( *((_DWORD *)this + 334) )
    {
      CPickerController::_DisplayErrorMessage(this, 0x4D2u, 0, 0x4D3u, 0LL, 0LL);
      *((_DWORD *)this + 334) = 0;
    }
  }
  else
  {
    SetTimer(*((HWND *)this + 86), 0x7D0uLL, 0x32u, 0LL);
  }
  return (unsigned int)v3;
}
