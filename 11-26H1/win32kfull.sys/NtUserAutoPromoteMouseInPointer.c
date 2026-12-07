/*
 * XREFs of NtUserAutoPromoteMouseInPointer
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     IsMiPEnabledForThread
 *     SetMiPPromotion
 *     UserSetLastError
 */

__int64 __fastcall NtUserAutoPromoteMouseInPointer(unsigned int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rcx
  struct tagTHREADINFO *v4; // r8
  __int64 v5; // r9
  _DWORD *v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  if ( IsMiPEnabledForThread((__int64)v2) && (v6 = *(_DWORD **)(v3 + 1536)) != 0LL && (v7 = 1LL, (*v6 & 1) != 0) )
  {
    SetMiPPromotion(v4, a1, (__int64)v4, v5);
  }
  else
  {
    UserSetLastError(5);
    v7 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v7;
}
