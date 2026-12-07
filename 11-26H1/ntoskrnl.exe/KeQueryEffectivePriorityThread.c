/*
 * XREFs of KeQueryEffectivePriorityThread
 * Callers:
 *     <none>
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiUpdateVpBackingThreadPriorityOnPriorityQuery
 */

__int64 __fastcall KeQueryEffectivePriorityThread(__int64 a1)
{
  int v2; // esi
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rax
  __int64 v5; // rcx
  __int64 i; // rcx

  if ( (*(_DWORD *)(a1 + 120) & 0x400000) != 0 )
  {
    KiUpdateVpBackingThreadPriorityOnPriorityQuery((struct _KTHREAD *)a1);
  }
  if ( *(char *)(a1 + 195) >= 16 || !*(_QWORD *)(a1 + 104) )
  {
    return (unsigned int)*(char *)(a1 + 195);
  }
  v2 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    for ( i = CurrentPrcb->ScbOffset + v5; i; i = *(_QWORD *)(i + 440) )
    {
      v2 = (*(unsigned __int16 *)(i + 128) >> 3) & 1;
      if ( (*(_WORD *)(i + 128) & 8) != 0 )
      {
        break;
      }
    }
  }
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v2 )
  {
    return 1LL;
  }
  else
  {
    return (unsigned int)*(char *)(a1 + 195);
  }
}
