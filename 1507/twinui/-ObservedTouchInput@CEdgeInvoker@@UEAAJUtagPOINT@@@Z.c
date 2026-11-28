/*
 * XREFs of ?ObservedTouchInput@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18024D560
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::ObservedTouchInput(CEdgeInvoker *this, struct tagPOINT a2)
{
  (*(void (__fastcall **)(char *, struct tagPOINT))(*((_QWORD *)this - 2) + 88LL))((char *)this - 16, a2);
  return 0LL;
}
