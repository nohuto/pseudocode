/*
 * XREFs of NtUserSetActivationFilter
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SetActivationFilter
 *     IAMThreadAccessGranted
 *     IsIAMThread
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetActivationFilter(__int64 a1, int a2)
{
  __int64 v4; // rdx
  const struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  _BYTE v15[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v15, v4);
  v5 = PtiCurrent();
  LOBYTE(v7) = IAMThreadAccessGranted(v5, v6);
  if ( !v7 )
  {
    v8 = 5;
LABEL_3:
    v9 = 0;
    UserSetLastError(v8);
    goto LABEL_4;
  }
  v13 = ValidateHwnd(a1);
  if ( !v13 || !IsIAMThread(*(_QWORD *)(v13 + 16)) )
  {
    v8 = 87;
    goto LABEL_3;
  }
  v9 = SetActivationFilter(v14, a2);
LABEL_4:
  if ( v15[0] )
  {
    --*(_DWORD *)(v16 + 28);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
