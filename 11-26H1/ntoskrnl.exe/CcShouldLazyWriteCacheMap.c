/*
 * XREFs of CcShouldLazyWriteCacheMap
 * Callers:
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 * Callees:
 *     CcCanIWriteStreamEx
 */

char __fastcall CcShouldLazyWriteCacheMap(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  char v7; // al
  int v8; // eax
  int v9; // r9d
  unsigned int *v10; // r8
  unsigned int v11; // edx
  __int64 v12; // r9

  if ( a3 )
  {
    if ( a1 != a3 + 72 && a1 != a3 + 96 )
    {
LABEL_4:
      v7 = 0;
      goto LABEL_5;
    }
  }
  else if ( a1 != a2 + 536 && a1 != a2 + 560 )
  {
    goto LABEL_4;
  }
  v7 = 1;
LABEL_5:
  if ( v7 )
  {
    return 0;
  }
  v8 = *(_DWORD *)(a1 + 152);
  if ( (v8 & 0x400020) != 0 )
  {
    return 0;
  }
  if ( (v8 & 0x10000) != 0 )
  {
    return 1;
  }
  if ( *(_DWORD *)(a1 + 524) )
  {
    return 0;
  }
  v9 = *(_DWORD *)(a1 + 4);
  v10 = (unsigned int *)(a1 + 112);
  if ( !v9 && (!*v10 || !*(_QWORD *)(a1 + 8)) || (v8 & 0x40000000) != 0 )
  {
    return 1;
  }
  v11 = *v10;
  if ( !*v10 || !a4 )
  {
    return 0;
  }
  ++*(_DWORD *)(a1 + 276);
  if ( (v8 & 0x1000000) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 248);
    return *(_DWORD *)(v12 + 104)
        || (__int64)SharedUserData.TickCountQuad > (__int64)(*(_QWORD *)(v12 + 136) + 0x9896800uLL / KeMaximumIncrement)
        || *v10 >= 0x40;
  }
  if ( (v8 & 0x200) == 0 )
  {
    return (*(_DWORD *)(a5 + 80) & 0x8000) == 0
        || !v9
        || !CcCanIWriteStreamEx(*(_QWORD *)(a1 + 536), *(_QWORD *)(a1 + 600), (PFILE_OBJECT)a5, 0x1000000u, 0, 8, 0LL);
  }
  return (*(_DWORD *)(a1 + 276) & 0xF) == 0 || v11 >= 0x40 || (_DWORD)a6 == 16;
}
