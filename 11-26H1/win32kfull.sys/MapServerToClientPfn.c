/*
 * XREFs of MapServerToClientPfn
 * Callers:
 *     _GetClassInfoEx
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall MapServerToClientPfn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  __int64 v5; // rsi
  int i; // ebx
  __int64 UserSessionState; // rax
  __int64 v8; // rax

  v4 = a2;
  v5 = a1;
  for ( i = 666; ; ++i )
  {
    if ( i > 672 )
    {
      return 0LL;
    }
    if ( i != 666 )
    {
      UserSessionState = W32GetUserSessionState(a1, a2, a3, a4);
      a1 = (i & 0xFFFF2FFF) - 666;
      if ( v5 == *(_QWORD *)(*(_QWORD *)(UserSessionState + 21040) + 8 * a1 + 272) )
      {
        break;
      }
    }
  }
  v8 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
  if ( v4 )
  {
    return *(_QWORD *)(v8 + 8LL * i - 4936);
  }
  else
  {
    return *(_QWORD *)(v8 + 8LL * i - 4744);
  }
}
