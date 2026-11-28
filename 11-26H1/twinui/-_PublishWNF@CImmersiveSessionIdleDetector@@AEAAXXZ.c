/*
 * XREFs of ?_PublishWNF@CImmersiveSessionIdleDetector@@AEAAXXZ @ 0x180023BF4
 * Callers:
 *     ?_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ @ 0x1800239C4 (-_UpdateIdleStateAndNotify@CImmersiveSessionIdleDetector@@AEAAJXZ.c)
 *     ?SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z @ 0x180023C40 (-SubscribeToServices@CImmersiveSessionIdleDetector@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveSessionIdleDetector::_PublishWNF(CImmersiveSessionIdleDetector *this)
{
  bool Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = *((_BYTE *)this + 112) != 0;
  RtlPublishWnfStateData(WNF_SHEL_SESSION_IDLE, 0LL, &Buffer, 1u, 0LL);
}
