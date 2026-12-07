/*
 * XREFs of PspInsertSyscallProvider
 * Callers:
 *     PsRegisterSyscallProvider
 * Callees:
 *     PspAcquireSyscallProviderRegistrationLockExclusive
 *     PspDereferenceSyscallProvider
 *     PspLookupSyscallProviderByIdNoLock
 *     PspReleaseSyscallProviderRegistrationLockExclusive
 */

__int64 __fastcall PspInsertSyscallProvider(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 *v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  volatile signed __int64 *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0LL;
  PspAcquireSyscallProviderRegistrationLockExclusive(a1, a2, a3, a4);
  if ( (unsigned int)PspLookupSyscallProviderByIdNoLock((_QWORD *)(a1 + 16), &v11) == -1073741275 )
  {
    v5 = (__int64 *)off_140FD72C8;
    if ( *off_140FD72C8 != (_UNKNOWN *)&PspSyscallProviders )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = &PspSyscallProviders;
    *(_QWORD *)(a1 + 8) = v5;
    *v5 = a1;
    off_140FD72C8 = (_UNKNOWN **)a1;
    v6 = 0;
  }
  else
  {
    v6 = -1073741771;
  }
  PspReleaseSyscallProviderRegistrationLockExclusive();
  if ( v11 )
  {
    PspDereferenceSyscallProvider((__int64)v11, v7, v8, v9);
  }
  return v6;
}
