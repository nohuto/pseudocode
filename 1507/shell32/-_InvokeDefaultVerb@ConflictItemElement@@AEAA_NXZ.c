/*
 * XREFs of ?_InvokeDefaultVerb@ConflictItemElement@@AEAA_NXZ @ 0x18048441C
 * Callers:
 *     ?OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180484320 (-OnInput@ConflictItemElement@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     GetParentAndChildIDListFromItem @ 0x18008C7E4 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ @ 0x1804843C4 (-_GetTopLevelHWND@ConflictItemElement@@AEAAPEAUHWND__@@XZ.c)
 */

bool __fastcall ConflictItemElement::_InvokeDefaultVerb(ConflictItemElement *this)
{
  int ParentAndChildIDListFromItem; // ebx
  __int64 v3; // rbx
  __int64 TopLevelHWND; // rax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v7 = 0LL;
  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25),
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v7,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    v3 = v7;
    TopLevelHWND = ConflictItemElement::_GetTopLevelHWND(this);
    ParentAndChildIDListFromItem = SHInvokeDefaultCommand(TopLevelHWND, v3, pv);
    CoTaskMemFree(pv);
  }
  ++*(_DWORD *)(*((_QWORD *)this + 26) + 36LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v7);
  return ParentAndChildIDListFromItem >= 0;
}
