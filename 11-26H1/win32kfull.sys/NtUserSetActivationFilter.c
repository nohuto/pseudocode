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
  __int64 v5; // r8
  __int64 v6; // r9
  const struct tagTHREADINFO *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  int v12; // ecx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  _BYTE v19[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v20; // [rsp+28h] [rbp-10h]

  EnterCrit(0LL, 1LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v19, v4, v5, v6);
  v7 = PtiCurrent();
  LOBYTE(v11) = IAMThreadAccessGranted(v7, v8, v9, v10);
  if ( !v11 )
  {
    v12 = 5;
LABEL_3:
    v13 = 0;
    UserSetLastError(v12);
    goto LABEL_4;
  }
  v17 = ValidateHwnd(a1);
  if ( !v17 || !IsIAMThread(*(_QWORD *)(v17 + 16)) )
  {
    v12 = 87;
    goto LABEL_3;
  }
  v13 = SetActivationFilter(v18, a2);
LABEL_4:
  if ( v19[0] )
  {
    --*(_DWORD *)(v20 + 28);
  }
  UserSessionSwitchLeaveCrit(v15, v14);
  return v13;
}
