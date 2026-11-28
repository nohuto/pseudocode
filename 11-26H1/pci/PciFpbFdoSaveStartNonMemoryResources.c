/*
 * XREFs of PciFpbFdoSaveStartNonMemoryResources @ 0x140080E50
 * Callers:
 *     PciBridgeStart @ 0x140072654 (PciBridgeStart.c)
 * Callees:
 *     PciFpbFdoFreeStartNonMemoryResources @ 0x140080C10 (PciFpbFdoFreeStartNonMemoryResources.c)
 */

__int64 __fastcall PciFpbFdoSaveStartNonMemoryResources(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v6; // rbp
  unsigned int i; // ebx
  __int64 *v8; // r14
  __int64 v9; // r15
  __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int64 v12; // rsi
  char *v13; // rdx
  unsigned __int64 v14; // rcx
  char v15; // al
  __int64 Pool2; // rdx
  __int64 v17; // r8
  char v18; // cl
  __int64 v19; // rcx
  unsigned __int64 v21; // [rsp+50h] [rbp+8h]

  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    PciFpbFdoFreeStartNonMemoryResources(a1);
    v6 = (__int64 *)(a1 + 56);
    for ( i = 0; ; ++i )
    {
      if ( i >= 2 )
        return 0LL;
      if ( i )
      {
        if ( !a3 )
          continue;
        v8 = v6 + 2;
        v9 = 3LL;
        v10 = a3;
      }
      else
      {
        if ( !a2 )
          continue;
        v8 = v6;
        v9 = 1LL;
        v10 = a2;
      }
      v11 = v10 + 20;
      v12 = 0LL;
      v13 = (char *)(v10 + 20);
      v14 = v10 + 20 + 20LL * *(unsigned int *)(v10 + 16);
      v21 = v14;
      if ( v10 + 20 < v14 )
      {
        do
        {
          v15 = *v13;
          if ( *v13 != 3 && v15 != 7 && v15 != -127 && v15 )
            v12 = (unsigned int)(v12 + 1);
          v13 += 20;
        }
        while ( (unsigned __int64)v13 < v14 );
        if ( (_DWORD)v12 )
        {
          Pool2 = ExAllocatePool2(256LL, 20 * v12, 1114202960LL);
          if ( !Pool2 )
            return 3221225626LL;
          v17 = 0LL;
          do
          {
            v18 = *(_BYTE *)v11;
            if ( *(_BYTE *)v11 != 3 && v18 != 7 && v18 != -127 )
            {
              if ( v18 )
              {
                v19 = 5 * v17;
                v17 = (unsigned int)(v17 + 1);
                *(_OWORD *)(Pool2 + 4 * v19) = *(_OWORD *)v11;
                *(_DWORD *)(Pool2 + 4 * v19 + 16) = *(_DWORD *)(v11 + 16);
              }
            }
            v11 += 20LL;
          }
          while ( v11 < v21 );
          *v8 = Pool2;
          LODWORD(v6[v9]) = v12;
        }
      }
    }
  }
  return 0LL;
}
