/*
 * XREFs of ?GetDropTargetFromIItem@CDefView@@AEAAJPEAUIItem@@PEAUHWND__@@PEAPEAUIDropTarget@@@Z @ 0x180181CD4
 * Callers:
 *     ?TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z @ 0x180181AC0 (-TryGetDropTargetForIItem@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@PEAPEAUIDropTarget@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     BindCtx_RegisterUIWindow_1 @ 0x1802439E0 (BindCtx_RegisterUIWindow_1.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::GetDropTargetFromIItem(CDefView *this, struct IItem *a2, HWND a3, struct IDropTarget **a4)
{
  __int64 v7; // rax
  __int64 v8; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  void (__fastcall *v12)(struct IItem *, void *, GUID *, __int64 *); // rdi
  __int64 v13; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]

  v7 = *(_QWORD *)a2;
  v14 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, GUID *, GUID *, __int64 *))(v7 + 72))(
         a2,
         &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v14) < 0 )
  {
    v12 = *(void (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL);
    v13 = v14;
    v14 = 0LL;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    v12(a2, &unk_18064ED98, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &v14);
  }
  v8 = v14;
  if ( !v14 )
    goto LABEL_3;
  v15 = 0LL;
  v10 = BindCtx_RegisterUIWindow_1(v14, a3, &v15);
  v11 = v10;
  if ( v10 >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v14 + 24LL))(
      v14,
      v15,
      &BHID_SFUIObject,
      &GUID_00000122_0000_0000_c000_000000000046,
      a4);
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    v8 = v14;
LABEL_3:
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3587,
    (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
    (const char *)(unsigned int)v10);
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return v11;
}
