/*
 * XREFs of ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B7750
 * Callers:
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180347598 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 * Callees:
 *     IDListsDifferOnlyByFilterOrStack @ 0x180028EE8 (IDListsDifferOnlyByFilterOrStack.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800442AC (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x180045C9C (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     Pidl_Set @ 0x180072F48 (Pidl_Set.c)
 *     ?IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180080354 (-IUnknown_SetIDList@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?SaveViewState@CDefView@@UEAAJXZ @ 0x1801BA1B0 (-SaveViewState@CDefView@@UEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_ReInitialize@CDefView@@AEAAJXZ @ 0x18034A8C0 (-_ReInitialize@CDefView@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::NavigateToIDList(CDefView *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  int v2; // r14d
  HRESULT v5; // ebx
  IUnknown *v7; // rcx
  struct IUnknown *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  void *v12; // rcx
  __int64 v13; // rcx
  bool v14; // al
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  GUID v16; // [rsp+38h] [rbp-38h] BYREF
  GUID v17; // [rsp+48h] [rbp-28h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 210) & 0x20000) == 0 && *((_QWORD *)this + 158) && *((_QWORD *)this + 156) )
  {
    v7 = (IUnknown *)*((_QWORD *)this + 74);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v7,
           (const GUID *const)&SID_DefViewNavigationManager,
           &GUID_5d1e7c84_1596_49a2_a89f_4e3a431b0920,
           &ppvOut) >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(
              ppvOut,
              a2,
              *((_QWORD *)this + 95));
      v12 = ppvOut;
      *((_DWORD *)this + 268) = 1;
      LOBYTE(v2) = v11 == 0;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
    else
    {
      v2 = IDListsDifferOnlyByFilterOrStack(*((struct _ITEMIDLIST_ABSOLUTE **)this + 95), a2);
    }
    if ( v2 )
    {
      if ( *((_QWORD *)this + 73) )
      {
        v8 = (struct IUnknown *)*((_QWORD *)this + 110);
        if ( v8 )
        {
          v9 = *((_QWORD *)this + 110);
          v16 = FOLDERTYPEID_Generic;
          ((void (__fastcall *)(__int64, __int64, _QWORD, GUID *))v8->lpVtbl[1].QueryInterface)(v9, 94LL, 0LL, &v16);
          if ( (int)IUnknown_SetIDList(v8, a2) < 0 )
            return (unsigned int)-2147467259;
          v10 = *((_QWORD *)this + 110);
          v17 = FOLDERTYPEID_Generic;
          if ( v10 )
            (*(void (__fastcall **)(__int64, __int64, _QWORD, GUID *))(*(_QWORD *)v10 + 24LL))(v10, 94LL, 0LL, &v17);
          v2 = (unsigned __int8)_(&v16, &v17);
        }
      }
    }
  }
  v5 = -2147467259;
  if ( v2 )
  {
    CDefView::SaveViewState((CDefView *)((char *)this - 48));
    if ( !Pidl_Set((volatile __int64 *)this + 95, (const ITEMIDLIST *)a2) )
      return (unsigned int)-2147024882;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 96);
    v5 = SHCreateItemFromIDList((LPCITEMIDLIST)a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)this + 96);
    if ( v5 >= 0 )
    {
      IUnknown_SetIDList(*((struct IUnknown **)this + 158), a2);
      v5 = IUnknown_SetIDList(*((struct IUnknown **)this + 156), a2);
      if ( v5 >= 0 )
      {
        v5 = IUnknown_SetIDList(*((struct IUnknown **)this + 125), a2);
        if ( v5 >= 0 )
        {
          if ( *((_QWORD *)this + 73) )
          {
            v5 = CDefView::_ReInitialize((CDefView *)((char *)this - 48));
            if ( v5 < 0 )
            {
LABEL_34:
              *((_DWORD *)this + 210) |= 0x1000000u;
              if ( v5 >= 0 )
                *((_DWORD *)this + 228) = 0;
              return (unsigned int)v5;
            }
          }
          else
          {
            *((_DWORD *)this + 226) = 1;
            *((_DWORD *)this + 230) |= 6u;
            v13 = *((_QWORD *)this + 72);
            v16 = 0LL;
            v14 = (int)IUnknown_GetClassID(v13, &v16) >= 0 && (unsigned __int8)_(&v16, &CLSID_ControlPanelTasks);
            if ( *((_DWORD *)this + 291) || !v14 && !*((_DWORD *)this + 329) )
            {
              SetTimer(*((HWND *)this + 84), 5uLL, 0x32u, 0LL);
              goto LABEL_34;
            }
          }
          CDefView::_StopCollection((CDefView *)((char *)this - 48));
          CDefView::_CreateNewCollection((__int64)this - 48, 1, 0, 6u);
          goto LABEL_34;
        }
      }
    }
  }
  return (unsigned int)v5;
}
