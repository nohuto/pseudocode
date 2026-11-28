/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x180082C60
 * Callers:
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x18013680C (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x180274050 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHFusionCreateWindowEx @ 0x180061754 (SHFusionCreateWindowEx.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180070CB0 (-QueryInterface@CDesktopBrowser@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CDesktopBrowser@@UEAAKXZ @ 0x180070D80 (-AddRef@CDesktopBrowser@@UEAAKXZ.c)
 *     ?GetWindow@CDesktopBrowser@@UEAAJPEAPEAUHWND__@@@Z @ 0x180070DC0 (-GetWindow@CDesktopBrowser@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007D9F4 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x18007FD34 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x180082720 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082A90 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x18008365C (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x18008385C (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x180083B34 (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180085C3C (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     IUnknown_BeginBrowserProgressSession @ 0x1800884F8 (IUnknown_BeginBrowserProgressSession.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800B6050 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800B60C8 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     GetUIThreadThumbnailCache @ 0x1800BC06C (GetUIThreadThumbnailCache.c)
 *     GetStackedKeyFromIDList @ 0x1800BEC84 (GetStackedKeyFromIDList.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800EC7A8 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z @ 0x180136310 (-OnViewWindowCreated@CDesktopBrowser@@UEAAJPEAUHWND__@@@Z.c)
 *     LogicalViewModeFromViewMode @ 0x18014F2A0 (LogicalViewModeFromViewMode.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ViewModeFromSVID @ 0x18020F950 (ViewModeFromSVID.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x18027D50C (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ?_UseClassicViewState@@YAHXZ @ 0x1802894C8 (-_UseClassicViewState@@YAHXZ.c)
 */

__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        struct _GUID *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  DWORD CurrentThreadId; // eax
  bool v14; // zf
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  int v17; // eax
  ULONG (__stdcall *AddRef)(IShellBrowser *); // rbx
  struct _GUID **v19; // r13
  __int64 (__fastcall *v20)(CDesktopBrowser *, HWND *); // rdi
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  HRESULT (__stdcall *QueryInterface)(IShellBrowser *, const IID *const, void **); // rdi
  IUnknown *v24; // rcx
  __int64 v25; // rbx
  __int64 (__fastcall *v26)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  __int64 v27; // rcx
  CDefView *v28; // rcx
  LONG WindowLongW; // eax
  __int64 v30; // rbx
  __int64 (__fastcall *v31)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  HRESULT (__fastcall ***v32)(CDesktopBrowser *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v33)(CDesktopBrowser *, const struct _GUID *, void **); // rdi
  int v34; // eax
  __int64 v35; // rbx
  __int64 (__fastcall *v36)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  int v37; // eax
  int v38; // ecx
  int v39; // r15d
  HRESULT (__fastcall *v40)(CDesktopBrowser *, const struct _GUID *, void **); // rdi
  HRESULT v41; // eax
  __int16 ViewFlags; // ax
  char v43; // dl
  IUnknown *v44; // rcx
  HWND v45; // rcx
  bool v46; // cl
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(IUnknown **, unsigned int, _QWORD *, struct _GUID *); // rdi
  int v50; // eax
  CDesktopBrowser *v51; // rbx
  __int64 (__fastcall *v52)(CDesktopBrowser *); // rdi
  __int64 (__fastcall *v54)(CDesktopBrowser *__hidden, HWND); // rdi
  __int64 v55; // rsi
  __int64 v56; // rdx
  __int64 v57; // rbx
  __int64 v58; // rax
  struct IShellViewVtbl *v59; // rax
  char v60; // al
  int InitialCollection; // [rsp+60h] [rbp-69h]
  _BYTE v63[16]; // [rsp+78h] [rbp-51h] BYREF
  void *v64; // [rsp+88h] [rbp-41h] BYREF
  CDesktopBrowser *v65; // [rsp+90h] [rbp-39h] BYREF
  void *v66; // [rsp+98h] [rbp-31h] BYREF
  unsigned int v67; // [rsp+A0h] [rbp-29h] BYREF
  struct _GUID v68[2]; // [rsp+A4h] [rbp-25h] BYREF

  *a10 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v14 = *((_QWORD *)this + 78) == 0LL;
  *((_DWORD *)this + 343) = CurrentThreadId;
  if ( v14 && a2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 104), (IUnknown *)this);
    IUnknown_SetSite(*((IUnknown **)this + 162), (IUnknown *)this);
    v68[0].Data1 = 0;
    if ( *((_QWORD *)this + 104) )
    {
      v15 = *((_QWORD *)this + 104);
      if ( v15 )
      {
        v16 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v15 + 24LL);
        v17 = v16 == CBaseShellFolderViewCB::MessageSFVCB
            ? CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x64u, 0LL, v68)
            : v16(*((IUnknown ***)this + 104), 100u, 0LL, v68);
      }
      else
      {
        v17 = -2147467263;
      }
      if ( v17 >= 0 && v68[0].Data1 )
        return 2147942405LL;
    }
    *((_QWORD *)this + 68) = a2;
    AddRef = a2->lpVtbl->AddRef;
    if ( (char *)AddRef == (char *)CDesktopBrowser::AddRef )
      CDesktopBrowser::AddRef((CDesktopBrowser *)a2);
    else
      ((void (__fastcall *)(struct IShellBrowser *))AddRef)(a2);
    v19 = (struct _GUID **)((char *)this + 616);
    v20 = *(__int64 (__fastcall **)(CDesktopBrowser *, HWND *))(**((_QWORD **)this + 68) + 24LL);
    if ( v20 == CDesktopBrowser::GetWindow )
      CDesktopBrowser::GetWindow(*((CDesktopBrowser **)this + 68), (HWND *)this + 77);
    else
      v20(*((CDesktopBrowser **)this + 68), (HWND *)this + 77);
    v21 = *((_QWORD *)this + 104);
    if ( v21 )
    {
      v22 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v21 + 24LL);
      if ( v22 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x2Eu, 0LL, *v19);
      else
        v22(*((IUnknown ***)this + 104), 46u, 0LL, *v19);
    }
    InitialCollection = 0;
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v63, *((struct IUnknown **)this + 68));
    SafeRelease<IShellItemArray>((__int64 *)this + 160);
    IUnknown_QueryService(
      *((IUnknown **)this + 68),
      &IID_ITrackEvents,
      &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
      (void **)this + 160);
    TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 0);
    IUnknown_BeginBrowserProgressSession(*((_QWORD *)this + 68), (char *)this + 1116);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 66))(
      *((_QWORD *)this + 66),
      &GUID_000214e5_0000_0000_c000_000000000046,
      (char *)this + 584);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 66))(
      *((_QWORD *)this + 66),
      &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
      (char *)this + 592);
    QueryInterface = a2->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CDesktopBrowser::QueryInterface )
      CDesktopBrowser::QueryInterface(
        (CDesktopBrowser *)a2,
        &GUID_000214f1_0000_0000_c000_000000000046,
        (void **)this + 69);
    else
      ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))QueryInterface)(
        a2,
        &GUID_000214f1_0000_0000_c000_000000000046,
        (char *)this + 552);
    v24 = (IUnknown *)*((_QWORD *)this + 17);
    *(_QWORD *)&v68[0].Data2 = 0LL;
    *((_DWORD *)this + 353) = IUnknown_QueryService(
                                v24,
                                (const GUID *const)&SID_TouchViewController,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                (void **)&v68[0].Data2) == 0;
    *((_DWORD *)this + 340) |= a5;
    CDefView::_ApplySettings(this, 0, 0);
    v25 = *((_QWORD *)this + 104);
    if ( v25 )
    {
      v26 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v25 + 24LL);
      if ( v26 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x63u, 0LL, a3);
      else
        v26(*((IUnknown ***)this + 104), 99u, 0LL, a3);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 162) + 72LL))(
      *((_QWORD *)this + 162),
      (unsigned int)a5,
      (unsigned int)a6);
    *((_DWORD *)this + 198) &= ~0x10000000u;
    *((_DWORD *)this + 198) |= (((unsigned __int8)(a5 & a6 & 0x20) >> 5) & 1) << 28;
    if ( (a4 & 2) != 0 )
    {
      if ( a8 )
      {
        v58 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
        if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
          v58 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
        if ( v58 )
        {
          if ( (int)ViewModeFromSVID(a8, &v67) < 0 )
            goto LABEL_23;
          v27 = v67;
          goto LABEL_96;
        }
      }
      v27 = (unsigned int)a7;
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
LABEL_96:
        v55 = *((_QWORD *)this + 162);
        v57 = (unsigned int)LogicalViewModeFromViewMode(v27);
        (*(void (__fastcall **)(__int64, __int64, __int64))(v56 + 56))(v55, v57, 0xFFFFFFFFLL);
      }
    }
