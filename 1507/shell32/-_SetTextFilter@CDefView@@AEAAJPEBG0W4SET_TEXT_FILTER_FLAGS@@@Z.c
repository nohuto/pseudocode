/*
 * XREFs of ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180081054
 * Callers:
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180084654 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnDelayedFilterContents@CDefView@@AEAAXH@Z @ 0x180085E28 (-_OnDelayedFilterContents@CDefView@@AEAAXH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x180045050 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     SHLocalStrDupW @ 0x180062918 (SHLocalStrDupW.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180080730 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_UpdateTextFilter@CDefView@@AEAAXXZ @ 0x18008556C (-_UpdateTextFilter@CDefView@@AEAAXXZ.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B5918 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     FindIDListbyFilterFlags @ 0x1800BED04 (FindIDListbyFilterFlags.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUIUnknown@@@Z @ 0x1801057EC (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_storage@U-$r.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x180145E30 (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ?Instance@FileExplorerLogging@@KAPEAV1@XZ @ 0x180146D78 (-Instance@FileExplorerLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18027AD2C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ @ 0x180288CD4 (-_ShouldAddTextFilterToLocation@CDefView@@AEAAHXZ.c)
 *     GetScopeFromSearch @ 0x1804F6C58 (GetScopeFromSearch.c)
 *     TextToFilterEx @ 0x1804F985C (TextToFilterEx.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180503748 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     ?IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z @ 0x1805038B0 (-IsFirstTravelEntry@@YAHPEAUIUnknown@@@Z.c)
 *     ?MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z @ 0x180503968 (-MarkCurrentTravelEntryAutoNavigated@@YAXPEAUIUnknown@@@Z.c)
 *     ?IsConditionSubset@@YAHPEAUICondition@@0@Z @ 0x180517014 (-IsConditionSubset@@YAHPEAUICondition@@0@Z.c)
 */

