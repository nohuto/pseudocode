/*
 * XREFs of _UniversalizeProperty @ 0x1804E25BC
 * Callers:
 *     _UniversalizeSet @ 0x1804E2638 (_UniversalizeSet.c)
 * Callees:
 *     _UniversalizeAnsiString @ 0x1804E247C (_UniversalizeAnsiString.c)
 */

__int64 __fastcall UniversalizeProperty(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 i; // rsi
  int v6; // eax

  v2 = 0;
  if ( *(_WORD *)a1 == 30 )
  {
    return (unsigned int)UniversalizeAnsiString((LPVOID *)(a1 + 8), a2);
  }
  else if ( *(_WORD *)a1 == 4126 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
    {
      v6 = UniversalizeAnsiString((LPVOID *)(*(_QWORD *)(a1 + 16) + 8 * i), a2);
      if ( v6 < 0 )
        v2 = v6;
    }
  }
  return v2;
}
