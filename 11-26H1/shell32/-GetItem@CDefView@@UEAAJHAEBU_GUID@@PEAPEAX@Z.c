/*
 * XREFs of ?GetItem@CDefView@@UEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x18033CAB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     __ @ 0x1800B8840 (__.c)
 *     ?_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z @ 0x18017FD38 (-_GetItem@CDefView@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetItem(CDefView *this, __int64 a2, struct _GUID *a3, void **a4)
{
  int Item; // ebx
  bool v7; // al
  void *v8; // rdx
  struct IItem *v10; // [rsp+30h] [rbp-28h] BYREF

  *a4 = 0LL;
  v10 = 0LL;
  Item = CDefView::_GetItem((CDefView *)((char *)this - 8), a2, &v10);
  if ( Item >= 0 )
  {
    v7 = _(a3, &IID_IChildId);
    v8 = &unk_18064B0D0;
    if ( !v7 )
      v8 = &unk_18064ED98;
    Item = (*(__int64 (__fastcall **)(struct IItem *, void *, struct _GUID *, void **))(*(_QWORD *)v10 + 72LL))(
             v10,
             v8,
             a3,
             a4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v10);
  return (unsigned int)Item;
}
