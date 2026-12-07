/*
 * XREFs of ?UnReferenceOnThreadTermination@CRefUnRefPointerMsgId@@SAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UnreferenceMsgDataExternal@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 */

void __fastcall CRefUnRefPointerMsgId::UnReferenceOnThreadTermination(__int64 a1, __int64 a2)
{
  __int64 UserSessionState; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  CTouchProcessor::UnreferenceMsgDataExternal(*(PERESOURCE **)(UserSessionState + 3248), a1, 8, 0LL);
}
