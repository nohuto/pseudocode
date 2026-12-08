/*
 * XREFs of GetCoalesceableMouseMessage
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualInputSource
 */

__int64 __fastcall GetCoalesceableMouseMessage(int a1, unsigned __int64 *a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rbx
  __int16 v10; // dx
  int v11; // ecx

  v5 = *a2;
  v6 = a3;
  if ( !a3 )
  {
    return 0LL;
  }
  while ( *(_DWORD *)(v6 + 24) == 255 )
  {
    v6 = *(_QWORD *)(v6 + 8);
    if ( !v6 )
    {
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(v6 + 100) & 2) != 0
    || *(_DWORD *)(v6 + 24) != a1
    || !IsEqualInputSource((struct tagINPUT_MESSAGE_SOURCE *)(v6 + 144), (struct tagINPUT_MESSAGE_SOURCE *)a4)
    || a5
    && (*(_QWORD *)(v6 + 124) != *(_QWORD *)a5
     || *(_QWORD *)(v6 + 132) != *(_QWORD *)(a5 + 8)
     || *(_DWORD *)(v6 + 140) != *(_DWORD *)(a5 + 16)) )
  {
    return 0LL;
  }
  if ( ((a1 - 522) & 0xFFFFFFFB) == 0 )
  {
    v10 = *(_WORD *)(v6 + 34) + WORD1(v5);
    v11 = -v10;
    if ( v10 > 0 )
    {
      v11 = v10;
    }
    if ( v11 <= 0x7FFF )
    {
      *a2 = (unsigned __int16)v5 | ((unsigned __int64)(unsigned __int16)(*(_WORD *)(v6 + 34) + WORD1(v5)) << 16);
      return v6;
    }
    return 0LL;
  }
  return v6;
}
