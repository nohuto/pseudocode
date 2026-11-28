/*
 * XREFs of ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18033E950
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801654B8 (-_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CDefView::IsItemInDeferredQueue(CDefView *this, struct IItem *a2)
{
  BOOL v4; // ebx
  struct _DSA *v5; // rcx
  const ITEMIDLIST **ItemPtr; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  struct IItem *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = 1;
  v5 = (struct _DSA *)*((_QWORD *)this + 75);
  if ( v5 && *(int *)v5 > 0 )
  {
    v9 = 0LL;
    ItemPtr = (const ITEMIDLIST **)DSA_GetItemPtr(v5, 0);
    if ( (int)CDefView::_GetItemFromPidl((IShellFolder **)this - 43, *ItemPtr, &v9) >= 0 )
    {
      v8 = 0;
      if ( (*(int (__fastcall **)(struct IItem *, struct IItem *, int *))(*(_QWORD *)v9 + 40LL))(v9, a2, &v8) >= 0 )
        v4 = v8 != 0;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  return v4;
}
