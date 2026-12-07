/*
 * XREFs of ?AddSasKey@@YAHII@Z
 * Callers:
 *     ?_RegisterHotKey@@YA_NPEAUtagWND@@P6A?AW4tagHotKeyCallBackResult@@_K_JPEBUtagHOTKEY_CALLBACK_CONTEXT@@@ZHIIPEAUHWND__@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AddSasKey(int a1, int a2, __int64 a3)
{
  __int64 i; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8

  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    if ( !*(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 8 * i + 15028) )
    {
      *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 8 * i + 15028) = a1;
      *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 8 * i + 15024) = a2;
      return 1LL;
    }
  }
  return 0LL;
}
