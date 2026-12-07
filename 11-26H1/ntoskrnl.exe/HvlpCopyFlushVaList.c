/*
 * XREFs of HvlpCopyFlushVaList
 * Callers:
 *     HvlFlushRangeListTb
 *     HvlpDmaSlowFlushDeviceDomainVaList
 *     HvlpFastFlushListTbEx
 *     HvlpSlowFlushListTbEx
 *     HvlpSlowFlushPasidAddressList
 * Callees:
 *     <none>
 */

void __fastcall HvlpCopyFlushVaList(unsigned int a1, __int64 a2, char a3, __int64 a4)
{
  __int64 j; // r8
  unsigned int v7; // edi
  unsigned int i; // ebx
  unsigned __int64 v9; // rax
  __int64 v10; // rbp
  unsigned int v11; // esi
  __int64 v12; // r14
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx

  if ( a3 )
  {
    v7 = 0;
    for ( i = 0; i < a1; v7 = v15 + 1 )
    {
      v9 = *(_QWORD *)(a2 + 8LL * i);
      if ( (v9 & 0x3FF) != 0 && (v9 & 0xC00) != 0 )
      {
        v10 = *(_QWORD *)(a2 + 8LL * i) & 0x3FFLL;
        v11 = 0;
        v12 = 4096LL << (9 * ((unsigned __int8)(v9 >> 10) & 3u));
        v13 = v9 & 0xFFFFFFFFFFFFF000uLL;
        do
        {
          v14 = v7;
          v15 = v7++;
          ++v11;
          *(_QWORD *)(a4 + 8 * v14) = v13;
          v13 += v12;
        }
        while ( v11 <= (unsigned int)v10 );
      }
      else
      {
        v15 = v7;
        *(_QWORD *)(a4 + 8LL * v7) = v9 & 0xFFFFFFFFFFFFF3FFuLL;
      }
      ++i;
    }
  }
  else
  {
    for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
    {
      *(_QWORD *)(a4 + 8 * j) = *(_QWORD *)(a2 + 8 * j) & 0x800LL | (*(_QWORD *)(a2 + 8 * j)
                                                                   + (*(_QWORD *)(a2 + 8 * j) & 0xC00LL));
    }
  }
}
