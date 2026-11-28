/*
 * XREFs of ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801AACF4
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801AA6B0 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180042A48 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x1800B6370 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x180336A98 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x18034AC94 (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_ExecuteRename(
        IUnknown **this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct _ITEMID_CHILD **a5)
{
  IUnknown *v8; // rcx
  int Items; // ebx
  int v10; // r15d
  struct IDataObject *v11; // rcx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, IUnknown *, __int64, const unsigned __int16 *, int, int, LPITEMIDLIST *); // rbx
  __int64 v14; // rax
  int v15; // eax
  IUnknown *v16; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  __int64 v18; // rax
  ITEMIDLIST *v19; // rcx
  struct IShellItemArray *v21; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-28h] BYREF
  int v23; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF

  IUnknown_SetSite(this[78], (IUnknown *)this);
  if ( a5 )
    *a5 = 0LL;
  v23 = 0;
  v8 = this[162];
  if ( v8 && ((int (__fastcall *)(IUnknown *, __int64, int *))v8->lpVtbl[9].Release)(v8, 1LL, &v23) >= 0 && v23 > 1 )
  {
    v21 = 0LL;
    Items = CDefView::_GetItems((CDefView *)this, 1, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)&v21);
    if ( Items < 0 )
      goto LABEL_30;
    Items = CDefView::_RenameSelection((CDefView *)this, v21, a3);
    if ( Items >= 0 && a5 )
      ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))this[78]->lpVtbl[1].QueryInterface)(
        this[78],
        this[89],
        0LL,
        a3,
        0LL,
        a5,
        0LL);
  }
  else
  {
    v21 = 0LL;
    Items = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IShellItemArray **))(*(_QWORD *)a2 + 72LL))(
              a2,
              &unk_18064B0D0,
              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              &v21);
    if ( Items >= 0 )
    {
      v24 = 0LL;
      pidl = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))this[78]->lpVtbl->QueryInterface)(
             this[78],
             &GUID_c51e78b5_566b_4cb0_b6ed_784e18797e23,
             &v24) < 0 )
      {
        v16 = this[78];
        QueryInterface = v16->lpVtbl[4].QueryInterface;
        v18 = ((__int64 (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->BindToHandler)(v21);
        v15 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, const unsigned __int16 *, int, LPITEMIDLIST *))QueryInterface)(
                v16,
                this[89],
                v18,
                a3,
                1,
                &pidl);
      }
      else
      {
        v10 = 68;
        v11 = (struct IDataObject *)this[84];
        if ( v11 && (unsigned int)DataObject_RenameRequiresElevation(v11) )
          v10 = 268435524;
        v12 = v24;
        v13 = *(__int64 (__fastcall **)(__int64, IUnknown *, __int64, const unsigned __int16 *, int, int, LPITEMIDLIST *))(*(_QWORD *)v24 + 24LL);
        v14 = ((__int64 (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->BindToHandler)(v21);
        v15 = v13(v12, this[89], v14, a3, 1, v10, &pidl);
      }
      Items = v15;
      if ( v15 >= 0 )
      {
        if ( a5 )
        {
          *a5 = (struct _ITEMID_CHILD *)pidl;
          v19 = 0LL;
          pidl = 0LL;
        }
        else
        {
          v19 = pidl;
        }
        ILFree(v19);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v24);
    }
    if ( !v21 )
      goto LABEL_26;
  }
  ((void (__fastcall *)(struct IShellItemArray *))v21->lpVtbl->Release)(v21);
LABEL_26:
  if ( Items >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 368) )
      *((_DWORD *)this + 374) = 1;
    else
      CDefView::_OnStateChange((CDefView *)this, 3u);
  }
LABEL_30:
  IUnknown_SetSite(this[78], 0LL);
  return (unsigned int)Items;
}
