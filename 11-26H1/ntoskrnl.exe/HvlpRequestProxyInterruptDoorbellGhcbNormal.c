/*
 * XREFs of HvlpRequestProxyInterruptDoorbellGhcbNormal
 * Callers:
 *     HvlpProxySyntheticClusterIpi
 * Callees:
 *     HvlpAffinityToVirtualAffinity
 *     HvlpHvToNtStatus
 *     HvlSevVmgExit
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall HvlpRequestProxyInterruptDoorbellGhcbNormal(__int64 a1)
{
  __int64 v1; // r11
  unsigned __int8 CurrentIrql; // si
  _DWORD *Ghcb; // rdi
  __int64 v4; // rbx

  v1 = a1;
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
  *((_BYTE *)Ghcb + 5) = 1;
  *((_QWORD *)Ghcb + 1) = HvlpAffinityToVirtualAffinity(*(_QWORD *)(v1 + 8));
  do
  {
    *((_QWORD *)Ghcb + 510) = 11LL;
    HvlSevVmgExit();
    v4 = *((_QWORD *)Ghcb + 510);
  }
  while ( (_WORD)v4 == 120 );
  Ghcb[1023] = -1;
  *((_QWORD *)Ghcb + 510) = 0LL;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_WORD)v4 )
  {
    return HvlpHvToNtStatus(v4);
  }
  else
  {
    return 0LL;
  }
}
