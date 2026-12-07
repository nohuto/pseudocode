/*
 * XREFs of MapClientNeuterToClientPfn
 * Callers:
 *     _GetClassInfoEx
 *     xxxCreateWindowEx
 *     xxxSetClassData
 *     xxxSetWindowData
 * Callees:
 *     <none>
 */

__int64 __fastcall MapClientNeuterToClientPfn(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx

  v4 = a1 + 8;
  v5 = a2;
  if ( !a2 )
  {
    v5 = *(_QWORD *)(*(_QWORD *)v4 + 32LL);
  }
  v6 = *(unsigned __int16 *)(*(_QWORD *)v4 + 4LL);
  if ( ((unsigned __int16)v6 < 0x2A1u || (unsigned __int16)v6 > 0x2AAu) && (_WORD)v6 != 666 )
  {
    return v5;
  }
  if ( !(_DWORD)a3 )
  {
    v8 = *(_QWORD *)(W32GetUserSessionState(v6, a2, a3, a4) + 21040);
    v11 = *(unsigned __int16 *)(*(_QWORD *)v4 + 4LL);
    if ( *(_QWORD *)(v8 + 8 * v11 - 4936) == v5 )
    {
      return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v11, v8, v9, v10) + 21040)
                       + 8LL * *(unsigned __int16 *)(*(_QWORD *)v4 + 4LL)
                       - 4744);
    }
    return v5;
  }
  v12 = *(_QWORD *)(W32GetUserSessionState(v6, a2, a3, a4) + 21040);
  v15 = *(unsigned __int16 *)(*(_QWORD *)v4 + 4LL);
  if ( *(_QWORD *)(v12 + 8 * v15 - 4744) != v5 )
  {
    return v5;
  }
  return *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v15, v12, v13, v14) + 21040)
                   + 8LL * *(unsigned __int16 *)(*(_QWORD *)v4 + 4LL)
                   - 4936);
}
