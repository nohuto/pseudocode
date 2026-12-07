/*
 * XREFs of TpDisassociateCallback
 * Callers:
 *     <none>
 * Callees:
 *     TppBarrierAdjust
 *     TppRaiseInvalidParameter
 */

void TpDisassociateCallback(PTP_CALLBACK_INSTANCE Instance)
{
  _TPP_CLEANUP_GROUP_MEMBER *CleanupGroupMember; // rbx
  char v2; // al
  _TP_CLEANUP_GROUP *CleanupGroup; // rdx

  if ( !Instance
    || (CleanupGroupMember = Instance->CleanupGroupMember) == 0LL
    || Instance->CleanupGroup
    || (v2 = *((_BYTE *)Instance + 76), (v2 & 2) != 0) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    Instance->CallbackEpilogFlags &= ~0x40u;
    *((_BYTE *)Instance + 76) = v2 | 2;
    CleanupGroup = CleanupGroupMember->CleanupGroup;
    Instance->CleanupGroup = CleanupGroup;
    if ( CleanupGroup )
    {
      Instance->CallbackEpilogFlags |= 0x20u;
      TppBarrierAdjust((volatile signed __int64 *)&CleanupGroup->Barrier, 1, 0);
    }
    TppBarrierAdjust((volatile signed __int64 *)&CleanupGroupMember->CallbackBarrier, -1, 0);
  }
}
