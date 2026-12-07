/*
 * XREFs of ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ
 * Callers:
 *     ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ
 *     __security_check_cookie
 *     GetParentAndChildIDListFromItem
 */

// Hidden C++ exception states: #wind=1
bool __fastcall ConflictItemElement::_InvokeDefaultVerb(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  LPITEMIDLIST v3; // rbx
  __int64 v4; // rdi
  __int64 TopLevelHWND; // rax
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  v8 = 0LL;
  pidl = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 26),
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v8,
                                   &pidl);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v3 = pidl;
    v4 = v8;
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = SHInvokeDefaultCommand(TopLevelHWND, v4, (__int64)v3);
    ILFree(pidl);
  }
  ++*(_DWORD *)(*((_QWORD *)this + 27) + 36LL);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v8);
  return ParentAndChildIDListFromItem >= 0;
}
