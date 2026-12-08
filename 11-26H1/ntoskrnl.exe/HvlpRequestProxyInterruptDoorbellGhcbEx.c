/*
 * XREFs of HvlpRequestProxyInterruptDoorbellGhcbEx
 * Callers:
 *     HvlpProxySyntheticClusterIpi
 * Callees:
 *     HvlpAffinityToHvProcessorSet
 *     HvlpHvToNtStatus
 *     HvlSevVmgExit
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HvlpRequestProxyInterruptDoorbellGhcbEx(__int64 a1)
{
  struct _KAFFINITY_EX *v1; // r11
  unsigned __int8 CurrentIrql; // si
  _DWORD *Ghcb; // rbp
  __int64 v4; // rdi
  __int64 v5; // rbx

  v1 = (struct _KAFFINITY_EX *)a1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
  }
  Ghcb = KeGetCurrentPrcb()->Ghcb;
  Ghcb[1023] = 1;
  *((_QWORD *)Ghcb + 509) = 0LL;
  *(_OWORD *)Ghcb = 0LL;
  *((_QWORD *)Ghcb + 2) = 0LL;
  *((_BYTE *)Ghcb + 5) = 1;
  v4 = (((unsigned int)HvlpAffinityToHvProcessorSet(v1, (_QWORD *)Ghcb + 1, 0x40u) + 7) << 14) & 0x3FE0000 | 0x15LL;
  do
  {
    *((_QWORD *)Ghcb + 510) = v4;
    HvlSevVmgExit();
    v5 = *((_QWORD *)Ghcb + 510);
  }
  while ( (_WORD)v5 == 120 );
  Ghcb[1023] = -1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_WORD)v5 )
  {
    return HvlpHvToNtStatus(v5);
  }
  else
  {
    return 0LL;
  }
}
