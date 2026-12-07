/*
 * XREFs of BiGetFilePathFromEfiPath
 * Callers:
 *     BiCreateMergedBootEntry
 *     BiUpdateBcdObject
 * Callees:
 *     BiLogMessage
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall BiGetFilePathFromEfiPath(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  __int64 i; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // r14d
  _WORD *Pool2; // rax
  _WORD *v12; // rbp
  _WORD *v13; // rsi
  __int64 j; // rdi
  size_t v15; // rbx

  if ( (*(_BYTE *)a1 & 0x7F) == 0x7F )
  {
    BiLogMessage(4LL, (__int64)L"BiGetFilePathFromEfiPath failed %x", 3221225530LL);
  }
  else
  {
    v7 = 0;
    for ( i = a1 + *(unsigned __int16 *)(a1 + 2); (*(_BYTE *)i & 0x7F) != 0x7F; i += *(unsigned __int16 *)(i + 2) )
    {
      if ( *(_BYTE *)i == 4 && *(_BYTE *)(i + 1) == 4 )
      {
        v9 = *(unsigned __int16 *)(i + 2);
        if ( v9 < 4 )
        {
          BiLogMessage(4LL, (__int64)L"BiGetFilePathFromEfiPath failed %x", 3221225621LL);
          return v6;
        }
        v7 = v9 + v7 - 4;
      }
    }
    if ( v7 )
    {
      v10 = v7 + 2;
      Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v7 + 2, 'KDCB');
      v12 = Pool2;
      if ( Pool2 )
      {
        v13 = Pool2;
        for ( j = a1 + *(unsigned __int16 *)(a1 + 2); (*(_BYTE *)j & 0x7F) != 0x7F; j += *(unsigned __int16 *)(j + 2) )
        {
          if ( *(_BYTE *)j == 4 && *(_BYTE *)(j + 1) == 4 )
          {
            v15 = (unsigned int)*(unsigned __int16 *)(j + 2) - 4;
            memmove(v13, (const void *)(j + 4), v15);
            v13 = (_WORD *)((char *)v13 + v15);
          }
        }
        *a2 = v12;
        *v13 = 0;
        v6 = 0;
        *a3 = v10;
      }
      else
      {
        BiLogMessage(4LL, (__int64)L"BiGetFilePathFromEfiPath failed %x", 3221225626LL);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v6;
}
