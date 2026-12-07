/*
 * XREFs of ?CanContainMoveTransition@CMouseProcessor@@CA_NAEBVCMouseEvent@1@@Z
 * Callers:
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMouseProcessor::CanContainMoveTransition(const struct CMouseProcessor::CMouseEvent *a1)
{
  return (*(_DWORD *)(*((_QWORD *)a1 + 1) + 128LL) & 0x200) == 0;
}
