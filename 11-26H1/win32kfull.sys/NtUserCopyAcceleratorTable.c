/*
 * XREFs of NtUserCopyAcceleratorTable
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0EnterLeaveCritShared@@QEAA@W4HandleToObjILCheck@@@Z
 *     HMValidateHandleWithDescriptor
 *     SetLastNtError
 */

LONG NtUserCopyAcceleratorTable(HACCEL hAccelSrc, LPACCEL lpAccelDst, LONG cAccelEntries)
{
  unsigned __int64 v3; // rdi
  __int64 v5; // rdx
  unsigned __int64 v6; // rdx
  LPACCEL v7; // rcx
  __int64 v8; // rbx
  __int64 CurrentProcessWow64Process; // rax
  int i; // r8d
  __int64 v12; // [rsp+38h] [rbp-20h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v3 = cAccelEntries;
  EnterLeaveCritShared::EnterLeaveCritShared(&v12, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v12, v5);
  v8 = HMValidateHandleWithDescriptor((__int64)hAccelSrc, 8u, 0);
  if ( v8 )
  {
    if ( lpAccelDst )
    {
      if ( v3 > 0x2AAAAAAAAAAAAAAALL )
      {
        ExRaiseAccessViolation();
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForWrite(lpAccelDst, 6 * v3, 2 - (CurrentProcessWow64Process != 0));
      if ( (int)v3 > *(_DWORD *)(v8 + 24) )
      {
        LODWORD(v3) = *(_DWORD *)(v8 + 24);
      }
      for ( i = 0; i < (int)v3; ++i )
      {
        v6 = 3LL * i;
        *(_BYTE *)(v8 + 2 * v6 + 29) = 0;
        v7 = lpAccelDst;
        *(_DWORD *)&lpAccelDst[v6 / 3].fVirt = *(_DWORD *)(v8 + 6LL * i + 28);
        lpAccelDst[v6 / 3].cmd = *(_WORD *)(v8 + 6LL * i + 32);
        lpAccelDst[v6 / 3].fVirt &= ~0x80u;
      }
    }
    else
    {
      LODWORD(v3) = *(_DWORD *)(v8 + 24);
    }
  }
  else
  {
    LODWORD(v3) = 0;
  }
  if ( (_BYTE)v12 )
  {
    v7 = (LPACCEL)v13;
    --*(_DWORD *)(v13 + 28);
  }
  UserSessionSwitchLeaveCrit(v7, v6);
  return v3;
}
