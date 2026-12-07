/*
 * XREFs of MapClientToServerPfn
 * Callers:
 *     InternalRegisterClassEx
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall MapClientToServerPfn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  _QWORD *v6; // rdx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  v5 = 666;
  v6 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040) + 584LL);
  while ( v5 <= 672 )
  {
    if ( v5 != 666 && *v6 == a1 )
    {
      return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040)
                       + 8LL * ((v5 & 0xFFFF2FFF) - 666)
                       + 272);
    }
    ++v5;
    ++v6;
  }
  v5 = 666;
  v7 = (_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040) + 392LL);
  while ( v5 <= 672 )
  {
    if ( v5 != 666 && *v7 == a1 )
    {
      return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 21040)
                       + 8LL * ((v5 & 0xFFFF2FFF) - 666)
                       + 272);
    }
    ++v5;
    ++v7;
  }
  return 0LL;
}
