/*
 * XREFs of WrapSinkAndAdviseItem @ 0x18001DA38
 * Callers:
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x18001D9C8 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18003E400 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_PrimeCollection@CListViewHost@@AEAAJXZ @ 0x18012D450 (-_PrimeCollection@CListViewHost@@AEAAJXZ.c)
 *     ?_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z @ 0x180150FEC (-_GetVisibleItem@CListViewHost@@AEAAJHPEAPEAUIItem@@@Z.c)
 *     ?InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z @ 0x18041D5B8 (-InitCollection@CViewGroup@@QEAAJPEAUIResultShape@@PEAUHWND__@@@Z.c)
 *     ?_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z @ 0x18041F5D4 (-_CreateGroupEntry@CListViewHost@@AEAAJPEAUIItem@@PEAUGROUP_ITEM_ENTRY@@@Z.c)
 * Callees:
 *     ??0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z @ 0x18001DAD8 (--0CItemEventSink@@QEAA@PEAUIItemEventSink@@PEAUHWND__@@@Z.c)
 *     ?Release@CItemEventSink@@UEAAKXZ @ 0x18003C5F0 (-Release@CItemEventSink@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall WrapSinkAndAdviseItem(__int64 a1, struct IItemEventSink *a2, HWND a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  CItemEventSink *v9; // rax
  CItemEventSink *v10; // rdi

  *a4 = 0;
  v8 = -2147024882;
  v9 = (CItemEventSink *)DirectUI::HAllocAndZero((DirectUI *)0x28, (unsigned __int64)a2);
  if ( v9 )
    v10 = CItemEventSink::CItemEventSink(v9, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = (*(__int64 (__fastcall **)(__int64, CItemEventSink *, _DWORD *))(*(_QWORD *)a1 + 96LL))(a1, v10, a4);
    CItemEventSink::Release(v10);
  }
  return v8;
}
