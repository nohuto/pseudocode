/*
 * XREFs of ?v_ObservedMouseButtonDown@CTaskbarInvoker@@MEAAXUtagPOINT@@@Z @ 0x180007D40
 * Callers:
 *     ?ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x180009FB0 (-ObservedMouseButtonDown@CEdgeInvoker@@UEAAJUtagPOINT@@@Z.c)
 * Callees:
 *     ?_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z @ 0x180007D78 (-_IsPointOverTaskbarUI@CTaskbarInvoker@@AEAA_NUtagPOINT@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTaskbarInvoker::v_ObservedMouseButtonDown(CTaskbarInvoker *this, struct tagPOINT a2)
{
  if ( *((_BYTE *)this + 56) )
  {
    if ( !CTaskbarInvoker::_IsPointOverTaskbarUI(this, a2) )
      (*(void (__fastcall **)(CTaskbarInvoker *, _QWORD, struct tagPOINT, __int64))(*(_QWORD *)this + 56LL))(
        this,
        0LL,
        a2,
        1LL);
  }
}
