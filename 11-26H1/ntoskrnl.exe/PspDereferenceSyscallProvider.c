/*
 * XREFs of PspDereferenceSyscallProvider
 * Callers:
 *     PspDetachProcessFromSyscallProvider
 *     PspInsertSyscallProvider
 *     PspSyscallProviderOptIn
 *     PsUnregisterSyscallProvider
 * Callees:
 *     PspDestroySyscallProvider
 */

void __fastcall PspDereferenceSyscallProvider(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax

  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 48), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  v6 = v4 - 1;
  if ( v5 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    PspDestroySyscallProvider((PVOID **)a1, a2, a3, a4);
  }
}
