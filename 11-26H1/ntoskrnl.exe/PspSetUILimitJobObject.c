/*
 * XREFs of PspSetUILimitJobObject
 * Callers:
 *     NtSetInformationJobObject
 *     PsSystemSetUILimitJobObject
 * Callees:
 *     PspBindProcessSessionToJob
 *     PspDoesJobHierarchyPermitUILimits
 *     PspLockJobChain
 *     PspUnlockJobChain
 */

__int64 __fastcall PspSetUILimitJobObject(__int64 a1, __int64 a2, int a3, char a4)
{
  unsigned int v8; // edi
  int v9; // ebp

  if ( (a3 & 0xFFFFFC00) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  PspLockJobChain((_QWORD *)a1, a2, 0);
  v9 = a4 & 1;
  if ( !PspDoesJobHierarchyPermitUILimits((_QWORD *)a1, 2 * (v9 ^ 1)) )
  {
    v8 = -1073741637;
LABEL_14:
    PspUnlockJobChain((_QWORD *)a1, a2);
    return v8;
  }
  if ( *(_DWORD *)(a1 + 576) == -2 )
  {
    v8 = -1073741790;
    goto LABEL_14;
  }
  PspBindProcessSessionToJob(a1, (__int64)KeGetCurrentThread()->ApcState.Process);
  if ( *(_DWORD *)(a1 + 576) > 0xFFFFFFFD
    || *(_DWORD *)(a1 + 544) == a3
    || !(unsigned __int8)IsWin32kJobNotifyCallOutPresent() )
  {
    v8 = 0;
    goto LABEL_14;
  }
  *(_DWORD *)(a1 + 544) = a3;
  _InterlockedOr((volatile signed __int32 *)(a1 + 1552), 0x10u);
  if ( v9 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 1556), 0x10u);
  }
  PspUnlockJobChain((_QWORD *)a1, a2);
  Win32kJobUpdateUIRestrictionsNotify(a1);
  return 0;
}
