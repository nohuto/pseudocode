/*
 * XREFs of MiFreeZeroPageSlistSufficient
 * Callers:
 *     MiInsertFreeZeroPage
 *     MiPageFreeToZero
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiFreeZeroPageSlistSufficient(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rcx
  int v6; // r14d
  int v7; // r15d
  __int64 v8; // rbp
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // r12
  __int64 v13; // r9
  __int64 i; // r10
  __int64 v15; // rcx

  v3 = *(_QWORD *)(a1 + 13896);
  if ( (*(_DWORD *)(v3 + 4) & 0x10) != 0
    || *(unsigned __int16 *)(*(_QWORD *)(a1 + 8LL * a3 + 13856)
                           + 16LL * ((unsigned __int8)a2 % (unsigned int)dword_140E2DB40[HIWORD(a2) & 3])) >= *(int *)(v3 + 17368) )
  {
    return 1LL;
  }
  v5 = 0LL;
  v6 = 0;
  v7 = a3 != 0;
  v8 = (a2 >> 8) & 1;
  do
  {
    if ( (unsigned __int8)byte_140E2DAD8 > 1u )
    {
      v9 = *(_QWORD *)(a1 + 16 * (v8 + 879) + 8LL * v6);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 8LL * v6 + 3080);
    }
    v10 = 0LL;
    v11 = 0LL;
    v12 = v9 + v5;
    do
    {
      v13 = 0LL;
      for ( i = 0LL; i != 2; ++i )
      {
        v15 = i;
        v13 += *(_QWORD *)(32 * v15 + 16LL * v6 + 8 * v8 + a1 + (v11 << 10) + 736);
      }
      v10 += v13 * MiPageSizes[v11++];
    }
    while ( v11 != 3 );
    ++v6;
    v5 = v10 + v12;
  }
  while ( v6 <= v7 );
  return v5 <= 0x40;
}
