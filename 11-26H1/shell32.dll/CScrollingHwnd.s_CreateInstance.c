/*
 * XREFs of ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callees:
 *     ??0CScrollingHwnd@@QEAA@PEAUHWND__@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?Release@CFillIDLTreeWalkCB@@UEAAKXZ
 */

__int64 __fastcall CScrollingHwnd::s_CreateInstance(HWND a1, const struct _GUID *a2, void **a3)
{
  unsigned int v5; // ebx
  CScrollingHwnd *v6; // rax
  CScrollingHwnd *v7; // rax
  CFillIDLTreeWalkCB *v8; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CScrollingHwnd *)operator new(0x18uLL);
  if ( v6 )
  {
    v7 = CScrollingHwnd::CScrollingHwnd(v6, a1);
    v8 = v7;
    if ( v7 )
    {
      v5 = QISearch(v7, &`CScrollingHwnd::QueryInterface'::`2'::qit, &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234, a3);
      CFillIDLTreeWalkCB::Release(v8);
    }
  }
  return v5;
}
