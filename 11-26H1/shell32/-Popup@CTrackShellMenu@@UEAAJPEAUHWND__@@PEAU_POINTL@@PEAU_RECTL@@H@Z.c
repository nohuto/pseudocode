/*
 * XREFs of ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x18055D7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800D4598 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z @ 0x18055D4A0 (-GetMenu@CTrackShellMenu@@UEAAJPEAPEAUHMENU__@@PEAPEAUHWND__@@PEAK@Z.c)
 *     ?HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z @ 0x18055D5EC (-HookMenuWindow@@YAJPEAUHWND__@@PEAUIMenuBand@@@Z.c)
 *     ?SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z @ 0x18055DD10 (-SetMenu@CTrackShellMenu@@UEAAJPEAUHMENU__@@PEAUHWND__@@K@Z.c)
 *     GetTopAncestorInSameThread @ 0x18055E264 (GetTopAncestorInSameThread.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTrackShellMenu::Popup(
        CTrackShellMenu *this,
        HWND hWnd,
        struct _POINTL *a3,
        struct _RECTL *a4,
        unsigned int a5)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct IMenuBand **); // rcx
  __int64 result; // rax
  HWND Ancestor; // rdi
  HRESULT Instance; // ebx
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  IUnknown *v14; // rdx
  struct CMBMsgFilter *MessageFilter; // rdi
  void *v16; // r12
  int v17; // eax
  int v18; // eax
  HWND v19; // r14
  LONG_PTR *PropW; // rax
  LONG_PTR *v21; // r15
  __int64 v22; // rcx
  IUnknown *punk; // [rsp+30h] [rbp-41h] BYREF
  HWND hWnda; // [rsp+38h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-31h] BYREF
  struct IMenuBand *v26; // [rsp+48h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h] BYREF
  tagMSG Msg; // [rsp+58h] [rbp-19h] BYREF

  v26 = 0LL;
  v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IMenuBand **))*((_QWORD *)this + 5);
  if ( !v6 )
    return 2147942487LL;
  result = (**v6)(v6, &GUID_568804cd_cbd7_11d0_9816_00c04fd91972, &v26);
  if ( (int)result >= 0 )
  {
    hWnda = 0LL;
    Ancestor = GetAncestor(hWnd, 2u);
    CTrackShellMenu::GetMenu(this, 0LL, &hWnda, 0LL);
    if ( !hWnda )
    {
      hWnda = (HWND)GetTopAncestorInSameThread(hWnd);
      CTrackShellMenu::SetMenu(this, 0LL, hWnda, 0);
    }
    SetForegroundWindow(Ancestor);
    punk = 0LL;
    Instance = CoCreateInstance(
                 &CLSID_MenuDeskBar,
                 0LL,
                 1u,
                 &GUID_d1e7afeb_6a2e_11d0_8c78_00c04fd918b4,
                 (LPVOID *)&punk);
    if ( Instance >= 0 )
    {
      ppv = 0LL;
      Instance = CoCreateInstance(&CLSID_MenuBandSite, 0LL, 1u, &GUID_4cf504b0_de96_11d0_8b3f_00a0c911e8e5, &ppv);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, LPVOID))punk->lpVtbl[1].Release)(punk, ppv);
        if ( Instance >= 0 )
        {
          v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
          v27 = 0LL;
          Instance = (**v13)(v13, &GUID_eb0fe172_1a3a_11d0_89b3_00a0c90a90ac, &v27);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v27);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
          }
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v14 = (IUnknown *)*((_QWORD *)this + 7);
      if ( v14 )
        IUnknown_SetSite(punk, v14);
      if ( Instance >= 0 )
      {
        MessageFilter = GetMessageFilter();
        v16 = (void *)*((_QWORD *)GetMessageFilter() + 69);
        Instance = HookMenuWindow(hWnda, v26);
        if ( Instance >= 0 )
        {
          v17 = *((_DWORD *)MessageFilter + 130);
          if ( (v17 & 0x20) != 0 )
          {
            *((_DWORD *)MessageFilter + 130) = v17 & 0xFFFFFFDF;
            CMBMsgFilter::SetContext(MessageFilter, 0LL, 1);
          }
          ((void (__fastcall *)(IUnknown *, struct _POINTL *, struct _RECTL *, _QWORD))punk->lpVtbl[2].Release)(
            punk,
            a3,
            a4,
            a5);
          *((_DWORD *)MessageFilter + 130) |= 0x20u;
          memset(&Msg, 0, sizeof(Msg));
          while ( GetMessageW(&Msg, 0LL, 0, 0) )
          {
            v18 = ((__int64 (__fastcall *)(struct IMenuBand *, tagMSG *))v26->lpVtbl->IsMenuMessage)(v26, &Msg);
            if ( v18 == -2147467259 )
            {
              PostMessageW(Msg.hwnd, Msg.message, Msg.wParam, Msg.lParam);
              break;
            }
            if ( v18 )
            {
              TranslateMessage(&Msg);
              DispatchMessageW(&Msg);
            }
          }
          v19 = hWnda;
          Instance = 0;
          PropW = (LONG_PTR *)GetPropW(hWnda, L"MenuHookProp");
          v21 = PropW;
          if ( PropW )
          {
            SetWindowLongPtrW(v19, -4, *PropW);
            SetPropW(v19, L"MenuHookProp", 0LL);
            operator delete(v21, (const struct std::nothrow_t *)0x10);
          }
          *((_DWORD *)MessageFilter + 130) &= ~0x20u;
          CMBMsgFilter::SetContext(MessageFilter, v16, 1);
        }
        ((void (__fastcall *)(struct IMenuBand *))v26->lpVtbl->Release)(v26);
      }
      v22 = *((_QWORD *)this + 4);
      if ( v22 )
        IUnknown_Exec(v22, &CLSID_MenuBand, 0x10000000LL, 0LL, 0LL, 0LL);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    return (unsigned int)Instance;
  }
  return result;
}
