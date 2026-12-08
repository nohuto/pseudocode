/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_2eb7af5378560deced82a4570be2cf35_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v2; // rsi
  int Instance; // ebx
  HWND DlgItem; // rax
  int v5; // eax
  HWND *v6; // r14
  int v7; // r14d
  __int64 v8; // rcx
  __int64 v9; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-19h] BYREF
  void *v12; // [rsp+48h] [rbp-11h] BYREF
  int v13[2]; // [rsp+50h] [rbp-9h] BYREF
  int v14; // [rsp+5Ch] [rbp+3h]
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+60h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+80h] [rbp+27h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(IUnknown *, unsigned __int64, char *))(*v2)->lpVtbl[1].AddRef)(
                 *v2,
                 -(__int64)(this != 0LL) & ((unsigned __int64)this + 8),
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        Rect = 0LL;
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        ppidl = (LPITEMIDLIST)this;
        *(_QWORD *)&v15 = retaddr;
        *(_QWORD *)&v15.uWin95Unused = "shell\\shell32\\scopedialog.cpp";
        *(_QWORD *)&v15.iSortDirection = "ScopeDialog_NSCInit";
        LOWORD(v15.uNotUsed) = 1820;
        wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::__private_IsEnabledPreCheck(
          `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
          0x80u);
        wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v13);
        v5 = lambda_2eb7af5378560deced82a4570be2cf35_::operator()((__int64)&ppidl);
        if ( v5 < 0 )
        {
          wil::details::ReportFeatureError(
            (wil::details *)(unsigned int)v5,
            (__int64)v13,
            (struct wil::ThreadErrorContext *)0x9EA665,
            (__int64)&v15);
        }
        if ( *(_QWORD *)v13 )
        {
          *(_DWORD *)(*(_QWORD *)v13 + 16LL) = v14;
        }
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v2)->lpVtbl[1].QueryInterface)(
                     *v2,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v2, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
              goto LABEL_22;
            }
            memset(&v15, 0, sizeof(v15));
            SHGetSetSettings(&v15, 1u, 0);
            v7 = (*(_BYTE *)&v15 & 1) != 0 ? 0x80 : 0;
            ppidl = 0LL;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              v12 = 0LL;
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v12);
              if ( Instance >= 0 )
              {
                *(_QWORD *)v13 = 0LL;
                CreateScopeTreeRootFilter(v7 + 32, *((_DWORD *)this + 22), (void **)v13);
                Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD, __int64, _QWORD))(*v2)->lpVtbl[2].QueryInterface)(
                             *v2,
                             v12,
                             (unsigned int)(v7 + 32),
                             2LL,
                             *(_QWORD *)v13);
                if ( Instance >= 0 )
                {
                  Instance = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                               *v2,
                               v12,
                               0LL);
                }
                SafeRelease<IUpdatableItemSet>((IUnknown *)v13);
                (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
              }
              ILFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) == 0 )
                {
                  goto LABEL_22;
                }
                Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                if ( Instance >= 0 )
                {
                  ppidl = 0LL;
                  CreateSubQueryRootFilter(v8, *((IUnknown **)this + 23), (struct IShellItemFilter **)&ppidl);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, LPITEMIDLIST))(*v2)->lpVtbl[2].QueryInterface)(
                               *v2,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               ppidl);
                  if ( Instance >= 0 )
                  {
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v2)->lpVtbl[5].QueryInterface)(
                                 *v2,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  }
                  SafeRelease<IUpdatableItemSet>((IUnknown *)&ppidl);
                  if ( Instance >= 0 )
                  {
LABEL_22:
                    v9 = *((_QWORD *)this + 17);
                    if ( v9 )
                    {
                      return (unsigned int)(*(__int64 (__fastcall **)(__int64, CScopeDialog *))(*(_QWORD *)v9 + 32LL))(
                                             v9,
                                             this);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
