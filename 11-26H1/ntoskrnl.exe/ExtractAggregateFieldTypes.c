/*
 * XREFs of ExtractAggregateFieldTypes
 * Callers:
 *     _tlgWriteAgg
 *     MiLogBadMapper
 * Callees:
 *     <none>
 */

__int64 __fastcall ExtractAggregateFieldTypes(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // r10
  unsigned __int64 v5; // r9
  char *v6; // rax
  char v7; // cl
  char v9; // cl
  char *v10; // rdx
  char *v11; // r8
  char v12; // cl
  char v13; // dl
  __int64 v14; // rcx

  v2 = *(_QWORD *)(a2 + 16);
  v3 = 0;
  v5 = v2 + *(unsigned int *)(a2 + 24);
  v6 = (char *)(v2 + 2);
  do
  {
    v7 = *v6++;
  }
  while ( v7 < 0 );
  while ( *v6++ )
  {
    ;
  }
  while ( (unsigned __int64)v6 < v5 )
  {
    do
    {
      v9 = *v6;
      v10 = v6;
      v11 = v6++;
    }
    while ( v9 );
    if ( *v6 >= 0 )
    {
      break;
    }
    v12 = *v6 & 0x7F;
    v6 = v10 + 3;
    if ( v11[2] >= 0 )
    {
      break;
    }
    while ( 1 )
    {
      v13 = *v6;
      if ( *v6 >= 0 )
      {
        break;
      }
      if ( v13 != (char)0x80 )
      {
        return v3;
      }
      ++v6;
    }
    if ( v12 != 9 || (unsigned __int8)(v13 - 113) > 2u )
    {
      break;
    }
    v14 = 2LL * v3++;
    *(_BYTE *)(a2 + 8 * v14 + 45) = v13;
  }
  return v3;
}
