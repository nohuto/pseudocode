/*
 * XREFs of ?StartDrag@CEdgeInvoker@@UEAAJUtagPOINT@@@Z @ 0x18024D5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::StartDrag(CEdgeInvoker *this, struct tagPOINT a2)
{
  return (*(__int64 (__fastcall **)(char *, struct tagPOINT))(*((_QWORD *)this - 2) + 96LL))((char *)this - 16, a2);
}
