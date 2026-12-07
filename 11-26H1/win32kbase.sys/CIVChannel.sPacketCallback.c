/*
 * XREFs of ?sPacketCallback@CIVChannel@@CAJPEAU_IVSRContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PacketCallback@CIVChannel@@AEAAJPEAU_IVSRContext@@@Z
 */

__int64 __fastcall CIVChannel::sPacketCallback(struct _IVSRContext *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  __int64 v4; // r8

  UserSessionState = W32GetUserSessionState(a1, a2);
  return CIVChannel::PacketCallback(
           *(CIVChannel **)(UserSessionState + 8LL * *((unsigned int *)a1 + 44) + 20624),
           a1,
           v4);
}
