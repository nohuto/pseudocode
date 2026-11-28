/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x18007287C
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18011BCE4 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062E0C (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x180072FA8 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     DPA_GetPtr @ 0x18007D4E0 (DPA_GetPtr.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800A988C (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x18011C4EC (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x18011C628 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x180181440 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x180198280 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1801C8254 (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1801CF680 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1801D2F20 (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1801D6A00 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x1803275E4 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        IUnknown *punk,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  const struct _ITEMIDLIST_ABSOLUTE *v5; // rbx
  HWND *v8; // r15
  HWND v9; // rcx
  int LayoutDefinition; // ebx
  IUnknown **v11; // r15
  __int64 v12; // rdx
  int Instance; // esi
  IUnknown **v14; // r12
  HWND v15; // rsi
  __int64 v16; // rcx
  _QWORD *v18; // r13
  int i; // ebx
  struct _DPA *v20; // rcx
  int v21; // eax
  PVOID Ptr; // rax
  HWND v23; // rcx
  IUnknown **v24; // r14
  HWND v25; // rcx
  __int64 v26; // r8
  HWND v27; // rcx
  HWND v28; // rdx
  _QWORD *v29; // rsi
  bool v30; // al
  HWND Parent; // rax
  __int64 v32; // [rsp+40h] [rbp-31h] BYREF
  int v33; // [rsp+48h] [rbp-29h] BYREF
  BOOL v34; // [rsp+4Ch] [rbp-25h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v35; // [rsp+50h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-11h] BYREF
  struct tagRECT v37; // [rsp+70h] [rbp-1h] BYREF

  v33 = a4;
  v5 = a3;
  v35 = a3;
  v37 = 0LL;
  v8 = (HWND *)((char *)this + 400);
  v9 = (HWND)*((_QWORD *)this + 50);
  if ( v9 || (v9 = (HWND)*((_QWORD *)this + 43)) != 0LL )
  {
    Rect = 0LL;
    GetWindowRect(v9, &Rect);
    v28 = (HWND)*((_QWORD *)this + 35);
    if ( !v28 )
      v28 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v28, (LPPOINT)&Rect, 2u);
    v37 = Rect;
  }
  else
  {
    v37 = *(struct tagRECT *)((char *)this + 376);
  }
  if ( (*((_BYTE *)this + 288) & 2) == 0 )
  {
    LayoutDefinition = -2147467259;
LABEL_6:
    v32 = 0LL;
    goto LABEL_7;
  }
  v29 = (_QWORD *)((char *)this + 408);
  if ( !*((_QWORD *)this + 51) )
  {
    v30 = DoesNamespaceRequireLightMode((struct IShellFolder *)punk);
    LayoutDefinition = CreateViewFrame(
                         (struct IViewFrameHost *)(-(__int64)(this != 0LL) & ((unsigned __int64)this + 200)),
                         &v37,
                         v8,
                         v30,
                         (struct IViewFrame **)this + 51);
    if ( LayoutDefinition < 0 )
      goto LABEL_6;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v29 + 88LL))(*v29, 2LL);
    v5 = v35;
  }
  v32 = 0LL;
  v26 = *((_QWORD *)this + 35);
  if ( !v26 )
    v26 = *((_QWORD *)this + 34);
  LayoutDefinition = GetLayoutDefinition(0LL, v5, v26, &v32);
  if ( LayoutDefinition < 0
    || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v29 + 24LL))(*v29, v32),
        LayoutDefinition < 0) )
  {
    CExplorerBrowser::_CleanupFrame(this);
  }
LABEL_7:
  IUnknown_SetSite(
    punk,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v11 = (IUnknown **)((char *)this + 304);
  v12 = *((_QWORD *)this + 35);
  if ( !v12 )
    v12 = *((_QWORD *)this + 34);
  Instance = ((__int64 (__fastcall *)(IUnknown *, __int64, GUID *, char *))punk->lpVtbl[2].Release)(
               punk,
               v12,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite(punk, 0LL);
  if ( Instance >= 0 )
  {
    v14 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                 (const struct _GUID *)this + 1,
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
      {
        v34 = 0;
        IUnknown_ProfferService(*v14, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)a5 + 40, &v34);
      }
      IUnknown_SetSite(*v11, *v14);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v34 = 0;
      v15 = (HWND)*((_QWORD *)this + 43);
      if ( v15 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        v34 = _GetFocusedChild(Parent) == v15;
      }
      if ( (unsigned int)Pidl_Set((char *)this + 320, v35) )
      {
        *((_QWORD *)this + 42) = punk;
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
        CExplorerBrowser::_WaitCursor(this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
          Rect = v37;
        v18 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
          {
            Instance = -2147467259;
          }
          else
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName(this, (struct IShellView *)*v11);
            if ( LayoutDefinition < 0
              || (Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51) + 56LL))(
                               *((_QWORD *)this + 51),
                               *v11,
                               *v18,
                               *v14,
                               1),
                  Instance >= 0) )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v11);
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v11)->lpVtbl[2].AddRef)(*v11, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v20 = (struct _DPA *)*((_QWORD *)this + 58);
                  v21 = v20 ? *(_DWORD *)v20 : 0;
                  if ( i >= v21 )
                    break;
                  Ptr = DPA_GetPtr(v20, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v11);
                }
              }
              v23 = (HWND)*((_QWORD *)this + 50);
              if ( v23 )
                SetWindowPos(v23, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v33);
                v24 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  *((_DWORD *)this + 122) = 1;
                  v27 = (HWND)*((_QWORD *)this + 43);
                  if ( v27 )
                    SendMessageW(v27, 0xBu, 0LL, 0LL);
                  ((void (__fastcall *)(IUnknown *))(*v24)->lpVtbl[3].AddRef)(*v24);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IUpdatableItemSet>((__int64 *)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                ILFree(*((LPITEMIDLIST *)this + 39));
                *((_QWORD *)this + 39) = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *((_QWORD *)this + 42) = 0LL;
                *v24 = *v11;
                *v11 = 0LL;
                *((_QWORD *)this + 43) = *v18;
                *v18 = 0LL;
                SafeRelease<IUpdatableItemSet>((__int64 *)this + 45);
                *((_QWORD *)this + 45) = *v14;
                *v14 = 0LL;
                if ( *((_QWORD *)this + 51) )
                {
                  v35 = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, const struct _ITEMIDLIST_ABSOLUTE **))(*v24)->lpVtbl->QueryInterface)(
                         *v24,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &v35) < 0
                    || (v33 = 0,
                        (*(int (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *, int *))(*(_QWORD *)v35 + 24LL))(
                          v35,
                          &v33) >= 0)
                    && (v33 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v32);
                  }
                  if ( v35 )
                    (*(void (__fastcall **)(const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v35 + 16LL))(v35);
                }
                if ( v34 )
                {
                  v25 = (HWND)*((_QWORD *)this + 43);
                  if ( v25 )
                    SetFocus(v25);
                }
                goto LABEL_20;
              }
            }
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Pidl_Set((char *)this + 320, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 38);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 42);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_20:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v16 = v32;
  v32 = 0LL;
  if ( v16 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return (unsigned int)Instance;
}
