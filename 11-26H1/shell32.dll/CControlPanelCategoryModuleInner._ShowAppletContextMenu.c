/*
 * XREFs of ?_ShowAppletContextMenu@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagPOINT@@@Z
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     SHGetUIObjectFromFullPIDL
 */

__int64 __fastcall CControlPanelCategoryModuleInner::_ShowAppletContextMenu(
        CControlPanelCategoryModuleInner *this,
        const ITEMIDLIST *a2,
        struct tagPOINT *a3)
{
  int v5; // ebx
  IUnknown *v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF

  v10 = 0LL;
  v5 = SHGetUIObjectFromFullPIDL(a2, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v10);
  if ( v5 >= 0 )
  {
    v6 = (IUnknown *)*((_QWORD *)this + 27);
    ppvOut = 0LL;
    v5 = IUnknown_QueryService(
           v6,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_000214e2_0000_0000_c000_000000000046,
           &ppvOut);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)ppvOut + 120LL))(ppvOut, &v8);
      if ( v5 >= 0 )
      {
        v5 = IUnknown_DoContextMenuPopup(v8, v10, 0LL, (__int64)*a3);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v5;
}
