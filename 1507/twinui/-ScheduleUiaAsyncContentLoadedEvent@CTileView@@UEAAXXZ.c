/*
 * XREFs of ?ScheduleUiaAsyncContentLoadedEvent@CTileView@@UEAAXXZ @ 0x1802D1AF0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ @ 0x1802CF7AC (-NotifyPendingAsyncContentLoaded@CTileView@@AEAAXXZ.c)
 */

void __fastcall CTileView::ScheduleUiaAsyncContentLoadedEvent(CTileView *this)
{
  __int64 Action; // rax
  _DWORD v3[6]; // [rsp+20h] [rbp-38h] BYREF
  void (__fastcall *v4)(struct GMA_ACTIONINFO *); // [rsp+38h] [rbp-20h]
  char *v5; // [rsp+40h] [rbp-18h]

  if ( !*((_BYTE *)this + 1350) )
  {
    *((_BYTE *)this + 1350) = 1;
    memset_0(v3, 0, 0x28uLL);
    v3[0] = 40;
    *(float *)&v3[1] = FLOAT_1_0;
    v4 = CTileView::s_PendingAsyncContentLoadedCallback;
    v5 = (char *)this - 8;
    Action = CreateAction(v3);
    *((_QWORD *)this + 106) = Action;
    if ( !Action )
      CTileView::NotifyPendingAsyncContentLoaded((CTileView *)((char *)this - 8));
  }
}
