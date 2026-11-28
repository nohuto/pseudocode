/*
 * XREFs of EfspGetFilePathExtension @ 0x1C01E9330
 * Callers:
 *     EfspFileRequiresEncryption @ 0x1C00FA6C8 (EfspFileRequiresEncryption.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

__int64 __fastcall EfspGetFilePathExtension(__int64 a1, _QWORD *a2)
{
  unsigned __int16 v2; // r9
  unsigned int v5; // ebx
  unsigned __int16 v6; // di
  unsigned __int16 v7; // r8
  __int64 v8; // rdx
  __int16 v9; // cx
  unsigned __int64 v10; // rsi
  unsigned int v11; // eax
  __int64 v12; // r15
  char *PoolWithTag; // rbp

  v2 = *(_WORD *)a1 >> 1;
  *a2 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = v2;
  if ( v2 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    while ( 1 )
    {
      v9 = *(_WORD *)(v8 + 2LL * v7 - 2);
      if ( v9 == 46 )
        break;
      if ( v9 == 92 )
        return v5;
      if ( !--v7 )
        goto LABEL_8;
    }
    v6 = v7 - 1;
  }
LABEL_8:
  v10 = 2LL * (v2 - (unsigned int)v6);
  if ( v10 > 0xFFFFFFFF )
    return (unsigned int)-1073741675;
  v11 = v10 + 2;
  if ( (int)v10 + 2 < (unsigned int)v10 )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v12 = v11;
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v11, 0x54736645u);
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, (const void *)(*(_QWORD *)(a1 + 8) + 2LL * v6), v12 - 2);
      *(_WORD *)&PoolWithTag[v10] = 0;
      *a2 = PoolWithTag;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v5;
}
