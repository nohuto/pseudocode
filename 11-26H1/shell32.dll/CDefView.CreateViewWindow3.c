/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIFrameTelemetry@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA?AW4Variant_60945864@@W4VariantReportingKind@3@_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60945864@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62039392@@@details@wil@@QEAA_NXZ
 *     ?_AddCopyHook@CDefView@@AEAAXXZ
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_RegisterWindow@CDefView@@AEAAXXZ
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsSearchResultsFolder@CDefView@@QEAA_NXZ
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DelayLoadCC
 *     IsEqualGUID
 *     SHActivateContext
 *     SHDeactivateContext
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        FOLDERVIEWMODE a7,
        struct _GUID *a8,
        const struct tagRECT *a9,
        HWND *a10)
{
  __int64 v14; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // esi
  __int64 v19; // rcx
  enum FOLDERVIEWMODE Size; // ecx
  unsigned int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  CDefView *v24; // rcx
  HWND v25; // rcx
  LONG bottom; // ebx
  LONG right; // r15d
  DWORD v28; // r13d
  ULONG Y; // eax
  int nHeight; // ebx
  int nWidth; // r15d
  HWND Window; // rbx
  int InitialCollection; // ebx
  __int64 v34; // rcx
  int (__fastcall ***v35)(_QWORD, GUID *, HINSTANCE *); // rcx
  __int64 v36; // rcx
  int v37; // eax
  unsigned __int8 Variant; // al
  void *v39; // rdx
  HRESULT DWORD; // eax
  HRESULT v41; // eax
  int v42; // eax
  int v43; // edx
  HWND v44; // rcx
  HRESULT v45; // eax
  int v46; // ecx
  __int64 v47; // rcx
  const struct _GUID *v48; // rcx
  HWND hWndParent; // [rsp+60h] [rbp-59h]
  HCURSOR v50[2]; // [rsp+70h] [rbp-49h] BYREF
  ULONG_PTR ulCookie; // [rsp+80h] [rbp-39h] BYREF
  HINSTANCE hInstance; // [rsp+88h] [rbp-31h] BYREF
  _EVENT_DATA_DESCRIPTOR value; // [rsp+90h] [rbp-29h] BYREF
  int v54; // [rsp+A0h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+A8h] [rbp-11h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+3Fh]

  *a10 = 0LL;
  *((_DWORD *)this + 365) = GetCurrentThreadId();
  if ( !*((_QWORD *)this + 90) && a2 )
  {
    IUnknown_SetSite(*((IUnknown **)this + 116), (IUnknown *)this);
    IUnknown_SetSite(*((IUnknown **)this + 173), (IUnknown *)this);
    v54 = 0;
    v14 = *((_QWORD *)this + 116);
    if ( v14
      && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, 100LL, 0LL, &v54) >= 0
      && v54 )
    {
      return 2147942405LL;
    }
    *((_QWORD *)this + 80) = a2;
    ((void (__fastcall *)(struct IShellBrowser *))a2->lpVtbl->AddRef)(a2);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 80) + 24LL))(
      *((_QWORD *)this + 80),
      (char *)this + 712);
    v16 = *((_QWORD *)this + 116);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v16 + 24LL))(
        v16,
        46LL,
        0LL,
        *((_QWORD *)this + 89));
    }
    CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v50, *((struct IUnknown **)this + 80));
    SafeRelease<IUpdatableItemSet>((IUnknown *)this + 171);
    IUnknown_QueryService(
      *((IUnknown **)this + 80),
      &IID_ITrackEvents,
      &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
      (void **)this + 171);
    TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 0);
    IUnknown_BeginBrowserProgressSession(*((struct IUnknown **)this + 80), (unsigned int *)this + 310);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 78))(
      *((_QWORD *)this + 78),
      &GUID_000214e5_0000_0000_c000_000000000046,
      (char *)this + 680);
    (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 78))(
      *((_QWORD *)this + 78),
      &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
      (char *)this + 688);
    ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_000214f1_0000_0000_c000_000000000046,
      (char *)this + 648);
    ppvOut = 0LL;
    *((_DWORD *)this + 378) = IUnknown_QueryService(
                                *((IUnknown **)this + 18),
                                (const GUID *const)&SID_TouchViewController,
                                &GUID_00000000_0000_0000_c000_000000000046,
                                &ppvOut) == 0;
    *((_DWORD *)this + 362) |= a5;
    CDefView::_ApplySettings(this, 0, 0);
    v17 = *((_QWORD *)this + 116);
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, IUnknown *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 173) + 72LL))(
      *((_QWORD *)this + 173),
      (unsigned int)a5,
      (unsigned int)a6);
    *((_DWORD *)this + 222) &= ~0x10000000u;
    *((_DWORD *)this + 222) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) != 0 ? 0x10000000 : 0;
    v18 = 2;
    if ( (a4 & 2) != 0 )
    {
      if ( !a8 || IsEqualGUID(a8, &VID_DefaultView) )
      {
        Size = a7;
        if ( (unsigned int)(a7 - 1) <= 7 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        value.Size = 0;
        if ( (int)ViewModeFromSVID(v19, (__int64)&value.Size) >= 0 )
        {
          Size = value.Size;
LABEL_17:
          v21 = LogicalViewModeFromViewMode(Size);
          (*(void (__fastcall **)(__int64, _QWORD, __int64))(v22 + 56))(v23, v21, 0xFFFFFFFFLL);
        }
      }
    }
    CDefView::_InitFromPreviousView(this, a3);
    GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 78), (struct _tagpropertykey *)((char *)this + 1024));
    *((_DWORD *)this + 360) = *((_QWORD *)this + 79) != 0LL;
    CDefView::_RegisterWindow(v24);
    hInstance = g_hinst;
    v25 = (HWND)*((_QWORD *)this + 89);
    hWndParent = v25;
    value.Size = a9->top;
    bottom = a9->bottom;
    LODWORD(value.Ptr) = a9->left;
    right = a9->right;
    v28 = (GetWindowLongW(v25, -20) & 0x400000) != 0 ? 0x400000 : 0;
    ulCookie = 0LL;
    if ( !SHActivateContext(&ulCookie) )
    {
      goto LABEL_91;
    }
    Y = value.Size;
    nHeight = bottom - value.Size;
    nWidth = right - LODWORD(value.Ptr);
    if ( g_hActCtx != (HANDLE)-3LL )
    {
      DelayLoadCC();
      Y = value.Size;
    }
    Window = CreateWindowExW(
               v28,
               L"SHELLDLL_DefView",
               0LL,
               0x46010000u,
               value.Ptr,
               Y,
               nWidth,
               nHeight,
               hWndParent,
               0LL,
               hInstance,
               this);
    SHDeactivateContext(ulCookie);
    if ( !Window )
    {
LABEL_91:
      InitialCollection = -2147467259;
LABEL_92:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppvOut);
      CAutoWaitCursor::~CAutoWaitCursor(v50);
      TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
      return (unsigned int)InitialCollection;
    }
    InitialCollection = 0;
    *a10 = (HWND)*((_QWORD *)this + 90);
    v34 = *((_QWORD *)this + 116);
    if ( v34 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v34 + 24LL))(
        v34,
        15LL,
        *((_QWORD *)this + 90),
        0LL);
    }
    hInstance = 0LL;
    v35 = (int (__fastcall ***)(_QWORD, GUID *, HINSTANCE *))*((_QWORD *)this + 80);
    if ( v35 && (**v35)(v35, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, &hInstance) >= 0 )
    {
      (*(void (__fastcall **)(HINSTANCE, _QWORD))(*(_QWORD *)hInstance + 24LL))(hInstance, *((_QWORD *)this + 90));
      (*(void (__fastcall **)(HINSTANCE))(*(_QWORD *)hInstance + 16LL))(hInstance);
    }
    v36 = *((_QWORD *)this + 116);
    if ( v36 )
    {
      v37 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v36 + 24LL))(
              v36,
              94LL,
              0LL,
              (char *)this + 504);
    }
    else
    {
      v37 = -2147467263;
    }
    *((_DWORD *)this + 131) = v37 >= 0;
    CDefView::_ApplySettings(this, 0, 1);
    *((_DWORD *)this + 280) = 1;
    *((_DWORD *)this + 222) |= 0x4000u;
    ulCookie = 0LL;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, ULONG_PTR *))this + 80))(
           *((_QWORD *)this + 80),
           &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
           &ulCookie) >= 0 )
    {
      (*(void (__fastcall **)(ULONG_PTR, CDefView *))(*(_QWORD *)ulCookie + 88LL))(ulCookie, this);
      (*(void (__fastcall **)(ULONG_PTR))(*(_QWORD *)ulCookie + 16LL))(ulCookie);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl) )
    {
      if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 )
      {
        if ( !*((_DWORD *)this + 378) )
        {
          CDefView::_SelectFromPreviousView((LPITEMIDLIST *)this, a3);
        }
        if ( CDefView::IsSearchResultsFolder(this) )
        {
          Variant = wil::details::FeatureImpl<__WilFeatureTraits_Feature_60945864>::__private_GetVariant((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_60945864>::GetImpl'::`2'::impl);
          if ( Variant != 1 )
          {
            switch ( Variant )
            {
              case 2u:
                v39 = &unk_1807246D8;
                goto LABEL_45;
              case 3u:
                v39 = &unk_180724708;
                goto LABEL_45;
              case 4u:
                v39 = &unk_180724740;
                v18 = 3;
LABEL_45:
                value.Ptr = 0LL;
                if ( (int)CreateSortColumnArray(
                            0LL,
                            (__int64)v39,
                            v18,
                            (__int64)&GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                            (__int64)&value) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, ULONGLONG))(**((_QWORD **)this + 173) + 88LL))(
                    *((_QWORD *)this + 173),
                    value.Ptr);
                }
                wil::com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>::~com_ptr_t<IFrameTelemetry,wil::err_returncode_policy>(&value);
                goto LABEL_51;
            }
          }
          v39 = &unk_1807246C0;
          v18 = 1;
          goto LABEL_45;
        }
      }
    }
    else if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 378) )
    {
      CDefView::_SelectFromPreviousView((LPITEMIDLIST *)this, a3);
    }
