/*
 * XREFs of ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180009FB0
 * Callers:
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z @ 0x18000878C (-_HandleObservedMouseInput@CEdgeUiInput@@AEAAX_NUtagPOINT@@1@Z.c)
 * Callees:
 *     ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180007D40 (-v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedMouseButtonDown(CEdgeInvoker *this, struct tagPOINT a2)
{
  void (__fastcall *v2)(CTaskbarInvoker *, struct tagPOINT); // rsi

  v2 = *(void (__fastcall **)(CTaskbarInvoker *, struct tagPOINT))(*((_QWORD *)this - 2) + 72LL);
  if ( v2 == CTaskbarInvoker::v_ObservedMouseButtonDown )
    CTaskbarInvoker::v_ObservedMouseButtonDown((CEdgeInvoker *)((char *)this - 16), a2);
  else
    ((void (__fastcall *)(_QWORD, _QWORD))v2)((CTaskbarInvoker *)((char *)this - 16), a2);
  return 0LL;
}
