/*
 * XREFs of NtUserVkKeyScanEx
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     EnterSharedCrit
 *     HKLtoPKL
 *     InternalVkKeyScanEx
 *     UserSessionSwitchLeaveCritWithNonPaged
 */

__int64 __fastcall NtUserVkKeyScanEx(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  __int16 v11; // bx

  v5 = a3;
  EnterSharedCrit(0LL, 1LL, a3);
  v6 = PtiCurrent();
  if ( v5 )
  {
    v10 = HKLtoPKL((__int64)v6, a2);
  }
  else
  {
    v10 = *((_QWORD *)v6 + 59);
  }
  if ( v10 )
  {
    v11 = InternalVkKeyScanEx(a1, *(_QWORD **)(*(_QWORD *)(v10 + 48) + 32LL), v9);
  }
  else
  {
    v11 = -1;
  }
  UserSessionSwitchLeaveCritWithNonPaged(v8, v7, v9);
  return v11;
}
