/*
 * XREFs of MiGetAllSubsectionCharges
 * Callers:
 *     MiAppendSubsectionChain
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiAllocateSubsectionProtos
 *     MiChargeSubsectionProtos
 *     MiGetSubsectionCharges
 */

__int64 __fastcall MiGetAllSubsectionCharges(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        KIRQL OldIrql)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rsi
  __int64 *v8; // r12
  char v11; // bp
  LONG *v12; // rdi
  __int64 result; // rax
  int SubsectionProtos; // esi
  int SubsectionCharges; // ebx

  v6 = *(_QWORD *)a1;
  v7 = a4;
  v8 = *(__int64 **)(a2 + 16);
  v11 = 0;
  v12 = (LONG *)(*(_QWORD *)a1 + 72LL);
  while ( 1 )
  {
    if ( !*(_QWORD *)(v6 + 48) )
    {
      return 0LL;
    }
    if ( (v11 & 1) != 0 )
    {
      break;
    }
    if ( OldIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    }
    else
    {
      ExReleaseSpinLockExclusive(v12, OldIrql);
    }
    v11 |= 1u;
    SubsectionProtos = MiAllocateSubsectionProtos(*(_QWORD *)(a2 + 16), a3, v7);
    ExAcquireSpinLockExclusive(v12);
    if ( SubsectionProtos < 0 )
    {
      return (unsigned int)SubsectionProtos;
    }
    v7 = a4;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x3FFFFFFF) == 0 || (v11 & 2) != 0 )
  {
    return 0LL;
  }
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v12);
  }
  else
  {
    ExReleaseSpinLockExclusive(v12, OldIrql);
  }
  SubsectionCharges = MiChargeSubsectionProtos(v8);
  if ( SubsectionCharges >= 0 )
  {
    if ( a5 )
    {
      SubsectionCharges = MiGetSubsectionCharges(a1, a5);
    }
    ExAcquireSpinLockExclusive(v12);
    result = 0LL;
    if ( SubsectionCharges < 0 )
    {
      return (unsigned int)SubsectionCharges;
    }
  }
  else
  {
    ExAcquireSpinLockExclusive(v12);
    return (unsigned int)SubsectionCharges;
  }
  return result;
}
