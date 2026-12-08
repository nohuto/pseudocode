/*
 * XREFs of MiQueryVpabAccessedState
 * Callers:
 *     MiAgeTrimListsTail
 *     MiAgeWorkingSetTail
 *     MiFastTrimWorkingSet
 *     MiTrimWorkingSetTail
 *     MiUpdateOldWorkingSetPagesTail
 * Callees:
 *     MiLockWorkingSetExclusiveAtDpc
 *     MiReacquireWalkLocks
 *     MiReleaseWalkLocks
 *     MiUnlockWorkingSetExclusive
 *     MmIsAddressValidEx
 *     VmpQueryAccessedState
 *     VslQueryPrivilegedAccessedState
 */

__int64 __fastcall MiQueryVpabAccessedState(__int64 a1, __int64 a2, int a3)
{
  char *v3; // rdi
  volatile signed __int64 *v5; // r15
  _KPROCESS *Process; // rcx
  _KPROCESS_SECURE_STATE *p_SecureState; // r14
  __int64 result; // rax

  v3 = *(char **)(a2 + 16);
  v5 = *(volatile signed __int64 **)(a1 + 56);
  MiReleaseWalkLocks(a1);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 32) + 184LL) & 0xF) != 0 )
  {
    if ( (int)VslQueryPrivilegedAccessedState(0LL, v3 + 8, *(_DWORD *)v3, a3 != 0) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x51515uLL, (ULONG_PTR)(v3 + 8), *(unsigned int *)v3, 0LL);
    }
  }
  else
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process[3].ProcessListEntry.Blink )
    {
      VmpQueryAccessedState(
        (LONG *)KeGetCurrentThread()->ApcState.Process[3].ProcessListEntry.Blink,
        (unsigned __int64 *)v3 + 1,
        *(_DWORD *)v3,
        a3);
    }
    else
    {
      p_SecureState = &Process->SecureState;
      if ( (Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL) != 0
        && (int)VslQueryPrivilegedAccessedState(
                  Process->SecureState.EntireField & 0xFFFFFFFFFFFFFFFCuLL & -(__int64)(Process != 0LL),
                  v3 + 8,
                  *(_DWORD *)v3,
                  a3 != 0) < 0 )
      {
        KeBugCheckEx(
          0x1Au,
          0x51515uLL,
          (ULONG_PTR)(v3 + 8),
          *(unsigned int *)v3,
          p_SecureState->EntireField & 0xFFFFFFFFFFFFFFFCuLL);
      }
    }
  }
  if ( (*(_DWORD *)a1 & 4) == 0 )
  {
    MiLockWorkingSetExclusiveAtDpc(*(_QWORD *)(a1 + 32));
    if ( MmIsAddressValidEx(((*((_QWORD *)v3 + 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) )
    {
      *(_DWORD *)(a1 + 4) &= ~1u;
      return 1LL;
    }
    MiUnlockWorkingSetExclusive(*(_MMSUPPORT_FULL **)(a1 + 32), 0x11u);
    result = 0LL;
LABEL_14:
    *(_DWORD *)v3 = 0;
    return result;
  }
  result = MiReacquireWalkLocks(a1, v5, 0);
  if ( !(_DWORD)result )
  {
    goto LABEL_14;
  }
  return result;
}
