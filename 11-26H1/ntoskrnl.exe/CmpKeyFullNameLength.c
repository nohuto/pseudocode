/*
 * XREFs of CmpKeyFullNameLength
 * Callers:
 *     CmpConstructNameFromKcbNameBlocks
 *     CmpDoWritethroughReparse
 * Callees:
 *     <none>
 */

__int64 __fastcall CmpKeyFullNameLength(__int64 a1)
{
  unsigned int v1; // r8d
  __int64 v2; // rdx
  __int64 *v3; // r9
  __int64 v4; // rax
  int v5; // ecx

  v1 = 0;
  while ( a1 )
  {
    do
    {
      v2 = a1;
      v3 = (__int64 *)(a1 + 72);
      if ( (*(_DWORD *)(a1 + 184) & 0x40000) == 0 )
      {
        break;
      }
      a1 = *v3;
    }
    while ( *v3 );
    v4 = *(_QWORD *)(v2 + 80);
    v5 = 2 * *(unsigned __int16 *)(v4 + 24);
    if ( (*(_DWORD *)(v4 + 12) & 1) == 0 )
    {
      v5 = *(unsigned __int16 *)(v4 + 24);
    }
    v1 += v5 + 2;
    a1 = *v3;
  }
  return v1;
}
