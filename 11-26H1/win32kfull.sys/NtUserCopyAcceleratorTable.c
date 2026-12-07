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
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int64 v8; // rdx
  LPACCEL v9; // rcx
  __int64 v10; // rbx
  __int64 CurrentProcessWow64Process; // rax
  int i; // r8d
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+40h] [rbp-18h]

  v3 = cAccelEntries;
  EnterLeaveCritShared::EnterLeaveCritShared(&v14, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14, v5, v6, v7);
  v10 = HMValidateHandleWithDescriptor((__int64)hAccelSrc, 8u, 0);
  if ( v10 )
  {
    if ( lpAccelDst )
    {
      if ( v3 > 0x2AAAAAAAAAAAAAAALL )
      {
        ExRaiseAccessViolation();
      }
      CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
      ProbeForWrite(lpAccelDst, 6 * v3, 2 - (CurrentProcessWow64Process != 0));
      if ( (int)v3 > *(_DWORD *)(v10 + 24) )
      {
        LODWORD(v3) = *(_DWORD *)(v10 + 24);
      }
      for ( i = 0; i < (int)v3; ++i )
      {
        v8 = 3LL * i;
        *(_BYTE *)(v10 + 2 * v8 + 29) = 0;
        v9 = lpAccelDst;
        *(_DWORD *)&lpAccelDst[v8 / 3].fVirt = *(_DWORD *)(v10 + 6LL * i + 28);
        lpAccelDst[v8 / 3].cmd = *(_WORD *)(v10 + 6LL * i + 32);
        lpAccelDst[v8 / 3].fVirt &= ~0x80u;
      }
    }
    else
    {
      LODWORD(v3) = *(_DWORD *)(v10 + 24);
    }
  }
  else
  {
    LODWORD(v3) = 0;
  }
  if ( (_BYTE)v14 )
  {
    v9 = (LPACCEL)v15;
    --*(_DWORD *)(v15 + 28);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v3;
}
