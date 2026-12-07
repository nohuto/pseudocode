/*
 * XREFs of KiSrcuReadUnlockRemote
 * Callers:
 *     KeSrcuReadUnlock
 * Callees:
 *     KeAddProcessorAffinityEx
 *     KeSrcuReadUnlock
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiSrcuReadUnlockRemote(PKE_SRCU Rcu, PKE_SRCU_LOCK Lock)
{
  unsigned int v3; // esi
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int16 *p_Count; // rbx
  __int64 v8; // rcx
  __int64 result; // rax

  v3 = (unsigned __int16)LODWORD(Lock->Placeholder[0]);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 12 )
  {
    __writecr8(0xCuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( CurrentPrcb->Number == v3 )
  {
    KeSrcuReadUnlock(Rcu, Lock);
  }
  else
  {
    p_Count = &CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Reserved = 0;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Count = 1;
    CurrentPrcb->StaticAffinity.KeFlushTbAffinity.Size = 32;
    memset_0(&CurrentPrcb->StaticAffinity.KeRcuAffinity.8, 0, sizeof(CurrentPrcb->StaticAffinity.KeRcuAffinity.8));
    KeAddProcessorAffinityEx(p_Count, v3);
    KiIpiSendPacket(0, p_Count, (__int64)&KiSrcuReadUnlockIpi, (__int64)Rcu, (__int64)Lock, 0LL);
    KiIpiStallOnPacketTargets(v8);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