__int64 __fastcall CDefView::_SetTextFilter(__int64 a1, const WCHAR *a2, const WCHAR *a3, int a4)
{
  LPCWCH *v4; // r15
  int v5; // ebx
  int v9; // r14d
  IUnknown *v11; // rdi
  const WCHAR *v12; // r8
  int v13; // eax
  int v14; // edx
  wil::TraceLoggingProvider *v15; // rax
  __int64 v16; // rdx
  int ScopeFromSearch; // eax
  const CHAR *v18; // rbx
  IUnknown *v19; // rdi
  wil::TraceLoggingProvider *v20; // rax
  FileExplorerTelemetry *v21; // rax
  const WCHAR *v22; // r8
  wil::TraceLoggingProvider *v23; // rax
  FileExplorerTelemetry *v24; // rax
  struct ICondition *v25; // rdx
  struct ICondition *v26; // rcx
  __int64 v27; // rcx
  struct ITravelEntry *v28; // rax
  struct IUnknown *v29; // rcx
  int v30; // eax
  LPVOID v31; // rdi
  struct ITravelEntry *v32; // rdi
  IUnknown *ppunk; // [rsp+30h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-38h] BYREF
  struct ICondition *v35; // [rsp+40h] [rbp-30h] BYREF
  IUnknown *v36; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  struct ITravelEntry *v38; // [rsp+58h] [rbp-18h] BYREF
  __int64 v39; // [rsp+60h] [rbp-10h] BYREF

  v4 = (LPCWCH *)(a1 + 1064);
  v5 = a4;
  LODWORD(ppunk) = a4;
  v9 = 0;
  punk = 0LL;
  if ( !*(_QWORD *)(a1 + 1064)
    && !*(_DWORD *)(a1 + 1088)
    && *(_QWORD *)(a1 + 536)
    && (int)FindIDListbyFilterFlags(*(IUnknown **)(a1 + 720)) >= 0 )
  {
    v11 = punk;
    *(_DWORD *)(a1 + 1088) = 1;
    ((void (__fastcall *)(IUnknown *, _QWORD, LPCWCH *))v11->lpVtbl[2].Release)(v11, 0LL, v4);
    v5 = (int)ppunk;
  }
  if ( !*a3 )
  {
    if ( *a2 && (IViewSettings_GetFolderFlags(*(struct IViewSettings **)(a1 + 1296)) & 0x40000000) != 0 )
      goto LABEL_9;
    if ( !*a3 )
    {
LABEL_7:
      if ( (*a2 || *v4 && **v4) && (!*v4 || CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 || *v4 && !*a2) )
        goto LABEL_24;
      goto LABEL_9;
    }
  }
  v12 = *v4;
  if ( !*v4 || !*v12 || CompareStringOrdinal(a3, -1, v12, -1, 0) != 2 )
    goto LABEL_7;
LABEL_9:
  if ( v5 != 1 )
    goto LABEL_10;
LABEL_24:
  v13 = IsCurrentTravelEntryAutoNavigated(*(struct IUnknown **)(a1 + 136), &v38);
  v14 = v13;
  v36 = 0LL;
  if ( *a2 )
  {
    v15 = FileExplorerLogging::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v15) && !*v4 )
    {
      TelemetryCorrelationVectorServiceProvider::Increment(&pv, a1 + 192);
      ppunk = 0LL;
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppunk);
      ScopeFromSearch = GetScopeFromSearch(*(_QWORD *)(a1 + 720), &ppunk);
      v18 = (const CHAR *)pv;
      if ( ScopeFromSearch < 0 )
      {
        v23 = FileExplorerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v23) )
        {
          v24 = FileExplorerTelemetry::Instance();
          FileExplorerTelemetry::Search_(v24, *(IUnknown **)(a1 + 720), v18);
        }
      }
      else
      {
        v19 = ppunk;
        v20 = FileExplorerTelemetry::Instance();
        if ( wil::TraceLoggingProvider::IsEnabled_(v20) )
        {
          v21 = FileExplorerTelemetry::Instance();
          FileExplorerTelemetry::Search_(v21, v19, v18);
        }
      }
      Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&ppunk);
      if ( pv )
        CoTaskMemFree(pv);
    }
    v22 = a2;
    if ( *a3 )
      v22 = a3;
    v9 = TextToFilterEx(a2, v16, v22, &v36);
    if ( v9 < 0 )
      goto LABEL_82;
    ppunk = 0LL;
    if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
    {
      if ( punk )
        IUnknown_Set(&ppunk, punk);
      else
        FindIDListbyFilterFlags(*(IUnknown **)(a1 + 720));
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64, IUnknown **))(**(_QWORD **)(a1 + 952) + 32LL))(
        *(_QWORD *)(a1 + 952),
        2LL,
        &ppunk);
    }
    if ( ppunk && *v4 && CompareStringOrdinal(a2, -1, *v4, -1, 0) != 2 )
    {
      v9 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition **))v36->lpVtbl[3].Release)(v36, &v35);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(IUnknown *, LPVOID *))ppunk->lpVtbl[3].Release)(ppunk, &pv);
        if ( v9 >= 0 )
        {
          v25 = v35;
          v26 = (struct ICondition *)pv;
          *(_DWORD *)(a1 + 872) = 0;
          if ( (unsigned int)IsConditionSubset(v26, v25) )
            *(_DWORD *)(a1 + 872) = 2;
          if ( (unsigned int)IsConditionSubset(v35, (struct ICondition *)pv) )
            *(_DWORD *)(a1 + 872) |= 4u;
          if ( !*(_DWORD *)(a1 + 872) )
            *(_DWORD *)(a1 + 872) = 6;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
        }
        ((void (__fastcall *)(struct ICondition *))v35->lpVtbl->Release)(v35);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 872) = 6;
    }
    SafeRelease<IShellItemArray>((__int64 *)&ppunk);
  }
  else
  {
    v27 = *(_QWORD *)(a1 + 536);
    if ( v27 && !v13 || (v28 = v38, v27) && !v38 )
    {
      v29 = *(struct IUnknown **)(a1 + 136);
      *(_DWORD *)(a1 + 1092) = 1;
      *(_DWORD *)(a1 + 872) = 6;
      if ( IsFirstTravelEntry(v29) )
        MarkCurrentTravelEntryAutoNavigated(*(IUnknown **)(a1 + 136));
      goto LABEL_74;
    }
    *(_DWORD *)(a1 + 1092) = 1;
    *(_DWORD *)(a1 + 872) = 6;
    if ( !v14
      || !v28
      || (int)CDefView::QueryService(
                (CDefView *)(a1 + 192),
                (const struct _GUID *)&SID_STopLevelBrowser,
                &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
                (void **)&v35) < 0 )
    {
LABEL_74:
      LocalFree((HLOCAL)*v4);
      v9 = SHLocalStrDupW(a2, (PWSTR *)v4);
      if ( v9 >= 0 )
      {
        if ( (unsigned int)CDefView::_ShouldAddTextFilterToLocation((CDefView *)a1) )
        {
          IUnknown_Set((IUnknown **)(a1 + 1096), v36);
        }
        else
        {
          v9 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *))(**(_QWORD **)(a1 + 952) + 72LL))(
                 *(_QWORD *)(a1 + 952),
                 v36);
          if ( v9 >= 0 )
            CDefView::_UpdateTextFilter((CDefView *)a1);
        }
        if ( *(_DWORD *)(a1 + 872) )
        {
          CDefView::_FireEvent((CDefView *)a1, 219, 0LL);
          if ( *(_DWORD *)(a1 + 896) )
          {
            *(_DWORD *)(a1 + 872) = 0;
            *(_DWORD *)(a1 + 856) = 0;
          }
        }
      }
      goto LABEL_82;
    }
    if ( ((int (__fastcall *)(struct ICondition *, __int64 *))v35->lpVtbl->IsDirty)(v35, &v39) >= 0 )
    {
      if ( (**(int (__fastcall ***)(__int64, GUID *, IUnknown **))v39)(
             v39,
             &GUID_3050f679_98b5_11cf_bb82_00aa00bdce0b,
             &ppunk) >= 0 )
      {
        if ( ((__int64 (__fastcall *)(struct ITravelEntry *, GUID *, LPVOID *))v38->lpVtbl->QueryInterface)(
               v38,
               &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8,
               &pv) >= 0 )
        {
          v30 = ((__int64 (__fastcall *)(IUnknown *, struct ICondition *, LPVOID))ppunk->lpVtbl[3].Release)(
                  ppunk,
                  v35,
                  pv);
          v31 = pv;
          v9 = v30;
          *(_DWORD *)(a1 + 872) = 0;
          *(_DWORD *)(a1 + 856) = 0;
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 16LL))(v31);
        }
        ((void (__fastcall *)(IUnknown *))ppunk->lpVtbl->Release)(ppunk);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
    }
    ((void (__fastcall *)(struct ICondition *))v35->lpVtbl->Release)(v35);
  }
  if ( v9 >= 0 )
    goto LABEL_74;
LABEL_82:
  SafeRelease<IShellItemArray>((__int64 *)&v36);
  v32 = v38;
  v38 = 0LL;
  if ( v32 )
    ((void (__fastcall *)(struct ITravelEntry *))v32->lpVtbl->Release)(v32);
LABEL_10:
  SafeRelease<IShellItemArray>((__int64 *)&punk);
  return (unsigned int)v9;
}
