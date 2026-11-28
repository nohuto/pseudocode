/*
 * XREFs of ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180088230
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18001D390 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001F2C4 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18004CBB8 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x18004CD30 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ?s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z @ 0x18006AEDC (-s_ClearIndexedViewItemEntry@CListViewHost@@CAXPEAUINDEXED_VIEW_ITEM_ENTRY@@@Z.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x18006AF40 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180077DBC (DPA_Destroy.c)
 *     DSA_DestroyCallback @ 0x180077E34 (DSA_DestroyCallback.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800BC4C4 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z @ 0x180136118 (-_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180136778 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefacto.c)
 *     ?_EndListViewDoneEvent@CListViewHost@@AEAAXXZ @ 0x180144014 (-_EndListViewDoneEvent@CListViewHost@@AEAAXXZ.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x18016A410 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1801963D0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     _GetProcFromComCtl32 @ 0x1801AC3C8 (_GetProcFromComCtl32.c)
 *     ?_SetListViewAccName@CListViewHost@@AEAAXXZ @ 0x1801BCF38 (-_SetListViewAccName@CListViewHost@@AEAAXXZ.c)
 *     ??0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z @ 0x18020462C (--0_lambda_d149519b8a064852313c1a08d1b4e2cb_@@QEAA@AEAPEAXAEAPEAUHINSTANCE__@@@Z.c)
 *     ??1IconLayoutEngine@@QEAA@XZ @ 0x1802A4EAC (--1IconLayoutEngine@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x18032009C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x18048CCB4 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z @ 0x18048F918 (-_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
LRESULT __fastcall CListViewHost::s_ListViewSubclassWndProc(
        wil::details::in1diag3 *hWnd,
        UINT uMsg,
        const char *wParam,
        _DWORD *lParam,
        UINT_PTR uIdSubclass,
        volatile signed __int32 *dwRefData)
{
  __int64 v9; // rsi
  int v10; // edi
  unsigned int v11; // ebx
  HWND Focus; // rax
  unsigned int v13; // edi
  CListViewHost *v14; // rcx
  bool v15; // dl
  __int64 (__fastcall *v16)(wil::details::in1diag3 *, __int64, const char *, _DWORD *); // rax
  HWND Ancestor; // rax
  CListViewHost *v18; // r14
  signed int v19; // edi
  int *v20; // rax
  int v21; // ecx
  signed int v22; // eax
  __int64 (__fastcall *v23)(wil::details::in1diag3 *, _QWORD, const char *, _DWORD *); // rax
  unsigned int v24; // ebx
  __int64 (__fastcall *v25)(wil::details::in1diag3 *, _QWORD, const char *, _DWORD *); // rax
  HWND v26; // rdi
  HWND v27; // rbx
  SHORT KeyState; // ax
  __int64 v29; // rcx
  _lambda_d149519b8a064852313c1a08d1b4e2cb_ *v30; // rbx
  __int64 v31; // rcx
  unsigned int v32; // r8d
  wil::details_abi *v33; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v35; // rdx
  int v36; // r8d
  CListViewHost *v37; // rbx
  __int64 v38; // rcx
  volatile signed __int32 *v39; // rdi
  struct _DSA *v40; // rcx
  struct _DSA *v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rcx
  void *v49; // rcx
  struct _DPA *v50; // rcx
  struct _DPA *v51; // rcx
  struct _DPA *v52; // rcx
  __int64 v53; // rcx
  char *v55; // [rsp+28h] [rbp-91h]
  int v56[2]; // [rsp+40h] [rbp-79h] BYREF
  __int64 v57; // [rsp+48h] [rbp-71h]
  CListViewHost *v58; // [rsp+50h] [rbp-69h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-61h] BYREF
  wil::details::in1diag3 *pv; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int64 v61; // [rsp+68h] [rbp-51h]
  const char *v62; // [rsp+70h] [rbp-49h]
  _DWORD *v63; // [rsp+78h] [rbp-41h]
  __int128 v64; // [rsp+80h] [rbp-39h]
  HINSTANCE v65; // [rsp+90h] [rbp-29h] BYREF
  VARIANT pvar; // [rsp+98h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  LODWORD(v65) = uMsg;
  v9 = 0LL;
  v58 = (CListViewHost *)dwRefData;
  if ( !dwRefData )
    return v9;
  v10 = 1;
  _InterlockedIncrement(dwRefData + 36);
  v11 = (unsigned int)v65;
  if ( (unsigned int)v65 > 0x204 )
  {
    if ( (_DWORD)v65 == 738 )
    {
      v14 = v58;
      v15 = 1;
      goto LABEL_45;
    }
    if ( (_DWORD)v65 != 4140 && (_DWORD)v65 != 4171 )
      goto LABEL_46;
    v18 = v58;
    if ( (_DWORD)v65 == 4140 )
    {
      v19 = (int)wParam;
    }
    else
    {
      if ( (*lParam & 0x1020B) == 0 )
      {
LABEL_39:
        v23 = (__int64 (__fastcall *)(wil::details::in1diag3 *, _QWORD, const char *, _DWORD *))qword_1807242F8;
        if ( qword_1807242F8 == -1 )
        {
          GetProcFromComCtl32(&qword_1807242F8, 413LL);
          v23 = (__int64 (__fastcall *)(wil::details::in1diag3 *, _QWORD, const char *, _DWORD *))qword_1807242F8;
        }
        if ( v23 )
          v9 = v23(hWnd, v11, wParam, lParam);
        CListViewHost::s_ClearIndexedViewItemEntry((CListViewHost *)((char *)v18 + 1096));
        v10 = 0;
        goto LABEL_46;
      }
      v19 = lParam[1];
    }
    if ( v19 != -1 )
    {
      v20 = (int *)*((_QWORD *)v58 + 20);
      if ( !v20 || (v21 = *v20) == 0 || (v22 = *((_DWORD *)v58 + 42), v22 > v19) || v19 > v21 + v22 - 1 )
      {
        if ( (int)CListViewHost::_GetItem(v58, v19, (struct IItem **)v58 + 137) >= 0 )
          *((_DWORD *)v58 + 278) = v19;
      }
    }
    goto LABEL_39;
  }
  if ( (_DWORD)v65 == 516 )
  {
    Ancestor = GetAncestor((HWND)hWnd, 1u);
    SendMessageW(Ancestor, 0x204u, (WPARAM)wParam, (LPARAM)lParam);
    goto LABEL_46;
  }
  if ( (_DWORD)v65 != 15 )
  {
    if ( (_DWORD)v65 == 61 )
    {
      CListViewHost::_SetListViewAccName(v58);
      goto LABEL_46;
    }
    if ( (_DWORD)v65 != 71 )
    {
      if ( (_DWORD)v65 == 258 )
      {
        if ( wParam == (const char *)9 && GetKeyState(17) >= 0 )
        {
          Focus = GetFocus();
          CListViewHost::_HandleTab(v58, Focus);
        }
        else
        {
          ppvOut = 0LL;
          if ( SHRegGetBoolValueFromHKCUHKLM(
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                 L"TypeAhead",
                 0)
            && IUnknown_QueryService(
                 *((IUnknown **)v58 + 1),
                 &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
                 &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
                 &ppvOut) >= 0 )
          {
            pv = hWnd;
            v61 = (unsigned int)v65;
            v62 = wParam;
            v63 = lParam;
            v64 = 0LL;
            memset(&pvar, 0, sizeof(pvar));
            if ( InitVariantFromBuffer(&pv, 0x30u, &pvar) >= 0 )
            {
              v13 = IUnknown_Exec(ppvOut, &GUID_d4d21454_070f_4033_88f6_1b8d7ba630a9, 12LL, 0LL, &pvar, 0LL);
              VariantClear(&pvar);
              v10 = v13 >> 31;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
        }
      }
      goto LABEL_46;
    }
    if ( !CListViewHost::IsDesktopMultipleWorkAreasAware(v58) )
      goto LABEL_46;
    v15 = 0;
LABEL_45:
    CListViewHost::PrepareForBatchPositionChanges((CListViewHost *)((char *)v14 + 136), v15);
    goto LABEL_46;
  }
  v10 = 0;
  v16 = (__int64 (__fastcall *)(wil::details::in1diag3 *, __int64, const char *, _DWORD *))qword_1807242F8;
  if ( qword_1807242F8 == -1 )
  {
    GetProcFromComCtl32(&qword_1807242F8, 413LL);
    v16 = (__int64 (__fastcall *)(wil::details::in1diag3 *, __int64, const char *, _DWORD *))qword_1807242F8;
  }
  if ( v16 )
    v9 = v16(hWnd, 15LL, wParam, lParam);
  CListViewHost::_EndListViewDoneEvent(v58);
LABEL_46:
  if ( (_DWORD)v65 != (unsigned int)GetDragImageMsg() || !IsAppThemed() || (*((_BYTE *)v58 + 1032) & 0x20) != 0 )
  {
    if ( !v10 )
      goto LABEL_55;
    v24 = (unsigned int)v65;
    v25 = (__int64 (__fastcall *)(wil::details::in1diag3 *, _QWORD, const char *, _DWORD *))qword_1807242F8;
    if ( qword_1807242F8 == -1 )
    {
      GetProcFromComCtl32(&qword_1807242F8, 413LL);
      v25 = (__int64 (__fastcall *)(wil::details::in1diag3 *, _QWORD, const char *, _DWORD *))qword_1807242F8;
    }
    if ( v25 )
    {
      v9 = v25(hWnd, v24, wParam, lParam);
      goto LABEL_55;
    }
  }
  v9 = 0LL;
LABEL_55:
  if ( (_DWORD)v65 == 135 && GetKeyState(17) >= 0 )
  {
    v26 = (HWND)SendMessageW(*((HWND *)v58 + 109), 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v26) )
    {
      v27 = GetFocus();
      KeyState = GetKeyState(16);
      if ( v27 == v26 && KeyState < 0 )
      {
        v9 |= 2uLL;
      }
      else if ( v27 == *((HWND *)v58 + 109) && KeyState >= 0 )
      {
        v9 |= 2uLL;
      }
    }
    goto LABEL_80;
  }
  if ( (_DWORD)v65 == 71 )
  {
    if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v58) )
    {
      CListViewHost::FinishAndSaveBatchPositionChanges((CListViewHost *)(v29 + 136), 0);
      goto LABEL_71;
    }
    if ( (_DWORD)v65 != 738 )
    {
LABEL_71:
      if ( CListViewHost::IsDesktopMultipleWorkAreasAware(v58) )
      {
        v30 = _lambda_d149519b8a064852313c1a08d1b4e2cb_::_lambda_d149519b8a064852313c1a08d1b4e2cb_(
                (_lambda_d149519b8a064852313c1a08d1b4e2cb_ *)&pvar,
                (void **)&v58,
                &v65);
        pv = retaddr;
        v61 = (unsigned __int64)"shell\\shell32\\listviewhost.cpp";
        v62 = "ViewSubclassProc setredraw check";
        LOWORD(v63) = 1591;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::__private_IsEnabledPreCheck((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl);
        v32 = *(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor;
        if ( (*(_DWORD *)Feature_DesktopIconLayoutRefactor__descriptor & 4) == 0 )
          v32 = *(_DWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState(
                             v31,
                             v56);
        LODWORD(ppvOut) = 9;
        WORD2(ppvOut) = 3;
        wil::details::ReportUsageToService(
          (volatile signed __int32 *)&unk_180729CD0,
          0x31C5E6u,
          (v32 >> 10) & 1,
          (v32 >> 11) & 1,
          (__int64)&ppvOut,
          1u,
          0,
          1LL);
        LOBYTE(v33) = 1;
        ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v33);
        v35 = ThreadLocalDataCache;
        *(_QWORD *)v56 = ThreadLocalDataCache;
        v57 = 0LL;
        v36 = 0;
        if ( ThreadLocalDataCache )
        {
          v36 = *((_DWORD *)ThreadLocalDataCache + 4);
          HIDWORD(v57) = v36;
          LODWORD(v57) = **((_DWORD **)ThreadLocalDataCache + 1);
          *((_DWORD *)ThreadLocalDataCache + 4) = v57;
        }
        if ( *(int *)(**(_QWORD **)v30 + 1068LL) > 0 )
        {
          LODWORD(v55) = **((_DWORD **)v30 + 1);
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x63D,
            (unsigned int)"shell\\shell32\\listviewhost.cpp",
            (const char *)0x8000FFFFLL,
            (int)&stru_180678D40,
            v55);
          wil::details::ReportFeatureError(
            (wil::details *)0x8000FFFFLL,
            (__int64)v56,
            (struct wil::ThreadErrorContext *)0x31C5E6,
            (__int64)&pv);
          v36 = HIDWORD(v57);
          v35 = *(struct wil::details_abi::ThreadLocalData **)v56;
        }
        if ( v35 )
          *((_DWORD *)v35 + 4) = v36;
      }
      goto LABEL_80;
    }
LABEL_70:
    CListViewHost::OnDPIChanged(v58);
    goto LABEL_71;
  }
  if ( (_DWORD)v65 == 738 )
    goto LABEL_70;
LABEL_80:
  v37 = v58;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v58 + 36, 0xFFFFFFFF) == 1 && v37 )
  {
    *(_QWORD *)v37 = &CListViewHost::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v37 + 2) = &CListViewHost::`vftable'{for `IOwnerDataCallback'};
    *((_QWORD *)v37 + 3) = &CListViewHost::`vftable'{for `ISubItemCallback'};
    *((_QWORD *)v37 + 4) = &CListViewHost::`vftable'{for `IVisualProperties'};
    *((_QWORD *)v37 + 5) = &CListViewHost::`vftable'{for `ITileViewInfo'};
    *((_QWORD *)v37 + 6) = &CListViewHost::`vftable'{for `IListViewFooterCallback'};
    *((_QWORD *)v37 + 7) = &CListViewHost::`vftable'{for `IHitTestView'};
    *((_QWORD *)v37 + 8) = &CListViewHost::`vftable'{for `IOleWindow'};
    *((_QWORD *)v37 + 9) = &CListViewHost::`vftable'{for `IListControl'};
    *((_QWORD *)v37 + 10) = &CListViewHost::`vftable'{for `IViewSettingsEventSink'};
    *((_QWORD *)v37 + 11) = &CListViewHost::`vftable'{for `ICollectionEventSink'};
    *((_QWORD *)v37 + 12) = &CListViewHost::`vftable'{for `IItemEventSink'};
    *((_QWORD *)v37 + 13) = &CListViewHost::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v37 + 14) = &CListViewHost::`vftable'{for `IObjectProvider'};
    *((_QWORD *)v37 + 15) = &CListViewHost::`vftable'{for `IInputObject'};
    *((_QWORD *)v37 + 16) = &CListViewHost::`vftable'{for `IImageServicesSink'};
    *((_QWORD *)v37 + 17) = &CListViewHost::`vftable'{for `IListViewHost'};
    v38 = *((_QWORD *)v37 + 131);
    *((_QWORD *)v37 + 131) = 0LL;
    if ( v38 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
    v39 = (volatile signed __int32 *)*((_QWORD *)v37 + 112);
    *((_QWORD *)v37 + 112) = 0LL;
    if ( v39 && _InterlockedExchangeAdd(v39 + 2, 0xFFFFFFFF) == 1 )
    {
      *(_QWORD *)v39 = &CSelectionManager::`vftable';
      v40 = (struct _DSA *)*((_QWORD *)v39 + 3);
      if ( v40 )
      {
        DSA_DestroyCallback(v40, CSelectionManager::s_ClearCheckedItemEntry, 0LL);
        *((_QWORD *)v39 + 3) = 0LL;
      }
      v41 = (struct _DSA *)*((_QWORD *)v39 + 2);
      if ( v41 )
      {
        DSA_DestroyCallback(v41, (PFNDAENUMCALLBACK)CListViewHost::s_ClearViewItemEntry, 0LL);
        *((_QWORD *)v39 + 2) = 0LL;
      }
      v42 = *((_QWORD *)v39 + 4);
      *((_QWORD *)v39 + 4) = 0LL;
      if ( v42 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
      v43 = *((_QWORD *)v39 + 6);
      *((_QWORD *)v39 + 6) = 0LL;
      if ( v43 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
      operator delete((void *)v39, (const struct std::nothrow_t *)0x48);
    }
    v44 = *((_QWORD *)v37 + 105);
    *((_QWORD *)v37 + 105) = 0LL;
    if ( v44 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    v45 = *((_QWORD *)v37 + 106);
    *((_QWORD *)v37 + 106) = 0LL;
    if ( v45 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
    v46 = *((_QWORD *)v37 + 107);
    *((_QWORD *)v37 + 107) = 0LL;
    if ( v46 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
    v47 = *((_QWORD *)v37 + 134);
    *((_QWORD *)v37 + 134) = 0LL;
    if ( v47 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
    CoTaskMemFree(*((LPVOID *)v37 + 135));
    v48 = *((_QWORD *)v37 + 114);
    *((_QWORD *)v37 + 114) = 0LL;
    if ( v48 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 16LL))(v48);
    ILFree(*((LPITEMIDLIST *)v37 + 110));
    v49 = (void *)*((_QWORD *)v37 + 101);
    if ( v49 )
    {
      CoTaskMemFree(v49);
      *((_QWORD *)v37 + 101) = 0LL;
    }
    *((_QWORD *)v37 + 102) = 0LL;
    *((_QWORD *)v37 + 103) = 0LL;
    IconLayoutEngine::~IconLayoutEngine((CListViewHost *)((char *)v37 + 216));
    LocalFree(*((HLOCAL *)v37 + 26));
    v50 = (struct _DPA *)*((_QWORD *)v37 + 24);
    if ( v50 )
    {
      DPA_DestroyCallback(v50, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v37 + 24) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v37 + 24) = 0LL;
    }
    v51 = (struct _DPA *)*((_QWORD *)v37 + 25);
    if ( v51 )
    {
      DPA_DestroyCallback(v51, DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
      *((_QWORD *)v37 + 25) = 0LL;
    }
    v52 = (struct _DPA *)*((_QWORD *)v37 + 24);
    if ( v52 )
    {
      DPA_DestroyCallback(v52, CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)v37 + 24) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)v37 + 24) = 0LL;
    }
    *(_QWORD *)v37 = &CObjectWithSite::`vftable';
    v53 = *((_QWORD *)v37 + 1);
    *((_QWORD *)v37 + 1) = 0LL;
    if ( v53 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
    operator delete(v37, (const struct std::nothrow_t *)0x490);
  }
  return v9;
}
