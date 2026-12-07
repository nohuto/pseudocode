/*
 * XREFs of ?GetDropTargetForIItem@CDVDropTarget@@QEAAXPEAUIItem@@PEAPEAUIDropTarget@@@Z
 * Callers:
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     BindCtx_RegisterUIWindow_1
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDVDropTarget::GetDropTargetForIItem(HWND *this, struct IItem *a2, struct IDropTarget **a3)
{
  __int64 v6; // rcx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  LPBC v8; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  if ( (*(int (__fastcall **)(struct IItem *, GUID *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
         a2,
         &GUID_8999e14f_846f_42f4_b2e3_c520939ce218,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v7) < 0 )
  {
    (*(void (__fastcall **)(struct IItem *, void *, GUID *, __int64 *))(*(_QWORD *)a2 + 72LL))(
      a2,
      &unk_18064ED98,
      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
      &v7);
  }
  v6 = v7;
  if ( v7 )
  {
    v8 = 0LL;
    if ( (int)BindCtx_RegisterUIWindow_1(v7, this[21], &v8) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPBC, const GUID *, GUID *, struct IDropTarget **))(*(_QWORD *)v7 + 24LL))(
        v7,
        v8,
        &BHID_SFUIObject,
        &GUID_00000122_0000_0000_c000_000000000046,
        a3);
    }
    if ( v8 )
    {
      ((void (__fastcall *)(LPBC))v8->lpVtbl->Release)(v8);
    }
    v6 = v7;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
}
