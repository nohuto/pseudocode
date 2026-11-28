/*
 * XREFs of ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1803839F8
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180384460 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z @ 0x180380404 (-CreateScopeTreeRootFilter@@YAJKW4SCOPE_DIALOG_OPTIONS@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x1803804B0 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ @ 0x180382438 (-_CreateVirtualFolderRootItem@CScopeDialog@@AEAAJXZ.c)
 *     ?_GetEnumFlags@CScopeDialog@@AEAAKXZ @ 0x180383470 (-_GetEnumFlags@CScopeDialog@@AEAAKXZ.c)
 */

__int64 __fastcall CScopeDialog::_InitTree(CScopeDialog *this)
{
  IUnknown **v1; // r15
  int Instance; // esi
  char *v4; // r12
  HWND DlgItem; // rax
  HWND *v6; // rbx
  CScopeDialog *v7; // rcx
  unsigned int v8; // r12d
  int v9; // edx
  __int64 v10; // rcx
  IUnknown *v11; // rdx
  __int64 v12; // rdi
  BOOL v14[2]; // [rsp+40h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+48h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-20h] BYREF
  tagRECT Rect; // [rsp+58h] [rbp-18h] BYREF

  v1 = (IUnknown **)((char *)this + 64);
  Instance = CoCreateInstance(
               &CLSID_NamespaceTreeControl,
               0LL,
               1u,
               &GUID_028212a3_b627_47e9_8856_c14265554e4f,
               (LPVOID *)this + 8);
  if ( Instance >= 0 )
  {
    v4 = this ? (char *)this + 8 : 0LL;
    Instance = ((__int64 (__fastcall *)(IUnknown *, char *, char *))(*v1)->lpVtbl[1].AddRef)(
                 *v1,
                 v4,
                 (char *)this + 128);
    if ( Instance >= 0 )
    {
      DlgItem = GetDlgItem(*((HWND *)this + 6), 256);
      if ( DlgItem )
      {
        GetWindowRect(DlgItem, &Rect);
        MapWindowPoints(0LL, *((HWND *)this + 6), (LPPOINT)&Rect, 2u);
        Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, tagRECT *, __int64))(*v1)->lpVtbl[1].QueryInterface)(
                     *v1,
                     *((_QWORD *)this + 6),
                     &Rect,
                     504611017LL);
        if ( Instance >= 0 )
        {
          v6 = (HWND *)((char *)this + 80);
          Instance = IUnknown_GetWindow(*v1, (HWND *)this + 10);
          if ( Instance >= 0 )
          {
            SetWindowPos(*v6, 0LL, 0, 0, 0, 0, 3u);
            SetFocus(*v6);
            if ( (*((_BYTE *)this + 88) & 2) != 0 )
            {
LABEL_21:
              if ( Instance >= 0 )
              {
                v12 = *((_QWORD *)this + 17);
                if ( v12 )
                  return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, CScopeDialog *))(*(_QWORD *)v12 + 32LL))(
                                         *((_QWORD *)this + 17),
                                         this);
              }
              return (unsigned int)Instance;
            }
            v8 = CScopeDialog::_GetEnumFlags(v7) | 0x20;
            Instance = SHGetKnownFolderIDList(&FOLDERID_Desktop, 0, 0LL, &ppidl);
            if ( Instance >= 0 )
            {
              Instance = SHCreateItemFromIDList(ppidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v14);
              if ( Instance >= 0 )
              {
                v9 = *((_DWORD *)this + 22);
                *(_QWORD *)SecuritySet = 0LL;
                CreateScopeTreeRootFilter(v8, v9, (void **)SecuritySet);
                Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, _QWORD))(*v1)->lpVtbl[2].QueryInterface)(
                             *v1,
                             *(_QWORD *)v14,
                             v8,
                             2LL,
                             *(_QWORD *)SecuritySet);
                if ( Instance >= 0 )
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                               *v1,
                               *(_QWORD *)v14,
                               0LL);
                SafeRelease<IUpdatableItemSet>((__int64 *)SecuritySet);
                (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
              }
              CoTaskMemFree(ppidl);
              if ( Instance >= 0 )
              {
                if ( (*((_BYTE *)this + 88) & 8) != 0 )
                {
                  Instance = CScopeDialog::_CreateVirtualFolderRootItem((void **)this);
                  if ( Instance < 0 )
                    return (unsigned int)Instance;
                  v11 = (IUnknown *)*((_QWORD *)this + 23);
                  *(_QWORD *)v14 = 0LL;
                  CreateSubQueryRootFilter(v10, v11, (struct IShellItemFilter **)v14);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64, _QWORD, _QWORD))(*v1)->lpVtbl[2].QueryInterface)(
                               *v1,
                               *((_QWORD *)this + 23),
                               224LL,
                               0LL,
                               *(_QWORD *)v14);
                  if ( Instance >= 0 )
                    Instance = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD))(*v1)->lpVtbl[5].QueryInterface)(
                                 *v1,
                                 *((_QWORD *)this + 23),
                                 0LL);
                  SafeRelease<IUpdatableItemSet>((__int64 *)v14);
                }
                goto LABEL_21;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Instance;
}
