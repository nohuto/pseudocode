/*
 * XREFs of EditionUpdateAsyncKeyStateThreads
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall EditionUpdateAsyncKeyStateThreads(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 v5; // rdx
  int v6; // ecx
  _QWORD **v7; // r8
  _QWORD *v8; // rax
  unsigned __int64 v9; // r9
  char v10; // bl
  __int64 result; // rax

  if ( a2 < 0x20u )
  {
    a3 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 21040);
    ++*(_DWORD *)(a3 + 6988);
  }
  v7 = (_QWORD **)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) + 176LL);
  v8 = *v7;
  if ( *v7 != v7 )
  {
    v9 = (unsigned __int64)a2 >> 3;
    v10 = a2 & 7;
    do
    {
      v5 = *(v8 - 38);
      v6 = *(unsigned __int8 *)(v9 + v5 + 368) | (1 << v10);
      *(_BYTE *)(v9 + v5 + 368) = v6;
      if ( v5 != a1 )
      {
        *(_DWORD *)(v5 + 556) |= 1u;
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v7 );
  }
  result = W32GetUserSessionState(v6, (_BYTE)v5, v7);
  ++*(_DWORD *)(*(_QWORD *)(result + 21040) + 6984LL);
  return result;
}
