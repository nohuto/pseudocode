/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802786D0
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x18027F844 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x180063190 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18007F17C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x18007F3B4 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x180082040 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     IUnknown_SetIDList @ 0x1800C39DC (IUnknown_SetIDList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x180287C94 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x180289864 (IDListsDifferOnlyByFilterOrStack.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r15d
  int v5; // eax
  void *v6; // rdi
  IUnknown **v7; // rdi
  struct IUnknownVtbl *lpVtbl; // r15
  int v9; // ebx
  IUnknown **v10; // rbx
  struct IUnknownVtbl *v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // al
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  __int64 v17[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18[2]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 186) & 0x20000) == 0 && *((_QWORD *)this + 147) && *((_QWORD *)this + 145) )
  {
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 62),
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) < 0 )
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((_QWORD *)this + 83), a2);
    }
    else
    {
      v5 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
             ppvOut,
             a2,
             *((_QWORD *)this + 83));
      v6 = ppvOut;
      *((_DWORD *)this + 244) = 1;
      LOBYTE(v2) = v5 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 61) )
      {
        v7 = (IUnknown **)*((_QWORD *)this + 98);
        if ( v7 )
        {
          *(GUID *)v18 = FOLDERTYPEID_Generic;
          lpVtbl = (*v7)[3].lpVtbl;
          if ( lpVtbl == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v7, 0x5Eu, 0LL, (struct _GUID *)v18);
          else
            ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))lpVtbl)(v7, 94LL, 0LL, v18);
          if ( (int)IUnknown_SetIDList((__int64 (__fastcall ***)(_QWORD, GUID *, CControlPanelFolder **))v7, a2) < 0 )
            return (unsigned int)-2147467259;
          v10 = (IUnknown **)*((_QWORD *)this + 98);
          *(GUID *)v17 = FOLDERTYPEID_Generic;
          if ( v10 )
          {
            v11 = (*v10)[3].lpVtbl;
            if ( v11 == (struct IUnknownVtbl *)CBaseShellFolderViewCB::MessageSFVCB )
              CBaseShellFolderViewCB::MessageSFVCB(v10, 0x5Eu, 0LL, (struct _GUID *)v17);
            else
              ((void (__fastcall *)(IUnknown **, __int64, _QWORD, __int64 *))v11)(v10, 94LL, 0LL, v17);
          }
          v12 = v18[0] - v17[0];
          if ( v18[0] == v17[0] )
            v12 = v18[1] - v17[1];
          v2 = v12 == 0;
        }
      }
    }
  }
  v9 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 83, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IShellItemArray>((__int64 *)this + 84);
    v9 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 84);
    if ( v9 >= 0 )
    {
      IUnknown_SetIDList(*((__int64 (__fastcall ****)(_QWORD, GUID *, CControlPanelFolder **))this + 147), a2);
      v9 = IUnknown_SetIDList(*((__int64 (__fastcall ****)(_QWORD, GUID *, CControlPanelFolder **))this + 145), a2);
      if ( v9 >= 0 )
      {
        v9 = IUnknown_SetIDList(*((__int64 (__fastcall ****)(_QWORD, GUID *, CControlPanelFolder **))this + 113), a2);
        if ( v9 >= 0 )
        {
          if ( *((_QWORD *)this + 61) )
          {
            v9 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v9 < 0 )
              goto LABEL_42;
          }
          else
          {
            *((_DWORD *)this + 202) = 1;
            *((_DWORD *)this + 206) |= 6u;
            if ( (int)IUnknown_GetClassID(*((_QWORD *)this + 60), v17) < 0 )
              goto LABEL_36;
            v13 = v17[0] - *(_QWORD *)&CLSID_ControlPanelTasks.Data1;
            if ( v17[0] == *(_QWORD *)&CLSID_ControlPanelTasks.Data1 )
              v13 = v17[1] - *(_QWORD *)CLSID_ControlPanelTasks.Data4;
            if ( v13 )
LABEL_36:
              v14 = 0;
            else
              v14 = 1;
            if ( *((_DWORD *)this + 261) || !v14 && !*((_DWORD *)this + 306) )
            {
              SetTimer(*((HWND *)this + 72), 5uLL, 0x32u, 0LL);
LABEL_42:
              *((_DWORD *)this + 186) |= 0x1000000u;
              if ( v9 >= 0 )
                *((_DWORD *)this + 204) = 0;
              return (unsigned int)v9;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1u, 0, 6u);
          goto LABEL_42;
        }
      }
    }
  }
  return (unsigned int)v9;
}
