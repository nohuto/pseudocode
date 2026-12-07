/*
 * XREFs of ValidateOwnerDepth
 * Callers:
 *     xxxCreateWindowEx
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateOwnerDepth(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  unsigned int v5; // edi

  v4 = 1;
  v5 = 0;
  while ( 1 )
  {
    if ( !a2 )
    {
      LOBYTE(v5) = v4 <= *(_DWORD *)(W32GetUserSessionState(a1, 0LL, a3, a4) + 64360);
      return v5;
    }
    if ( a2 == a1 )
    {
      break;
    }
    a2 = *(_QWORD *)(a2 + 120);
    ++v4;
  }
  return 0LL;
}
