/*
 * XREFs of ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180281988
 * Callers:
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x180279620 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?ItemCount@CDefView@@UEAAJIPEAH@Z @ 0x180081C40 (-ItemCount@CDefView@@UEAAJIPEAH@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18008655C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z @ 0x18012FDD4 (-_GetItems@CDefView@@AEAAJIHAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z @ 0x1802741E4 (-DataObject_RenameRequiresElevation@@YAHPEAUIDataObject@@@Z.c)
 *     ?_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z @ 0x180287FC8 (-_RenameSelection@CDefView@@AEAAJPEAUIShellItemArray@@PEBG@Z.c)
 */

__int64 __fastcall CDefView::_ExecuteRename(
        IUnknown **this,
        struct IItem *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        struct _ITEMID_CHILD **a5)
{
  int Items; // esi
  __int64 v9; // rax
  IUnknown *v10; // rdi
  struct IDataObject *v11; // rcx
  int v12; // r13d
  __int64 *v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rax
  int v16; // eax
  struct IUnknownVtbl *lpVtbl; // rsi
  __int64 v18; // rax
  void *v19; // rcx
  BOOL v22[2]; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v24; // [rsp+58h] [rbp-18h] BYREF
  int v25; // [rsp+60h] [rbp-10h] BYREF

  IUnknown_SetSite(this[66], (IUnknown *)this);
  if ( a5 )
    *a5 = 0LL;
  if ( (int)CDefView::ItemCount((CDefView *)(this + 1), 1, &v25) < 0 || v25 <= 1 )
  {
    v9 = *(_QWORD *)a2;
    v24 = 0LL;
    Items = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(v9 + 72))(
              a2,
              &IHID_RealizeAndGetChildID,
              &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
              &v24);
    if ( Items >= 0 )
    {
      v10 = this[66];
      *(_QWORD *)v22 = 0LL;
      pv = 0LL;
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, BOOL *))v10->lpVtbl->QueryInterface)(
             v10,
             &GUID_c51e78b5_566b_4cb0_b6ed_784e18797e23,
             v22) < 0 )
      {
        lpVtbl = this[66]->lpVtbl;
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
        v16 = ((__int64 (__fastcall *)(IUnknown *, IUnknown *, __int64, const unsigned __int16 *, int, LPVOID *))lpVtbl[4].QueryInterface)(
                this[66],
                this[77],
                v18,
                a3,
                1,
                &pv);
      }
      else
      {
        v11 = (struct IDataObject *)this[72];
        v12 = 68;
        if ( v11 && (unsigned int)DataObject_RenameRequiresElevation(v11) )
          v12 = 268435524;
        v13 = *(__int64 **)v22;
        v14 = **(_QWORD **)v22;
        v15 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v24 + 24LL))(v24);
        v16 = (*(__int64 (__fastcall **)(__int64 *, IUnknown *, __int64, const unsigned __int16 *, int, int, LPVOID *))(v14 + 24))(
                v13,
                this[77],
                v15,
                a3,
                1,
                v12,
                &pv);
      }
      Items = v16;
      if ( v16 >= 0 )
      {
        if ( a5 )
        {
          v19 = 0LL;
          *a5 = (struct _ITEMID_CHILD *)pv;
          pv = 0LL;
        }
        else
        {
          v19 = pv;
        }
        CoTaskMemFree(v19);
      }
      if ( *(_QWORD *)v22 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 16LL))(*(_QWORD *)v22);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v24);
  }
  else
  {
    Items = CDefView::_GetItems((CDefView *)this, 1u, 0, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)v22);
    if ( Items < 0 )
      goto LABEL_29;
    Items = CDefView::_RenameSelection((CDefView *)this, *(struct IShellItemArray **)v22, a3);
    if ( Items >= 0 && a5 )
      ((void (__fastcall *)(IUnknown *, IUnknown *, _QWORD, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))this[66]->lpVtbl[1].QueryInterface)(
        this[66],
        this[77],
        0LL,
        a3,
        0LL,
        a5,
        0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v22 + 16LL))(*(_QWORD *)v22);
  }
  if ( Items >= 0 )
  {
    SHChangeNotify(0, 0x1000u, 0LL, 0LL);
    if ( *((_DWORD *)this + 346) )
      *((_DWORD *)this + 352) = 1;
    else
      CDefView::_OnStateChange((CDefView *)this, 3u);
  }
LABEL_29:
  IUnknown_SetSite(this[66], 0LL);
  return (unsigned int)Items;
}