LABEL_23:
    if ( a3 && !*((_DWORD *)this + 353) )
    {
      if ( (unsigned int)_UseClassicViewState() )
      {
        v66 = 0LL;
        if ( IUnknown_QueryService(
               (IUnknown *)a3,
               (const GUID *const)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &v66) >= 0 )
        {
          v64 = 0LL;
          if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v66 + 80LL))(
                 v66,
                 &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                 &v64) >= 0 )
            (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v64);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v64);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v66);
      }
      v59 = *(struct IShellViewVtbl **)&a3->Data1;
      v65 = 0LL;
      if ( ((int (__fastcall *)(struct _GUID *, GUID *, CDesktopBrowser **))v59->QueryInterface)(
             a3,
             &GUID_61b0df1c_3051_427d_bbcd_4e72db183be5,
             &v65) >= 0
        && (*(int (__fastcall **)(CDesktopBrowser *, unsigned int *))(*(_QWORD *)v65 + 24LL))(v65, &v67) >= 0 )
      {
        v64 = 0LL;
        if ( IUnknown_QueryService(
               (IUnknown *)a3,
               (const GUID *const)&SID_ViewSettings,
               &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
               &v64) >= 0 )
        {
          v60 = v67;
          if ( (v67 & 2) != 0 )
          {
            v66 = 0LL;
            if ( (*(int (__fastcall **)(void *, GUID *, void **))(*(_QWORD *)v64 + 80LL))(
                   v64,
                   &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                   &v66) >= 0 )
              (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 162) + 88LL))(*((_QWORD *)this + 162), v66);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v66);
            v60 = v67;
          }
          if ( (v60 & 1) != 0
            && (*(int (__fastcall **)(void *, unsigned __int8 *, void **))(*(_QWORD *)v64 + 24LL))(
                 v64,
                 &v68[0].Data4[4],
                 &v66) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, unsigned __int8 *, _QWORD))(**((_QWORD **)this + 162) + 32LL))(
              *((_QWORD *)this + 162),
              &v68[0].Data4[4],
              (unsigned int)v66);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v64);
      }
      if ( v65 )
        (*(void (__fastcall **)(CDesktopBrowser *))(*(_QWORD *)v65 + 16LL))(v65);
    }
    GetStackedKeyFromIDList(0LL);
    *((_DWORD *)this + 338) = *((_QWORD *)this + 67) != 0LL;
    CDefView::_RegisterWindow(v28);
    WindowLongW = GetWindowLongW((HWND)*v19, -20);
    if ( SHFusionCreateWindowEx(
           WindowLongW & 0x400000,
           L"SHELLDLL_DefView",
           0LL,
           0x46010000u,
           a9->left,
           a9->top,
           a9->right - a9->left,
           a9->bottom - a9->top,
           (HWND)*v19,
           0LL,
           g_hinst,
           this) )
    {
      *a10 = (HWND)*((_QWORD *)this + 78);
      v30 = *((_QWORD *)this + 104);
      if ( v30 )
      {
        v31 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v30 + 24LL);
        if ( v31 == CBaseShellFolderViewCB::MessageSFVCB )
          CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0xFu, *((_QWORD **)this + 78), 0LL);
        else
          ((void (__fastcall *)(_QWORD, __int64, _QWORD))v31)(*((_QWORD *)this + 104), 15LL, *((_QWORD *)this + 78));
      }
      v32 = (HRESULT (__fastcall ***)(CDesktopBrowser *, const struct _GUID *, void **))*((_QWORD *)this + 68);
      if ( v32 )
      {
        v33 = **v32;
        v34 = v33 == CDesktopBrowser::QueryInterface
            ? CDesktopBrowser::QueryInterface(
                *((CDesktopBrowser **)this + 68),
                &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c,
                (void **)&v65)
            : v33(*((CDesktopBrowser **)this + 68), &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, (void **)&v65);
        if ( v34 >= 0 )
        {
          v54 = *(__int64 (__fastcall **)(CDesktopBrowser *__hidden, HWND))(*(_QWORD *)v65 + 24LL);
          if ( v54 == CDesktopBrowser::OnViewWindowCreated )
            CDesktopBrowser::OnViewWindowCreated(v65, *((HWND *)this + 78));
          else
            v54(v65, *((HWND *)this + 78));
          (*(void (__fastcall **)(CDesktopBrowser *))(*(_QWORD *)v65 + 16LL))(v65);
        }
      }
      v35 = *((_QWORD *)this + 104);
      if ( v35 )
      {
        v36 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v35 + 24LL);
        if ( v36 == CBaseShellFolderViewCB::MessageSFVCB )
          v37 = CBaseShellFolderViewCB::MessageSFVCB(
                  *((IUnknown ***)this + 104),
                  0x5Eu,
                  0LL,
                  (struct _GUID *)((char *)this + 408));
        else
          v37 = v36(*((IUnknown ***)this + 104), 94u, 0LL, (struct _GUID *)((char *)this + 408));
        v38 = v37;
        v39 = -2147467263;
      }
      else
      {
        v39 = -2147467263;
        v38 = -2147467263;
      }
      *((_DWORD *)this + 107) = v38 >= 0;
      CDefView::_ApplySettings(this, 0, 1);
      *((_DWORD *)this + 198) |= 0x4000u;
      *((_DWORD *)this + 256) = 1;
      v40 = (HRESULT (__fastcall *)(CDesktopBrowser *, const struct _GUID *, void **))***((_QWORD ***)this + 68);
      if ( v40 == CDesktopBrowser::QueryInterface )
        v41 = CDesktopBrowser::QueryInterface(
                *((CDesktopBrowser **)this + 68),
                &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
                &v64);
      else
        v41 = v40(*((CDesktopBrowser **)this + 68), &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57, &v64);
      if ( v41 >= 0 )
      {
        (*(void (__fastcall **)(void *, CDefView *))(*(_QWORD *)v64 + 88LL))(v64, this);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v64 + 16LL))(v64);
      }
      if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 353) )
        CDefView::_SelectFromPreviousView(this, (IUnknown *)a3);
      if ( (CDefView::_GetViewFlags(this) & 0x1000) != 0 )
        goto LABEL_75;
      ViewFlags = CDefView::_GetViewFlags(this);
      v43 = 16;
      if ( (ViewFlags & 0x800) == 0 )
        v43 = 80;
      if ( (a4 & 1) == 0 )
        v43 |= 8u;
      if ( (a4 & 8) == 0 )
        v43 |= 1u;
      InitialCollection = CDefView::_CreateInitialCollection((__int64)this, v43);
      if ( InitialCollection >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct _GUID *, GUID *, char *))(**((_QWORD **)this + 66) + 64LL))(
          *((_QWORD *)this + 66),
          *v19,
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 704);
        if ( (*((_DWORD *)this + 198) & 0x10000000) == 0 )
        {
          v44 = (IUnknown *)*((_QWORD *)this + 17);
          v66 = 0LL;
          if ( IUnknown_QueryService(
                 v44,
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v66) < 0 )
          {
            v45 = (HWND)*((_QWORD *)this + 79);
            if ( v45 )
              v46 = RegisterDragDrop(v45, (LPDROPTARGET)this + 8) >= 0;
            else
              v46 = 0;
            *((_DWORD *)this + 198) &= ~0x200u;
            *((_DWORD *)this + 198) |= v46 << 9;
          }
          ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v66);
        }
        PostMessageW(*((HWND *)this + 78), 0x4A5u, 0LL, 0LL);
        v48 = *((_QWORD *)this + 104);
        if ( v48 )
        {
          v49 = *(__int64 (__fastcall **)(IUnknown **, unsigned int, _QWORD *, struct _GUID *))(*(_QWORD *)v48 + 24LL);
          if ( v49 == CBaseShellFolderViewCB::MessageSFVCB )
            v50 = CBaseShellFolderViewCB::MessageSFVCB(*((IUnknown ***)this + 104), 0x14u, 0LL, 0LL);
          else
            v50 = ((__int64 (__fastcall *)(_QWORD, __int64, _QWORD))v49)(*((_QWORD *)this + 104), 20LL, 0LL);
          v39 = v50;
        }
        if ( v39 >= 0 )
          CDefView::_AddCopyHook(this);
        v51 = (CDesktopBrowser *)*((_QWORD *)this + 17);
        if ( !v51 )
        {
          if ( !*((_QWORD *)this + 68) )
          {
LABEL_72:
            if ( (*((_DWORD *)this + 198) & 0x10000000) == 0 && (a4 & 0x10) == 0 )
              GetUIThreadThumbnailCache(v47, (char *)this + 1328);
            goto LABEL_75;
          }
          v51 = (CDesktopBrowser *)*((_QWORD *)this + 68);
        }
        *((_QWORD *)this + 168) = v51;
        v52 = *(__int64 (__fastcall **)(CDesktopBrowser *))(*(_QWORD *)v51 + 8LL);
        if ( v52 == CDesktopBrowser::AddRef )
          CDesktopBrowser::AddRef(v51);
        else
          v52(v51);
        if ( !*((_DWORD *)this + 227) )
          IUnknown_ProfferService(*((_QWORD *)this + 168), &IID_IFolderView, (char *)this + 192);
        if ( !*((_DWORD *)this + 228) )
          IUnknown_ProfferService(*((_QWORD *)this + 168), &IID_INewMenuClient, (char *)this + 192);
        if ( !*((_DWORD *)this + 229) )
          IUnknown_ProfferService(*((_QWORD *)this + 168), &IID_IInvocationLocation, (char *)this + 192);
        goto LABEL_72;
      }
      CDefView::_DestroyView(this, 1);
    }
    else
    {
      InitialCollection = -2147467259;
    }
LABEL_75:
    ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>(&v68[0].Data2);
    CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v63);
    TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
    return (unsigned int)InitialCollection;
  }
  return 2147549183LL;
}
