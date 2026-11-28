/*
 * XREFs of ?_ShowContextMenu@ConflictItemElement@@AEAA_NXZ @ 0x1804D1174
 * Callers:
 *     ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804D0FB0 (-OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     GetParentAndChildIDListFromItem @ 0x180158508 (GetParentAndChildIDListFromItem.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z @ 0x1801A4B70 (--0-$CComPtr@UIContextMenu@@@ATL@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x18046E4D0 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804D1058 (-_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ.c)
 *     Create_ContextMenuWithoutVerbs @ 0x18053919C (Create_ContextMenuWithoutVerbs.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall ConflictItemElement::_ShowContextMenu(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64, __int64, LPITEMIDLIST *, GUID *, _QWORD, struct IUnknown **); // rbx
  __int64 TopLevelHWND; // rax
  struct IUnknown *v7; // [rsp+40h] [rbp-40h] BYREF
  LPITEMIDLIST pidl; // [rsp+48h] [rbp-38h] BYREF
  struct IUnknown *v9; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  struct IUnknown *v11; // [rsp+60h] [rbp-20h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h] BYREF

  v12 = 0LL;
  pidl = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 26),
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v12,
                                   &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v9 = 0LL;
    v3 = v12;
    v4 = *(__int64 (__fastcall **)(__int64, __int64, __int64, LPITEMIDLIST *, GUID *, _QWORD, struct IUnknown **))(*(_QWORD *)v12 + 80LL);
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = v4(
                                     v3,
                                     TopLevelHWND,
                                     1LL,
                                     &pidl,
                                     &GUID_000214e4_0000_0000_c000_000000000046,
                                     0LL,
                                     &v9);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>((__int64 *)&v7, (__int64 *)&v9);
      v11 = 0LL;
      if ( (int)Create_ContextMenuWithoutVerbs(v9) >= 0 )
        ATL::AtlComPtrAssign(&v7, v11);
      Point = 0LL;
      GetCursorPos(&Point);
      ParentAndChildIDListFromItem = SHTrackContextMenu((struct IContextMenu *)v7, 0LL, 0, Point.x, Point.y, 0LL);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v11);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
    }
    ILFree(pidl);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  }
  ++*(_DWORD *)(*((_QWORD *)this + 27) + 44LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v12);
  return ParentAndChildIDListFromItem >= 0;
}
