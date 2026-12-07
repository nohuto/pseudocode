/*
 * XREFs of ValidateHbwndOwnedByCallingThread
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     ValidateHbwnd
 */

__int64 __fastcall ValidateHbwndOwnedByCallingThread(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rdi
  struct tagTHREADINFO *v5; // rbx

  v3 = ValidateHbwnd(a1, a2, a3);
  v4 = v3;
  if ( v3 )
  {
    v5 = *(struct tagTHREADINFO **)(v3 + 16);
    if ( v5 != PtiCurrent() )
    {
      UserSetLastError(1400);
      return 0LL;
    }
  }
  else
  {
    UserSetLastError(1400);
  }
  return v4;
}
