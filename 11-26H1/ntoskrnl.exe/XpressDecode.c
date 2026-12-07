/*
 * XREFs of XpressDecode
 * Callers:
 *     CMFReadCompressedSegment
 * Callees:
 *     do_decode
 */

__int64 __fastcall XpressDecode(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, int a6)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // rax

  if ( !a1 || *(_DWORD *)(a1 + 104) != 903790814 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a6 == a3 )
  {
    return (unsigned int)a4;
  }
  if ( a6 > a3 || a6 < 0 || a3 <= 8 || a6 < 8 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( a3 > 0x10000 || a4 <= 0 )
  {
    return (unsigned int)a4;
  }
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)a1 = a2 + a3;
  *(_QWORD *)(a1 + 24) = a2 + a4;
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 40) = a5 + a6;
  v8 = a5 + a6 - 1;
  *(_QWORD *)(a1 + 64) = v8;
  *(_QWORD *)(a1 + 80) = v8;
  *(_QWORD *)(a1 + 72) = a5 + a6 - 3;
  if ( (unsigned int)a4 > 0x108 )
  {
    *(_QWORD *)(a1 + 16) = a2 + a4 - 264;
  }
  *(_QWORD *)(a1 + 48) = a5;
  *(_QWORD *)(a1 + 56) = a5;
  if ( (unsigned int)a6 > 0xE8 )
  {
    *(_QWORD *)(a1 + 56) = a5 + a6 - 232;
  }
  *(_QWORD *)(a1 + 96) = 0LL;
  do_decode(a1);
  if ( *(_DWORD *)(a1 + 96)
    && (v9 = *(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 32) <= v9)
    && (v9 != *(_QWORD *)a1 || *(_DWORD *)(a1 + 100)) )
  {
    return (unsigned int)a4;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
