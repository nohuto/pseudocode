/*
 * XREFs of ?CalcbfExtra@@YAIXZ
 * Callers:
 *     xxxMenuDraw
 * Callees:
 *     <none>
 */

__int64 __fastcall CalcbfExtra(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 result; // rax
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 21040);
  v5 = *(_DWORD *)(v4 + 4648);
  v10 = *(_QWORD *)(W32GetUserSessionState(v4, v6, v7, v8) + 21040);
  if ( v5 != *(_DWORD *)(v10 + 4584) )
  {
    return 0LL;
  }
  v14 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040);
  v15 = *(_DWORD *)(v14 + 4632);
  v19 = *(_QWORD *)(W32GetUserSessionState(v14, v16, v17, v18) + 21040);
  result = 0LL;
  if ( v15 == *(_DWORD *)(v19 + 4584) )
  {
    return 49152LL;
  }
  return result;
}
