/*
 * XREFs of ?_NavigateTo@CPickerController@@IEAAJPEAUIShellItem@@@Z @ 0x18041CFB4
 * Callers:
 *     ?OnItemActivated@CPickerController@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x180416090 (-OnItemActivated@CPickerController@@UEAAJPEAUIShellItem@@PEAW4TOUCHVIEW_VIEW_RESPONSE@@@Z.c)
 *     ?OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416D30 (-OnNavigationFailed@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnNewFolderCreate@CPickerController@@UEAAJXZ @ 0x180417020 (-OnNewFolderCreate@CPickerController@@UEAAJXZ.c)
 *     ?OnQuickAccessDismissed@CPickerController@@UEAAJPEAUIShellItem@@@Z @ 0x180417260 (-OnQuickAccessDismissed@CPickerController@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z @ 0x1804179A0 (-OnUNCParseCompleted@CPickerController@@UEAAJJIPEAUIShellItem@@@Z.c)
 *     ?_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z @ 0x18041CF60 (-_NavigateTo@CPickerController@@IEAAJPEAUIAppListItem@@@Z.c)
 *     ?_NavigateToBarricadePage@CPickerController@@IEAAJXZ @ 0x18041D4F0 (-_NavigateToBarricadePage@CPickerController@@IEAAJXZ.c)
 *     ?_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z @ 0x18041D5C8 (-_NavigateToWithFallbackLocation@CPickerController@@IEAAJPEAUIShellItem@@0@Z.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18042ECF0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 *     ?v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ @ 0x18043F310 (-v_NavigateToInitialLocation@CContactPickerController@@EEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ @ 0x1804143D8 (-EnsureConsistentNavigationEventState@CTouchViewPerfTrackCallback@@QEAAXXZ.c)
 *     ?_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041AB8C (-_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z.c)
 *     ?FireViewCountDoneStartEvent@UIPicker@@QEAAXPEAUITrackEvents@@@Z @ 0x18043A25C (-FireViewCountDoneStartEvent@UIPicker@@QEAAXPEAUITrackEvents@@@Z.c)
 *     ?NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ @ 0x18043AD48 (-NotifyNavigationStarted@ExplorerBrowser@@QEAAXXZ.c)
 *     GetItemNamespaceCLSID @ 0x180518414 (GetItemNamespaceCLSID.c)
 *     GetTopLevelNamespaceItem @ 0x180518538 (GetTopLevelNamespaceItem.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPickerController::_NavigateTo(CPickerController *this, IUnknown *punk)
{
  struct ITrackEvents **v2; // rbp
  CTouchViewPerfTrackCallback *v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  char v8; // r13
  struct ITrackEvents *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rsi
  ULONGLONG TickCount64; // rax
  __int64 v14; // r15
  __int64 v15; // r15
  __int64 v16; // r15
  ExplorerBrowser *v17; // rcx
  _QWORD v19[14]; // [rsp+B0h] [rbp+B0h] BYREF

  v19[7] = -2LL;
  v2 = (struct ITrackEvents **)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL);
  *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = punk;
  if ( !*((_BYTE *)this + 388) )
  {
    v5 = (CTouchViewPerfTrackCallback *)*((_QWORD *)this + 104);
    if ( v5 )
    {
      CTouchViewPerfTrackCallback::EnsureConsistentNavigationEventState(v5);
      *((_QWORD *)this + 168) = 0LL;
    }
  }
  ++*((_DWORD *)this + 122);
  v6 = 0;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x20000) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Picker_NavigationStart_Info);
  if ( (int)GetItemNamespaceCLSID(punk, v2 + 4) < 0 )
    goto LABEL_10;
  v7 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20)
     - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1;
  if ( !v7 )
    v7 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28)
       - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
  v8 = 1;
  if ( v7 )
LABEL_10:
    v8 = 0;
  if ( !*((_QWORD *)this + 104) && !*((_BYTE *)this + 388) && !*((_BYTE *)this + 1132) )
    goto LABEL_40;
  *v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( (int)GetTopLevelNamespaceItem(punk, (void **)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL)) < 0 )
  {
    v12 = *((_QWORD *)this + 82);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1008);
    *((_QWORD *)this + 127) = -1LL;
    *((_QWORD *)this + 128) = -1LL;
    v6 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v12 + 40LL))(
           v12,
           2148007937LL,
           (char *)this + 1008);
  }
  else
  {
    if ( *((_BYTE *)this + 388) || *((_BYTE *)this + 1132) )
    {
      v9 = *v2;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1008);
      *((_QWORD *)this + 127) = -1LL;
      *((_QWORD *)this + 128) = -1LL;
      v6 = (*(__int64 (__fastcall **)(struct ITrackEvents *, __int64, char *))(*(_QWORD *)v9 + 40LL))(
             v9,
             2148007937LL,
             (char *)this + 1008);
    }
    if ( *((_QWORD *)this + 104) )
    {
      (*(void (__fastcall **)(struct ITrackEvents *, const PROPERTYKEY *, struct ITrackEvents **))(*(_QWORD *)*v2 + 112LL))(
        *v2,
        &PKEY_NamespaceCLSID,
        v2 + 2);
      v10 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)
          - *(_QWORD *)&CLSID_OtherUsersFolder.Data1;
      if ( !v10 )
        v10 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18)
            - *(_QWORD *)CLSID_OtherUsersFolder.Data4;
      if ( v10 )
      {
        v11 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)
            - *(_QWORD *)&CLSID_NetworkExplorerFolder.Data1;
        if ( !v11 )
          v11 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18)
              - *(_QWORD *)CLSID_NetworkExplorerFolder.Data4;
        if ( v11 )
        {
          *(_WORD *)(*((_QWORD *)this + 104) + 26LL) = 257;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          {
            TemplateEventDescriptor(
              Microsoft_Windows_Immersive_ShellHandle,
              &PerfTrack_Picker_NavigateLocal_Responsive_Start);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &PerfTrack_Picker_NavigateLocal_ViewComplete_Start);
          }
          *((_DWORD *)this + 340) = 1;
        }
        else if ( !v8 )
        {
          *(_WORD *)(*((_QWORD *)this + 104) + 30LL) = 257;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
          {
            TemplateEventDescriptor(
              Microsoft_Windows_Immersive_ShellHandle,
              &PerfTrack_Picker_NavigateUNC_Responsive_Start);
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
              TemplateEventDescriptor(
                Microsoft_Windows_Immersive_ShellHandle,
                &PerfTrack_Picker_NavigateUNC_ViewComplete_Start);
          }
          *((_DWORD *)this + 340) = 3;
        }
      }
      else
      {
        *(_WORD *)(*((_QWORD *)this + 104) + 28LL) = 257;
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
        {
          TemplateEventDescriptor(
            Microsoft_Windows_Immersive_ShellHandle,
            &PerfTrack_Picker_NavigateHG_Responsive_Start);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
            TemplateEventDescriptor(
              Microsoft_Windows_Immersive_ShellHandle,
              &PerfTrack_Picker_NavigateHG_ViewComplete_Start);
        }
        *((_DWORD *)this + 340) = 2;
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL));
  if ( v6 >= 0 )
  {
LABEL_40:
    TickCount64 = GetTickCount64();
    *((_QWORD *)this + 169) = TickCount64;
    v14 = *((_QWORD *)this + 100);
    if ( v14 )
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, ULONGLONG, _QWORD, _DWORD))(*(_QWORD *)v14 + 96LL))(
             v14,
             *((_QWORD *)this + 168),
             TickCount64,
             *((unsigned int *)this + 340),
             **((_DWORD **)this + 47));
    if ( v6 >= 0 )
    {
      if ( *((_DWORD *)this + 312) == 1 )
      {
        *((_DWORD *)this + 312) = 2;
        v15 = *((_QWORD *)this + 157);
        if ( v15 )
          v6 = (*(__int64 (__fastcall **)(_QWORD, GUID *, _QWORD, _QWORD))(**(_QWORD **)(v15 + 16) + 32LL))(
                 *(_QWORD *)(v15 + 16),
                 &GUID_NULL,
                 *((_QWORD *)this + 157),
                 0LL);
      }
      if ( v6 >= 0 )
      {
        if ( v8 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 97) + 64LL))(*((_QWORD *)this + 97));
          v16 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
          if ( v6 < 0 )
          {
            CPickerController::_DisplayNavigationError(
              this,
              3,
              *(struct IShellItem **)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8));
          }
          else
          {
            *((_BYTE *)this + 1128) = 1;
            *((_BYTE *)this + 1134) = *((_BYTE *)this + 1133);
          }
        }
        else
        {
          v16 = *(_QWORD *)(((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
        }
        if ( v6 >= 0 )
        {
          *v2 = 0LL;
          if ( *((_QWORD *)this + 70) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL));
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 83),
                   &IID_ITrackEvents,
                   &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
                   (void **)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL)) >= 0 )
              UIPicker::FireViewCountDoneStartEvent(*((UIPicker **)this + 70), *v2);
          }
          v17 = (ExplorerBrowser *)*((_QWORD *)this + 91);
          if ( v17 )
            ExplorerBrowser::NotifyNavigationStarted(v17);
          v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 83) + 112LL))(
                 *((_QWORD *)this + 83),
                 v16,
                 0LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)((unsigned __int64)v19 & 0xFFFFFFFFFFFFFFC0uLL));
        }
      }
    }
  }
  return (unsigned int)v6;
}