LABEL_51:
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_62039392>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62039392>::GetImpl'::`2'::impl)
      || !*((_QWORD *)this + 101)
      || !CDefView::IsSearchResultsFolder(this) )
    {
LABEL_61:
      if ( !CDefView::_IsCollectionProvider(this) )
      {
        v42 = CDefView::_GetViewFlags((__int64)this) & 0x800;
        v43 = v42 != 0 ? 16 : 80;
        if ( (a4 & 1) == 0 )
        {
          v43 = v42 != 0 ? 24 : 88;
        }
        if ( (a4 & 8) == 0 )
        {
          LOWORD(v43) = v43 | 1;
        }
        InitialCollection = CDefView::_CreateInitialCollection((unsigned __int64)this, v43);
        if ( InitialCollection < 0 )
        {
          CDefView::_DestroyView(this, 1);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 78) + 64LL))(
            *((_QWORD *)this + 78),
            *((_QWORD *)this + 89),
            &GUID_00000122_0000_0000_c000_000000000046,
            (char *)this + 800);
          if ( (*((_DWORD *)this + 222) & 0x10000000) == 0 )
          {
            value.Ptr = 0LL;
            if ( IUnknown_QueryService(
                   *((IUnknown **)this + 18),
                   (const GUID *const)&SID_SNoViewDropTarget,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   (void **)&value) < 0 )
            {
              v44 = (HWND)*((_QWORD *)this + 91);
              if ( v44 )
              {
                v45 = RegisterDragDrop(v44, (LPDROPTARGET)this + 8);
                v46 = 0;
                if ( v45 >= 0 )
                {
                  v46 = 512;
                }
              }
              else
              {
                v46 = 0;
              }
              *((_DWORD *)this + 222) &= ~0x200u;
              *((_DWORD *)this + 222) |= v46;
            }
            wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&value);
          }
          PostMessageW(*((HWND *)this + 90), 0x4A5u, 0LL, 0LL);
          v47 = *((_QWORD *)this + 116);
          if ( v47 && (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v47 + 24LL))(v47, 20LL, 0LL) >= 0 )
          {
            CDefView::_AddCopyHook(this);
          }
          v48 = (const struct _GUID *)*((_QWORD *)this + 18);
          if ( v48 || (v48 = (const struct _GUID *)*((_QWORD *)this + 80)) != 0LL )
          {
            *((_QWORD *)this + 179) = v48;
            (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v48->Data1 + 8LL))(v48);
            if ( !*((_DWORD *)this + 251) )
            {
              IUnknown_ProfferService(*((_QWORD *)this + 179), (__int64)&IID_IFolderView, (__int64)this + 200);
            }
            if ( !*((_DWORD *)this + 252) )
            {
              IUnknown_ProfferService(*((_QWORD *)this + 179), (__int64)&IID_INewMenuClient, (__int64)this + 200);
            }
            if ( !*((_DWORD *)this + 253) )
            {
              IUnknown_ProfferService(
                *((_QWORD *)this + 179),
                (__int64)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
                (__int64)this + 200);
            }
          }
          if ( !(a4 & 0x10 | *((_DWORD *)this + 222) & 0x10000000) )
          {
            GetUIThreadThumbnailCache(v48, (void **)this + 177);
          }
        }
      }
      goto LABEL_92;
    }
    *(_QWORD *)&value.Size = 0LL;
    if ( SHGetViewStatePropertyBag(
           *((LPCITEMIDLIST *)this + 101),
           L"Shell",
           5u,
           &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
           (void **)&value.Size) >= 0 )
    {
      LODWORD(value.Ptr) = 0;
      DWORD = PSPropertyBag_ReadDWORD(
                *(IPropertyBag **)&value.Size,
                L"SearchContentViewFirstUseApplied",
                (DWORD *)&value);
      if ( DWORD == -2147024894 )
      {
        goto LABEL_58;
      }
      if ( DWORD < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          9973LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)DWORD);
      }
      else if ( !LODWORD(value.Ptr) )
      {
LABEL_58:
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 173) + 56LL))(
          *((_QWORD *)this + 173),
          5LL,
          0xFFFFFFFFLL);
        v41 = PSPropertyBag_WriteDWORD(*(IPropertyBag **)&value.Size, L"SearchContentViewFirstUseApplied", 1u);
        if ( v41 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            9979LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v41);
        }
      }
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&value.Size);
    goto LABEL_61;
  }
  return 2147549183LL;
}
