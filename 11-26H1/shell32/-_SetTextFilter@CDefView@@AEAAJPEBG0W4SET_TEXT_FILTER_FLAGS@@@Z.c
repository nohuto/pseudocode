/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x18034AF60
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801D25A4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z @ 0x18034A0D4 (-_OnDelayedFilterContents_Old@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003E984 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180040044 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180040074 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x180043520 (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180069E7C (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800823A8 (FindIDListbyFilterFlags.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800EF4C0 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x18011C994 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?IsEnabled@FileExplorerLogging@@SA_NE_K@Z @ 0x18016F430 (-IsEnabled@FileExplorerLogging@@SA_NE_K@Z.c)
 *     ??0?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z @ 0x1801B089C (--0-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z.c)
 *     SHLocalStrDupW @ 0x1801CC19C (SHLocalStrDupW.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1801CC498 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA684 (-PostEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSE.c)
 *     ?RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAUSESSION_EVENT_METADATA@@@Z @ 0x1801FA750 (-RecordEventThroughSite@FileExplorerSessionWatcher@@YAJPEAUIUnknown@@W4SESSION_EVENT_TYPE@1@PEAU.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ @ 0x1801FA828 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61141778@@@details@wil@@QEAA_NXZ.c)
 *     ??$call_factory_cast@P6A?AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigurationStatics@2345@@ZUPolarisConfiguration@2345@U62345@V_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@impl@winrt@@YA?A_P$$QEAV_lambda_1ad2a55ed438d8ada51841d07c3ba71d_@@@Z @ 0x18021F400 (--$call_factory_cast@P6A-AW4PolarisStatus@Search@Storage@WindowsUdk@winrt@@AEBUIPolarisConfigura.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x180242EFC (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     ?AttachSemanticSearchCondition@CDefView@@AEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x1802520D4 (-AttachSemanticSearchCondition@CDefView@@AEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_policy@w.c)
 *     ?SetSearchPidl@SearchMetadata@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18028932C (-SetSearchPidl@SearchMetadata@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??1SearchMetadata@@UEAA@XZ @ 0x1803320A8 (--1SearchMetadata@@UEAA@XZ.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x180343A74 (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z @ 0x180344710 (-SetSearchTerm@SearchMetadata@@QEAAXPEBG@Z.c)
 *     ?TryAttachSemanticSearchCondition@CDefView@@QEAAXV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@PEBG@Z @ 0x1803459AC (-TryAttachSemanticSearchCondition@CDefView@@QEAAXV-$com_ptr_t@UICondition@@Uerr_returncode_polic.c)
 *     ?_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z @ 0x18034C180 (-_WordwheelHasMeaningfullyChanged@CDefView@@AEAAHPEBG0@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NXZ @ 0x18034CB10 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI45262758@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NXZ @ 0x18034CC3C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FI55738935@@@details@wil@@QEAA_NX.c)
 *     TextToFilterEx @ 0x18053457C (TextToFilterEx.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180540A98 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x180540BE8 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180540C9C (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180546DF8 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CDefView::_SetTextFilter(CDefView *a1, struct ICondition *a2, struct ICondition *a3, int a4)
{
  struct ICondition *v5; // r12
  CDefView *v6; // rsi
  const unsigned __int16 *v8; // r13
  int v9; // ebx
  IUnknown **v10; // r15
  __int64 v11; // rcx
  int ScopeFromSearch; // eax
  __int64 v13; // rcx
  char *v14; // rbx
  IUnknown *v15; // r14
  __int64 v16; // rcx
  FileExplorerTelemetry *v17; // rcx
  IUnknown *v18; // rdx
  __int64 v19; // rcx
  struct ICondition *v20; // rbx
  char IsEnabled; // al
  IUnknown *v22; // rcx
  int v23; // eax
  __int64 v24; // rdx
  wil::details::in1diag3 *v25; // rcx
  __int64 v26; // rdx
  struct ICondition *v27; // r8
  const WCHAR *v28; // r15
  struct IUnknownVtbl *lpVtbl; // rax
  int v30; // eax
  __int64 *v31; // rax
  __int64 *v32; // rax
  const WCHAR *v33; // r8
  struct ITravelEntry *v34; // rax
  _DWORD *v35; // r14
  struct ITravelEntry *v36; // rcx
  IUnknown **v38; // [rsp+30h] [rbp-158h] BYREF
  LPCWCH lpString1; // [rsp+38h] [rbp-150h]
  CDefView *v40; // [rsp+40h] [rbp-148h]
  struct ICondition *v41; // [rsp+48h] [rbp-140h]
  CDefView *v42; // [rsp+50h] [rbp-138h]
  const winrt::hresult_error *v43; // [rsp+68h] [rbp-120h] BYREF
  IUnknown *ppunk; // [rsp+70h] [rbp-118h] BYREF
  struct ICondition *v45; // [rsp+78h] [rbp-110h] BYREF
  IUnknown *v46; // [rsp+80h] [rbp-108h] BYREF
  struct ITravelEntry *v47; // [rsp+88h] [rbp-100h] BYREF
  struct ICondition *v48; // [rsp+90h] [rbp-F8h] BYREF
  IUnknown *punk; // [rsp+98h] [rbp-F0h] BYREF
  struct ICondition *v50[2]; // [rsp+A0h] [rbp-E8h] BYREF
  void **v51; // [rsp+B0h] [rbp-D8h] BYREF
  GUID v52; // [rsp+B8h] [rbp-D0h]
  __int64 v53; // [rsp+C8h] [rbp-C0h]
  __int64 v54; // [rsp+D0h] [rbp-B8h]
  __int128 v55; // [rsp+D8h] [rbp-B0h]
  __int64 v56; // [rsp+E8h] [rbp-A0h]
  __int64 v57; // [rsp+F0h] [rbp-98h]
  char v58; // [rsp+F8h] [rbp-90h]
  __int64 v59; // [rsp+100h] [rbp-88h]
  __int64 v60; // [rsp+108h] [rbp-80h]
  int v61; // [rsp+110h] [rbp-78h]
  __int128 v62; // [rsp+118h] [rbp-70h]
  __int64 v63; // [rsp+128h] [rbp-60h]
  __int64 v64; // [rsp+130h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v5 = a3;
  v45 = a2;
  v40 = a1;
  v42 = a1;
  v41 = a3;
  v48 = a2;
  v6 = a1;
  lpString1 = (LPCWCH)a2;
  v8 = (const unsigned __int16 *)a3;
  v9 = 0;
  punk = 0LL;
  CDefView::_EnsureLocationTextFilter(a1, &punk);
  if ( !CDefView::_WordwheelHasMeaningfullyChanged(v6, (const unsigned __int16 *)a2, v8) && a4 != 1 )
    goto LABEL_83;
  v47 = 0LL;
  v10 = (IUnknown **)((char *)v6 + 144);
  v38 = (IUnknown **)((char *)v6 + 144);
  v11 = (unsigned int)IsCurrentTravelEntryAutoNavigated(*((struct IUnknown **)v6 + 18), &v47);
  v46 = 0LL;
  if ( *lpString1 )
  {
    if ( !FileExplorerLogging::IsEnabled(v11) || *((_QWORD *)v6 + 147) )
    {
LABEL_13:
      v52 = GUID_NULL;
      v53 = 0LL;
      v54 = 1LL;
      v51 = &SearchMetadata::`vftable';
      v55 = 0LL;
      v56 = 0LL;
      v57 = 7LL;
      LOWORD(v55) = 0;
      v58 = 0;
      v59 = 0LL;
      v60 = 0LL;
      v61 = 0;
      v62 = 0LL;
      v63 = 0LL;
      v64 = 7LL;
      LOWORD(v62) = 0;
      SearchMetadata::SetSearchTerm((SearchMetadata *)&v51, (const unsigned __int16 *)v5);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl) )
      {
        try
        {
          LODWORD(v60) = winrt::impl::call_factory_cast<enum winrt::WindowsUdk::Storage::Search::PolarisStatus (*)(winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics const &),winrt::WindowsUdk::Storage::Search::PolarisConfiguration,winrt::WindowsUdk::Storage::Search::IPolarisConfigurationStatics,_lambda_1ad2a55ed438d8ada51841d07c3ba71d_>();
        }
        catch ( const winrt::hresult_error *v43 )
        {
          if ( *((_DWORD *)v43 + 3) != -2147221164 )
            throw;
          v20 = v48;
          v45 = v48;
          v5 = v41;
          v40 = v42;
          v6 = v42;
          v8 = (const unsigned __int16 *)v41;
          v10 = v38;
          goto LABEL_15;
        }
      }
      v20 = v45;
LABEL_15:
      SearchMetadata::SetSearchPidl((SearchMetadata *)&v51, *((const ITEMIDLIST **)v6 + 101));
      IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61141778>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61141778>::GetImpl'::`2'::impl);
      v22 = *v10;
      if ( IsEnabled )
      {
        v23 = FileExplorerSessionWatcher::PostEventThroughSite(v22, 2u, (__int64)&v51);
        v25 = retaddr;
        if ( v23 >= 0 )
          goto LABEL_21;
        v26 = 14926LL;
      }
      else
      {
        v23 = FileExplorerSessionWatcher::RecordEventThroughSite(v22, 2u, (__int64)&v51);
        v25 = retaddr;
        if ( v23 >= 0 )
          goto LABEL_21;
        v26 = 14930LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v25,
        (void *)v26,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
        (const char *)(unsigned int)v23);
LABEL_21:
      v27 = v5;
      if ( !*v8 )
        v27 = v20;
      v28 = lpString1;
      v9 = TextToFilterEx(lpString1, v24, v27, &v46);
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI45262758>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI45262758>::GetImpl'::`2'::impl) )
      {
        if ( v9 >= 0 )
        {
          ppunk = 0LL;
          lpVtbl = v46->lpVtbl;
          ppunk = 0LL;
          v30 = ((__int64 (__fastcall *)(IUnknown *, IUnknown **))lpVtbl[3].Release)(v46, &ppunk);
          if ( v30 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x3A68,
              (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
              (const char *)(unsigned int)v30);
          if ( ppunk )
          {
            if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FI55738935>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FI55738935>::GetImpl'::`2'::impl) )
            {
              if ( !*v8 )
                v5 = v45;
              v31 = wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
                      (__int64 *)&v38,
                      (__int64 *)&ppunk);
              CDefView::TryAttachSemanticSearchCondition(v6, v31, (winrt::impl *)v5);
            }
            else
            {
              v32 = wil::com_ptr_t<ICondition,wil::err_returncode_policy>::com_ptr_t<ICondition,wil::err_returncode_policy>(
                      (__int64 *)&v38,
                      (__int64 *)&ppunk);
              CDefView::AttachSemanticSearchCondition(v6, v32);
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppunk);
          goto LABEL_35;
        }
      }
      else if ( v9 >= 0 )
      {
LABEL_35:
        ppunk = 0LL;
        if ( CDefView::_ShouldAddTextFilterToLocation(v6) )
        {
          if ( punk )
            IUnknown_Set(&ppunk, punk);
          else
            FindIDListbyFilterFlags(*((IUnknown **)v6 + 102), 0LL, 0LL, &ppunk);
        }
        else
        {
          (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**((_QWORD **)v6 + 131) + 32LL))(
            *((_QWORD *)v6 + 131),
            2LL,
            &ppunk);
        }
        if ( ppunk
          && (v33 = (const WCHAR *)*((_QWORD *)v6 + 147)) != 0LL
          && CompareStringOrdinal(v28, -1, v33, -1, 0) != 2 )
        {
          v50[0] = 0LL;
          v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v46->lpVtbl[3].Release)(v46, v50);
          if ( v9 >= 0 )
          {
            v45 = 0LL;
            v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))ppunk->lpVtbl[3].Release)(ppunk, &v45);
            if ( v9 >= 0 )
            {
              *((_DWORD *)v6 + 242) = 0;
              if ( (unsigned int)IsConditionSubset(v45, v50[0]) )
                *((_DWORD *)v6 + 242) = 2;
              if ( (unsigned int)IsConditionSubset(v50[0], v45) )
                *((_DWORD *)v6 + 242) |= 4u;
              if ( !*((_DWORD *)v6 + 242) )
                *((_DWORD *)v6 + 242) = 6;
              ((void (__fastcall *)(struct ICondition *))v45->lpVtbl->Release)(v45);
            }
            ((void (__fastcall *)(struct ICondition *))v50[0]->lpVtbl->Release)(v50[0]);
          }
        }
        else
        {
          *((_DWORD *)v6 + 242) = 6;
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&ppunk);
      }
      SearchMetadata::~SearchMetadata((SearchMetadata *)&v51);
      goto LABEL_72;
    }
    TelemetryCorrelationVectorServiceProvider::Increment(
      v50,
      (IUnknown *)(((unsigned __int64)v6 + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64)));
    ppunk = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
    ScopeFromSearch = GetScopeFromSearch(*((struct IShellItem **)v6 + 102), (struct IShellItem **)&ppunk);
    v14 = (char *)v50[0];
    if ( ScopeFromSearch < 0 )
    {
      if ( FileExplorerTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v19,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v18 = (IUnknown *)*((_QWORD *)v6 + 102);
        goto LABEL_11;
      }
    }
    else
    {
      v15 = ppunk;
      if ( FileExplorerTelemetry::IsEnabled(v13) )
      {
        wil::details::static_lazy<FileExplorerTelemetry>::get(
          v16,
          (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
        v18 = v15;
LABEL_11:
        FileExplorerTelemetry::Search_(v17, v18, v14);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppunk);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>((void **)v50);
    goto LABEL_13;
  }
  if ( *((_QWORD *)v6 + 79) )
  {
    if ( !(_DWORD)v11 || (v34 = v47) == 0LL )
    {
      *((_DWORD *)v6 + 303) = 1;
      v35 = (_DWORD *)((char *)v6 + 968);
      *((_DWORD *)v6 + 242) = 6;
      if ( (unsigned int)IsFirstTravelEntry(*v10) )
        MarkCurrentTravelEntryAutoNavigated(*v10);
      goto LABEL_73;
    }
  }
  else
  {
    v34 = v47;
  }
  *((_DWORD *)v6 + 303) = 1;
  v35 = (_DWORD *)((char *)v6 + 968);
  *((_DWORD *)v6 + 242) = 6;
  if ( !(_DWORD)v11
    || !v34
    || (v50[0] = 0LL,
        CDefView::QueryService(
          (CDefView *)((char *)v6 + 200),
          (const struct _GUID *)&SID_STopLevelBrowser,
          &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
          (void **)v50) < 0) )
  {
LABEL_73:
    LocalFree(*((HLOCAL *)v6 + 147));
    v9 = SHLocalStrDupW(lpString1, (PWSTR *)v6 + 147);
    if ( v9 >= 0 )
    {
      if ( CDefView::_ShouldAddTextFilterToLocation(v6) )
      {
        IUnknown_Set((IUnknown **)v6 + 153, v46);
      }
      else
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**((_QWORD **)v6 + 131) + 72LL))(
               *((_QWORD *)v6 + 131),
               v46);
        if ( v9 >= 0 )
          CDefView::_UpdateTextFilter(v6);
      }
      if ( *v35 )
      {
        CDefView::_FireEvent(v6, 219, 0LL);
        if ( *((_DWORD *)v6 + 248) )
        {
          *v35 = 0;
          *((_DWORD *)v6 + 238) = 0;
        }
      }
    }
    goto LABEL_81;
  }
  v48 = 0LL;
  if ( ((int (__fastcall *)(struct ICondition *, struct ICondition **))v50[0]->lpVtbl->IsDirty)(v50[0], &v48) >= 0 )
  {
    ppunk = 0LL;
    if ( ((__int64 (__fastcall *)(struct ICondition *, GUID *, IUnknown **))v48->lpVtbl->QueryInterface)(
           v48,
           &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
           &ppunk) >= 0 )
    {
      v45 = 0LL;
      if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, struct ICondition **))v47->lpVtbl->QueryInterface)(
             v47,
             &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
             &v45) >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, struct ICondition *))ppunk->lpVtbl[3].Release)(
               ppunk,
               v50[0],
               v45);
        *v35 = 0;
        *((_DWORD *)v6 + 238) = 0;
        ((void (__fastcall *)(struct ICondition *))v45->lpVtbl->Release)(v45);
      }
      ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
    }
    ((void (__fastcall *)(struct ICondition *))v48->lpVtbl->Release)(v48);
  }
  ((void (__fastcall *)(struct ICondition *))v50[0]->lpVtbl->Release)(v50[0]);
LABEL_72:
  v35 = (_DWORD *)((char *)v40 + 968);
  if ( v9 >= 0 )
    goto LABEL_73;
LABEL_81:
  SafeRelease<IUpdatableItemSet>((__int64 *)&v46);
  v36 = v47;
  v47 = 0LL;
  if ( v36 )
    ((void (__fastcall *)(struct ITravelEntry *))v36->lpVtbl->Release)(v36);
LABEL_83:
  SafeRelease<IUpdatableItemSet>((__int64 *)&punk);
  return (unsigned int)v9;
}
