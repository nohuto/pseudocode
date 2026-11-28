/*
 * XREFs of ?CompleteAutoScroll@CTileView@@UEAAJXZ @ 0x1802CD990
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?EndAutoScroll@CAutoScroll@@QEAAJXZ @ 0x1802F0508 (-EndAutoScroll@CAutoScroll@@QEAAJXZ.c)
 */

__int64 __fastcall CTileView::CompleteAutoScroll(CTileView *this)
{
  __int64 v2; // rdi
  DirectUI::Element *v3; // rax
  _BYTE v5[8]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  CAutoScroll::EndAutoScroll((CTileView *)((char *)this + 464));
  v2 = *((_QWORD *)this + 22);
  if ( v2 )
  {
    v3 = (DirectUI::Element *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( v3 )
    {
      v6 = RearrangeAutoScrollCompleteEvent::RearrangeAutoScrollComplete;
      DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v5, 1, 0);
    }
  }
  return 0LL;
}
