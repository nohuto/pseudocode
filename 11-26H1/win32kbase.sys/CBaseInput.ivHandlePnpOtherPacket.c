/*
 * XREFs of ?ivHandlePnpOtherPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseInput::ivHandlePnpOtherPacket(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 16) = a2 + (*(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL);
  return 1LL;
}
