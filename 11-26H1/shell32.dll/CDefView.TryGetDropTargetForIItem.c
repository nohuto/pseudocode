/*
 * XREFs of ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z
 * Callers:
 *     ?IsValidDropTarget@CDefView@@UEAAHPEAUIItem@@@Z
 * Callees:
 *     ??$Shell_Favorites_HomeFolder_DragInto@AEAPEAUIDataObject@@@FavoritesTelemetry@@SAXAEAPEAUIDataObject@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CDefView::TryGetDropTargetForIItem(
        HWND *this,
        struct IItem *a2,
        struct IDataObject *a3,
        struct IDropTarget **a4)
{
  int v8; // r8d
  __int64 (__fastcall *v9)(struct IItem *, GUID *, struct IItem **); // rbx
  int v10; // eax
  CDefView *v11; // rcx
  unsigned int v12; // ebx
  __int64 v14; // rax
  int v15; // eax
  struct IDataObject *v16; // [rsp+30h] [rbp-38h] BYREF
  struct IItem *v17; // [rsp+38h] [rbp-30h] BYREF
  __int128 v18; // [rsp+40h] [rbp-28h] BYREF
  int v19; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  v16 = a3;
  *a4 = 0LL;
  CDefView::GetDropTargetFromIItem((CDefView *)this, a2, this[29], a4);
  if ( !*a4 )
  {
    v18 = 0LL;
    v19 = 0;
    (*(void (__fastcall **)(HWND, __int128 *, _QWORD))(*(_QWORD *)this[113] + 24LL))(this[113], &v18, 0LL);
    v8 = v19;
    if ( v19 == 100 && IsEqualGUID(&v18, PKEY_ItemSearchLocation) )
    {
      v17 = 0LL;
      v9 = *(__int64 (__fastcall **)(struct IItem *, GUID *, struct IItem **))(*(_QWORD *)a2 + 80LL);
      wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((IUnknown *)&v17);
      v10 = v9(a2, &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v17);
      v12 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          13723LL,
          (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
          (const char *)(unsigned int)v10);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        return v12;
      }
      CDefView::GetDropTargetFromIItem(v11, v17, this[29], a4);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
    else if ( v8 == 2 && IsEqualGUID(&v18, PKEY_Home_Grouping) )
    {
      v14 = *(_QWORD *)a2;
      v17 = 0LL;
      v15 = (*(__int64 (__fastcall **)(struct IItem *, void *, GUID *, struct IItem **))(v14 + 72))(
              a2,
              &unk_18064ED38,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v17);
      v12 = v15;
      if ( v15 < 0 )
      {
        if ( v15 == -2147467262 || v15 == -2147467259 )
        {
          if ( v17 )
          {
            (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)v17 + 16LL))(v17);
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            13732LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v15);
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
        }
        return v12;
      }
      (*(void (__fastcall **)(struct IItem *, HWND, GUID *, struct IDropTarget **))(*(_QWORD *)v17 + 64LL))(
        v17,
        this[29],
        &GUID_00000122_0000_0000_c000_000000000046,
        a4);
      if ( a3 )
      {
        FavoritesTelemetry::Shell_Favorites_HomeFolder_DragInto<IDataObject * &>(&v16);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    }
  }
  return 0LL;
}
