/*
 * XREFs of SdbpValidateRootTagSizes
 * Callers:
 *     SdbpOpenDatabaseInMemory
 *     SdbpValidateAndApplyCompatFlags
 * Callees:
 *     AslLogCallPrintf
 *     SdbpReadMappedData
 */

__int64 __fastcall SdbpValidateRootTagSizes(__int64 a1)
{
  int v1; // r13d
  unsigned int v2; // esi
  int v3; // r12d
  int v4; // r14d
  int v5; // r15d
  __int64 v7; // rbx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int16 v14; // [rsp+70h] [rbp+40h] BYREF
  unsigned int v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h]

  v1 = *(_DWORD *)(a1 + 2608) & 1;
  v15 = 0;
  v2 = 0;
  v14 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v7 = 12LL;
  while ( 1 )
  {
    if ( v3 > 256 || v7 <= v2 )
    {
      return 3221225700LL;
    }
    if ( v7 == *(_DWORD *)(a1 + 20) )
    {
      return 0LL;
    }
    v2 = v7;
    if ( !(unsigned int)SdbpReadMappedData(a1, v7, &v14, 2u) )
    {
      if ( !v5 || !v4 )
      {
        return 3221225816LL;
      }
LABEL_39:
      *(_DWORD *)(a1 + 20) = v2;
      return 0LL;
    }
    if ( v14 <= 0x1000u )
    {
      if ( !v5 || !v4 )
      {
        return 3221225700LL;
      }
      return 0LL;
    }
    v16 = v7;
    v8 = v7;
    v5 |= v14 == 28673;
    v4 |= v14 == 30721;
    v9 = v14 & 0xF000;
    if ( v9 != 4096 )
    {
      break;
    }
    v11 = 0LL;
    v15 = 0;
    v12 = 2LL;
LABEL_12:
    if ( (unsigned int)v11 >= 0xFFFFFFF )
    {
      return 3221225700LL;
    }
    v10 = v12 + v8;
LABEL_14:
    if ( !v1 && (v11 & 1) != 0 )
    {
      v11 = (unsigned int)(v11 + 1);
      v15 = v11;
    }
    v7 = v11 + v10;
    ++v3;
  }
  v10 = v7 + 2;
  switch ( v9 )
  {
    case 36864:
      goto LABEL_9;
    case 16384:
      goto LABEL_23;
    case 8192:
      v11 = 1LL;
      goto LABEL_24;
    case 12288:
      v11 = 2LL;
      goto LABEL_24;
    case 20480:
      v11 = 8LL;
      goto LABEL_24;
    case 24576:
LABEL_23:
      v11 = 4LL;
LABEL_24:
      v15 = v11;
      goto LABEL_14;
    case 28672:
    case 32768:
LABEL_9:
      if ( v8 + 5 > (unsigned __int64)*(unsigned int *)(a1 + 20) )
      {
        return 3221225503LL;
      }
      if ( !(unsigned int)SdbpReadMappedData(a1, v10, &v15, 4u) )
      {
        return 3221225816LL;
      }
      v11 = v15;
      v12 = 6LL;
      v8 = v16;
      goto LABEL_12;
  }
  if ( v5 && v4 )
  {
    goto LABEL_39;
  }
  AslLogCallPrintf(
    1LL,
    (__int64)"SdbpValidateRootTagSizes",
    2355LL,
    (__int64)"Unknown root TAG_TYPE encountered (corrupt SDB): 0x%X",
    v14 & 0xF000);
  return 3221225700LL;
}
