/*
 * XREFs of IppQualifyAddresses @ 0x140083CB0
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x140083E84 (IppCreateSortedAddressPairsEx.c)
 * Callees:
 *     Ipv6SitePrefixMatch @ 0x1401364DC (Ipv6SitePrefixMatch.c)
 *     IppDetermineLinkLocalScopeId @ 0x1401544AC (IppDetermineLinkLocalScopeId.c)
 */

__int64 __fastcall IppQualifyAddresses(__int64 a1, unsigned int *a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r14d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v6; // edi
  char v8; // r8
  char v9; // r12
  unsigned int v10; // r9d
  __int64 v11; // rbp
  unsigned int *v12; // r11
  __int64 v13; // r10
  __int64 v14; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v15; // ebx
  unsigned int i; // r13d
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v17; // eax
  __int64 result; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 v21; // eax

  v4 = *a2;
  v6 = scopeid_unspecified.0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0LL;
  v12 = a2;
  v13 = a1;
  if ( !*a2 )
  {
LABEL_22:
    v15 = scopeid_unspecified.0;
    goto LABEL_9;
  }
  do
  {
    v14 = 28LL * v10;
    if ( *(_BYTE *)(v14 + a3 + 8) != 0xFE )
      goto LABEL_3;
    if ( (*(_BYTE *)(v14 + a3 + 9) & 0xC0) != 0xC0 )
    {
      if ( (*(_BYTE *)(v14 + a3 + 9) & 0xC0) == 0x80 && !*(_DWORD *)(v14 + a3 + 24) )
        v9 = 1;
LABEL_3:
      if ( !v8 )
        goto LABEL_4;
      goto LABEL_26;
    }
    if ( *(_DWORD *)(v14 + a3 + 24) )
      goto LABEL_3;
    v8 = 1;
LABEL_26:
    if ( v9 )
      goto LABEL_6;
LABEL_4:
    ++v10;
  }
  while ( v10 < v4 );
  if ( !v8 )
    goto LABEL_22;
LABEL_6:
  v15 = scopeid_unspecified.0;
  for ( i = 0; i < v4; ++i )
  {
    v20 = 28LL * i;
    if ( (*(_BYTE *)(a3 + v20 + 8) & 0xF0) != 0 && (*(_BYTE *)(a3 + v20 + 8) & 0xF0) != 0xF0 )
    {
      v21 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)Ipv6SitePrefixMatch(
                                                                                              v13,
                                                                                              v20 + a3 + 8);
      if ( v21 )
      {
        if ( v15 )
        {
          if ( v15 != v21 )
          {
            v13 = a1;
            v15 = 0;
            break;
          }
        }
        else
        {
          v15 = v21;
        }
      }
      v13 = a1;
    }
  }
  v12 = a2;
LABEL_9:
  if ( v9 )
  {
    v17 = (struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8)IppDetermineLinkLocalScopeId(
                                                                                            v13,
                                                                                            *v12,
                                                                                            a3);
    v12 = a2;
    v6 = v17;
  }
  result = 0LL;
  if ( v4 )
  {
    while ( 2 )
    {
      v19 = 28LL * (unsigned int)result;
      if ( *(_DWORD *)(v19 + a3 + 24) || *(_BYTE *)(v19 + a3 + 8) != 0xFE )
        goto LABEL_13;
      if ( (*(_BYTE *)(v19 + a3 + 9) & 0xC0) == 0x80 )
      {
        if ( v6 )
        {
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v19 + a3 + 24) = v6;
          goto LABEL_13;
        }
      }
      else if ( (*(_BYTE *)(v19 + a3 + 9) & 0xC0) == 0xC0 )
      {
        if ( v15 )
        {
          *(struct $::$38AB66A4EA7C49F20D686D738A108FEA::$013671E5920392F7B68C675C97F9F7D8 *)(v19 + a3 + 24) = v15;
          goto LABEL_13;
        }
      }
      else
      {
LABEL_13:
        if ( a4 )
        {
          *(_DWORD *)(a4 + 8 * v11 + 4) = *(_DWORD *)(a4 + 8 * result + 4);
          v11 = (unsigned int)(v11 + 1);
        }
      }
      result = (unsigned int)(result + 1);
      if ( (unsigned int)result >= v4 )
        break;
      continue;
    }
  }
  *v12 = v11;
  return result;
}
