/*
 * XREFs of KeQueryTotalSuspendCountThread
 * Callers:
 *     NtQueryInformationThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeQueryTotalSuspendCountThread(__int64 a1)
{
  unsigned __int8 CurrentIrql; // di
  volatile signed __int32 *v3; // rbx
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // esi

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v3 = (volatile signed __int32 *)(a1 + 736);
  KiAcquireKobjectLockSafe((volatile signed __int32 *)(a1 + 736));
  v4 = *(_DWORD *)(a1 + 120);
  v5 = *(char *)(a1 + 644);
  v6 = v5 + 1;
  if ( (v4 & 0x4000) == 0 )
  {
    v6 = v5;
  }
  _InterlockedAnd(v3, 0xFFFFFF7F);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v6;
}
