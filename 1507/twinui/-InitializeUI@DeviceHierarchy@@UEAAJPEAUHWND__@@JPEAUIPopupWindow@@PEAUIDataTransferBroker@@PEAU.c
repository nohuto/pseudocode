/*
 * XREFs of ?InitializeUI@DeviceHierarchy@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1805A6120
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnknown@@@Z @ 0x1804873D0 (-InitializeUI@FlowUIBase@@UEAAJPEAUHWND__@@JPEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAUIUnkn.c)
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ @ 0x18048A830 (-_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ.c)
 *     ??$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1805A5D64 (--$IsSubclassOf@VAnimatedTouchButton@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall DeviceHierarchy::InitializeUI(
        DeviceHierarchy *this,
        HWND hWnd,
        int a3,
        struct IPopupWindow *a4,
        struct IDataTransferBroker *a5,
        struct IUnknown *a6)
{
  __int64 *v6; // r14
  unsigned __int16 v11; // ax
  unsigned __int16 v12; // ax
  __int64 v13; // rax
  int Error; // ebp
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rsi
  _DWORD *v18; // rdi
  unsigned __int16 v19; // ax
  struct DirectUI::Element *Descendent; // rax
  AnimatedTouchButton *v21; // rbx
  struct DirectUI::Element *v22; // rbp
  int v23; // edx
  int v24; // eax
  __int64 v25; // rdi
  __int64 **v26; // r14
  __int64 *v27; // r14
  __int64 v28; // rsi
  __int64 v29; // rdi
  unsigned __int16 v30; // ax
  struct DirectUI::Element *v31; // rbx

  v6 = (__int64 *)((char *)this + 480);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 60);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a6->QueryInterface)(
    a6,
    &GUID_2364a3f2_693e_440c_a2c6_71b51819e87f,
    v6);
  v11 = StrToID(L"eProgressContainer");
  *((_QWORD *)this + 56) = DirectUI::Element::FindDescendent(this, v11);
  v12 = StrToID(L"eAppName");
  *((_QWORD *)this + 57) = DirectUI::Element::FindDescendent(this, v12);
  v13 = SHCreateWorkerWindowW(DeviceHierarchy::s_ProxyWndProc, 0LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 55) = v13;
  if ( v13 || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Error = FlowUIBase::InitializeUI(this, hWnd, a3, a4, a5, a6);
    if ( Error >= 0 )
    {
      if ( (unsigned int)WinSqmIsOptedIn(v15) )
      {
        v16 = *v6;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 58);
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v16 + 56LL))(v16, (char *)this + 464) >= 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 58) + 24LL))(
            *((_QWORD *)this + 58),
            *((_QWORD *)this + 32),
            *((unsigned int *)this + 80));
      }
      v17 = 0LL;
      v18 = &unk_18072E580;
      while ( Error >= 0 )
      {
        v19 = StrToID(&rgDeviceHierarchyTiles + 9 * v17);
        Descendent = DirectUI::Element::FindDescendent(this, v19);
        v21 = 0LL;
        v22 = Descendent;
        if ( Descendent && (unsigned int)IsSubclassOf<AnimatedTouchButton>((__int64)Descendent) )
          v21 = v22;
        v23 = v18[1];
        *((_DWORD *)v21 + 92) = *v18;
        *((_DWORD *)v21 + 93) = v23;
        v24 = AnimatedTouchButton::_SetThemedIcon(v21);
        v17 = (unsigned int)(v17 + 1);
        v18 += 18;
        Error = v24;
        if ( (_DWORD)v17 )
        {
          if ( v24 >= 0 )
          {
            v25 = *v6;
            v26 = (__int64 **)((char *)this + 488);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 61);
            Error = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v25 + 48LL))(v25, (char *)this + 488);
            if ( Error >= 0 )
            {
              Error = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v26 + 24))(*v26, 0LL);
              if ( Error >= 0 )
              {
                v27 = *v26;
                v28 = *((_QWORD *)this + 28);
                v29 = *v27;
                v30 = StrToID(L"eCheckPrintingPad");
                v31 = DirectUI::Element::FindDescendent(this, v30);
                (*(void (__fastcall **)(__int64 *, struct DirectUI::Element *, __int64))(v29 + 40))(v27, v31, v28);
              }
            }
          }
          return (unsigned int)Error;
        }
      }
    }
  }
  return (unsigned int)Error;
}
