/*
 * XREFs of PspDetachProcessFromSyscallProvider
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     PspDereferenceSyscallProvider
 *     PspLockSyscallProviderExclusive
 *     PspUnlockSyscallProviderExclusive
 */

void __fastcall PspDetachProcessFromSyscallProvider(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v5; // rcx
  __int64 **v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9

  PspLockSyscallProviderExclusive(a1[247], a2, a3, a4);
  v5 = a1[248];
  if ( *(__int64 **)(v5 + 8) != a1 + 248 || (v6 = (__int64 **)a1[249], *v6 != a1 + 248) )
  {
    __fastfail(3u);
  }
  *v6 = (__int64 *)v5;
  *(_QWORD *)(v5 + 8) = v6;
  PspUnlockSyscallProviderExclusive(a1[247]);
  PspDereferenceSyscallProvider(a1[247], v7, v8, v9);
  a1[247] = 0LL;
}
