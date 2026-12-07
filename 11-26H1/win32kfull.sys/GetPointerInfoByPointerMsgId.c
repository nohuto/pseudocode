/*
 * XREFs of ?GetPointerInfoByPointerMsgId@@YAJ_KPEAPEBUtagPOINTER_INFO@@@Z
 * Callers:
 *     ?GetPointerInfoByPointerId@@YAJIPEAPEBUtagPOINTER_INFO@@@Z
 *     ?OnPointerMessagePosted@InkProcessor@@QEAAXI_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPointerInfoByPointerMsgId(__int64 a1, const struct tagPOINTER_INFO **a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  const struct tagPOINTER_INFO *PointerInfo; // rax

  UserSessionState = W32GetUserSessionState(a1, (_DWORD)a2, a3);
  PointerInfo = (const struct tagPOINTER_INFO *)CTouchProcessor::GetPointerInfo(
                                                  *(_QWORD *)(UserSessionState + 3248),
                                                  a1);
  *a2 = PointerInfo;
  return PointerInfo == 0LL ? 0xC000000D : 0;
}
