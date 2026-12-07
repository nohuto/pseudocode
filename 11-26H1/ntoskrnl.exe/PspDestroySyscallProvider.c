/*
 * XREFs of PspDestroySyscallProvider
 * Callers:
 *     PspDereferenceSyscallProvider
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspReleaseSyscallProviderRegistrationLockExclusive
 *     VslRevokeSyscallProviderServiceTables
 */

void __fastcall PspDestroySyscallProvider(PVOID **P, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  PVOID *v5; // rcx
  PVOID *v6; // rax

  PspAcquireSyscallProviderRegistrationLockExclusive((__int64)P, a2, a3, a4);
  v5 = *P;
  if ( (*P)[1] != P || (v6 = P[1], *v6 != P) )
  {
    __fastfail(3u);
  }
  *v6 = v5;
  v5[1] = v6;
  PspReleaseSyscallProviderRegistrationLockExclusive();
  VslRevokeSyscallProviderServiceTables((__int64)P[4][3]);
  ObfDereferenceObjectWithTag(P[4], 'cSsP');
  ExFreePoolWithTag(P, 'cSsP');
}
