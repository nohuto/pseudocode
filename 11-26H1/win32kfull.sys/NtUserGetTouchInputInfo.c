/*
 * XREFs of NtUserGetTouchInputInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _FreeTouchInputInfo
 *     HMValidateHandleWithDescriptor
 *     memmove
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetTouchInputInfo(__int64 a1, unsigned int a2, volatile void *a3, int a4)
{
  __int64 v5; // rbx
  struct tagTHREADINFO *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdi
  unsigned int v12; // eax
  SIZE_T v13; // rbx
  __int64 CurrentProcessWow64Process; // rax
  int v15; // ebx
  int v17; // ecx

  v5 = a2;
  EnterCrit(0LL, 0LL);
  v7 = PtiCurrent();
  if ( !a3 || a4 != 48 )
  {
    v17 = 87;
LABEL_11:
    v15 = 0;
    UserSetLastError(v17);
    goto LABEL_9;
  }
  v8 = HMValidateHandleWithDescriptor(a1, 0x14u, 0);
  v11 = v8;
  if ( !v8 )
  {
    v15 = 0;
    goto LABEL_9;
  }
  if ( *(struct tagTHREADINFO **)(v8 + 16) != v7 )
  {
    v17 = 5;
    goto LABEL_11;
  }
  v12 = *(_DWORD *)(v8 + 24);
  if ( v12 < (unsigned int)v5 )
  {
    v5 = v12;
  }
  v13 = 48 * v5;
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(a3, v13, CurrentProcessWow64Process != 0 ? 1 : 4);
  memmove((void *)a3, (const void *)(v11 + 32), v13);
  v15 = 1;
  v10 = *((_QWORD *)v7 + 149);
  if ( v10 == a1 )
  {
    FreeTouchInputInfo(v10, 1LL);
    *((_QWORD *)v7 + 149) = 0LL;
  }
LABEL_9:
  UserSessionSwitchLeaveCrit(v10, v9);
  return v15;
}
