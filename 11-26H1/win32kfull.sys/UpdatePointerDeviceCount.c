/*
 * XREFs of UpdatePointerDeviceCount
 * Callers:
 *     Win32kRIMDevChangeCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall UpdatePointerDeviceCount(int a1, int a2, __int64 a3)
{
  int v3; // ecx
  __int64 UserSessionState; // rax
  __int64 v5; // rax

  v3 = a1 - 1;
  if ( v3 )
  {
    if ( v3 == 1 )
    {
      UserSessionState = W32GetUserSessionState(1, a2, a3);
      --*(_DWORD *)(UserSessionState + 17720);
    }
  }
  else
  {
    v5 = W32GetUserSessionState(0, a2, a3);
    ++*(_DWORD *)(v5 + 17720);
  }
  return *(unsigned int *)(W32GetUserSessionState(v3, a2, a3) + 17720);
}
