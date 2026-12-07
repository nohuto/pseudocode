/*
 * XREFs of SdbpValidateSdbSizeWithRootTags
 * Callers:
 *     SdbpOpenDatabaseInMemory
 *     SdbpValidateAndApplyCompatFlags
 * Callees:
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpValidateSdbSizeWithRootTags(_DWORD *a1)
{
  int v1; // r12d
  unsigned __int64 v3; // rax
  __int64 v4; // rdi
  char v5; // r12
  char v6; // r14
  char v7; // r15
  unsigned int v8; // esi
  unsigned int v9; // r13d
  unsigned __int16 v10; // dx
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // rdi
  __int64 v14; // rax
  unsigned __int16 v16; // [rsp+70h] [rbp+48h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+50h] BYREF
  int v18; // [rsp+80h] [rbp+58h]
  unsigned __int64 v19; // [rsp+88h] [rbp+60h]

  v1 = a1[652] & 1;
  v17 = 0;
  v16 = 0;
  if ( a1[4] )
  {
    return 0LL;
  }
  v3 = (unsigned int)a1[5];
  v4 = 12LL;
  if ( (unsigned int)v3 < 0xC )
  {
    return 3221225503LL;
  }
  v5 = v1 ^ 1;
  v18 = 0;
  v6 = 0;
  v19 = v3;
  v7 = 0;
  v8 = 12;
  while ( 1 )
  {
    if ( v4 == v3 )
    {
      return 0LL;
    }
    v9 = v4 + 2;
    if ( v4 + 2 > v3 )
    {
      break;
    }
    if ( !(unsigned int)SdbpReadMappedData((__int64)a1, v4, &v16, 2u) )
    {
      break;
    }
    v10 = v16;
    if ( v16 <= 0x1000u )
    {
      break;
    }
    v11 = v4;
    v12 = v16 & 0xF000;
    v13 = v4 + 2;
    switch ( v12 )
    {
      case 4096:
        v14 = 0LL;
        v17 = 0;
LABEL_25:
        if ( (unsigned int)v14 >= 0xFFFFFFF )
        {
          return 3221225700LL;
        }
        goto LABEL_26;
      case 8192:
        v14 = 1LL;
        goto LABEL_20;
      case 12288:
        v14 = 2LL;
        goto LABEL_20;
    }
    if ( v12 != 0x4000 )
    {
      if ( v12 == 20480 )
      {
        v14 = 8LL;
        goto LABEL_20;
      }
      if ( v12 != 24576 )
      {
        if ( ((v12 - 28672) & 0xFFFFCFFF) != 0 || v12 == 40960 )
        {
          if ( !v7 || !v6 )
          {
            return 3221225700LL;
          }
LABEL_36:
          a1[5] = v8;
          return 0LL;
        }
        v13 = v11 + 6;
        if ( v11 + 6 > v19 )
        {
          break;
        }
        if ( !(unsigned int)SdbpReadMappedData((__int64)a1, v9, &v17, 4u) )
        {
          return 3221225816LL;
        }
        v14 = v17;
        v10 = v16;
        goto LABEL_25;
      }
    }
    v14 = 4LL;
LABEL_20:
    v17 = v14;
LABEL_26:
    if ( v5 && (v14 & 1) != 0 )
    {
      v14 = (unsigned int)(v14 + 1);
      v17 = v14;
    }
    v4 = v14 + v13;
    if ( v4 <= v8 )
    {
      return 3221225700LL;
    }
    if ( v4 > (__int64)v19 )
    {
      break;
    }
    v8 = v4;
    v7 |= v10 == 28673;
    v6 |= v10 == 30721;
    if ( ++v18 > 256 )
    {
      return 3221225700LL;
    }
    v3 = v19;
  }
  if ( v7 && v6 )
  {
    goto LABEL_36;
  }
  return 3221225503LL;
}
