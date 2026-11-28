/*
 * XREFs of ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18041F5D4
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180420BA8 (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180421BD0 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 * Callees:
 *     WrapSinkAndAdviseItem @ 0x18001DA38 (WrapSinkAndAdviseItem.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPEAVCViewGroup@@@Z @ 0x18041C178 (-CViewGroup_CreateInstance@@YAJPEAVCListViewHost@@PEAUIItem@@PEAUIResultShape@@PEAUHWND__@@PEAPE.c)
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z @ 0x1804228C0 (-s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z.c)
 */

__int64 __fastcall CListViewHost::_CreateGroupEntry(HWND *this, struct IItem *a2, struct CViewGroup **a3)
{
  struct IItemEventSink *v6; // rdx
  int Instance; // ebx
  HWND v8; // rdi
  struct IResultShape *v10; // [rsp+30h] [rbp-38h] BYREF

  *a3 = 0LL;
  a3[2] = 0LL;
  a3[1] = a2;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a2 + 8LL))(a2);
  if ( this )
    v6 = (struct IItemEventSink *)(this + 12);
  else
    v6 = 0LL;
  Instance = WrapSinkAndAdviseItem((__int64)a3[1], v6, this[32], (_DWORD *)a3 + 4);
  if ( Instance < 0 )
    goto LABEL_8;
  v8 = this[46];
  v10 = 0LL;
  Instance = (*(__int64 (__fastcall **)(HWND, GUID *, struct IResultShape **))(*(_QWORD *)v8 + 264LL))(
               v8,
               &GUID_6bc63938_8254_4965_9680_565933185060,
               &v10);
  if ( Instance >= 0 )
    Instance = CViewGroup_CreateInstance((struct CListViewHost *)this, a2, v10, this[32], a3);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
  if ( Instance < 0 )
LABEL_8:
    CListViewHost::s_ClearGroupItemEntry(a3, 0LL);
  return (unsigned int)Instance;
}
