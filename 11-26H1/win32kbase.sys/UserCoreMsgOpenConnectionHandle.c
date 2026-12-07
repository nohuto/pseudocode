/*
 * XREFs of UserCoreMsgOpenConnectionHandle
 * Callers:
 *     <none>
 * Callees:
 *     CoreMsgOpenConnection
 */

__int64 __fastcall UserCoreMsgOpenConnectionHandle(
        __int64 a1,
        const struct tagMsgRoutingInfo *a2,
        void **a3,
        __int64 a4)
{
  return CoreMsgOpenConnection(a1, a2, a3, a4);
}
