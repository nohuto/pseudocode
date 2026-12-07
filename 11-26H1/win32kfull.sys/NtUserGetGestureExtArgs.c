/*
 * XREFs of NtUserGetGestureExtArgs
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeGestureInfo
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetGestureExtArgs(__int64 a1, unsigned int a2, volatile void *a3)
{
  struct tagTHREADINFO *v5; // rdi
  int v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 CurrentProcessWow64Process; // rax

  EnterCrit(0LL, 0LL);
  v5 = PtiCurrent();
  if ( !a3 )
  {
    v6 = 87;
LABEL_3:
    LODWORD(v7) = 0;
    UserSetLastError(v6);
    goto LABEL_11;
  }
  v10 = HMValidateHandleWithDescriptor(a1, 0x15u, 0);
  v7 = v10;
  if ( !v10 )
  {
    goto LABEL_11;
  }
  if ( *(struct tagTHREADINFO **)(v10 + 16) != v5 )
  {
    v6 = 5;
    goto LABEL_3;
  }
  if ( a2 < *(_DWORD *)(v10 + 80) )
  {
    v6 = 122;
    goto LABEL_3;
  }
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(a3, *(unsigned int *)(v7 + 80), CurrentProcessWow64Process != 0 ? 1 : 4);
  memmove((void *)a3, (const void *)(v7 + 88), *(unsigned int *)(v7 + 80));
  LODWORD(v7) = 1;
  v9 = *((_QWORD *)v5 + 150);
  if ( v9 == a1 )
  {
    FreeGestureInfo(v9, 1LL);
    *((_QWORD *)v5 + 150) = 0LL;
  }
LABEL_11:
  UserSessionSwitchLeaveCrit(v9, v8);
  return (int)v7;
}
