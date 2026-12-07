/*
 * XREFs of PspAttachProcessToSyscallProvider
 * Callers:
 *     PspInheritSyscallProvider
 *     PspSyscallProviderOptIn
 * Callees:
 *     PspLockSyscallProviderExclusive
 *     PspUnlockSyscallProviderExclusive
 */

void __fastcall PspAttachProcessToSyscallProvider(_QWORD *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v6; // rcx

  if ( _InterlockedIncrement64((volatile signed __int64 *)(a2 + 48)) <= 1 )
  {
    __fastfail(0xEu);
  }
  a1[247] = a2;
  a1[250] = *(_QWORD *)(a2 + 8LL * (unsigned int)a3 + 88);
  PspLockSyscallProviderExclusive(a2, a2, a3, a4);
  v6 = *(_QWORD **)(a2 + 80);
  if ( *v6 != a2 + 72 )
  {
    __fastfail(3u);
  }
  a1[249] = v6;
  a1[248] = a2 + 72;
  *v6 = a1 + 248;
  *(_QWORD *)(a2 + 80) = a1 + 248;
  PspUnlockSyscallProviderExclusive(a2);
}
