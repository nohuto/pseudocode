/*
 * XREFs of ParseKindFlags @ 0x18051A5A4
 * Callers:
 *     GetKindFlags @ 0x18051A404 (GetKindFlags.c)
 * Callees:
 *     CompareStringOrdinal_0 @ 0x18013BCB2 (CompareStringOrdinal_0.c)
 */

__int64 __fastcall ParseKindFlags(__int64 a1)
{
  unsigned int v1; // edi
  __int64 i; // rbx
  int v4; // r14d
  _DWORD *v5; // rsi

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    v4 = 0;
    v5 = &unk_1806A8D58;
    do
    {
      if ( CompareStringOrdinal_0(*(LPCWCH *)(*(_QWORD *)(a1 + 16) + 8 * i), -1, *((LPCWCH *)v5 - 1), -1, 1) == 2 )
        v1 |= *v5;
      ++v4;
      v5 += 4;
    }
    while ( (unsigned __int64)v4 < 7 );
  }
  return v1;
}
