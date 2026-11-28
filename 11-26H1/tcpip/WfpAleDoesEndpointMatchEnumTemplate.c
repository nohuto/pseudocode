/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate @ 0x140177484
 * Callers:
 *     WfpAleEnumEndpoints @ 0x140177788 (WfpAleEnumEndpoints.c)
 * Callees:
 *     WfpAleGetLocalAddrHelper @ 0x140177AD0 (WfpAleGetLocalAddrHelper.c)
 *     WfpAleIsV6Condition @ 0x140177C58 (WfpAleIsV6Condition.c)
 */

_BOOL8 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  int IsV6Condition; // eax
  unsigned int *v9; // r8
  __int16 v10; // r9
  int v11; // edx
  __int64 v12; // r8
  int v13; // eax
  _OWORD *v14; // rcx
  unsigned int *v15; // r8
  __int16 v16; // r9
  int v17; // edx
  int v18; // ecx
  __int128 v19; // xmm0
  int v20; // eax
  int v21; // ecx
  __int128 v22; // xmm0
  int v23; // eax
  int v25; // ecx
  __int128 v26; // xmm0
  int v27; // eax
  __int128 v28; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v29[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 LocalAddrHelper; // [rsp+A0h] [rbp+48h]
  __int64 v31; // [rsp+A0h] [rbp+48h]

  memset(v29, 0, 24);
  v28 = 0LL;
  if ( !a3 )
    return 1LL;
  LocalAddrHelper = WfpAleGetLocalAddrHelper(a1, a2);
  if ( LocalAddrHelper && *(_DWORD *)a3 )
  {
    IsV6Condition = WfpAleIsV6Condition(a3, *(_WORD *)(v7 + 60) == 23, LocalAddrHelper);
    if ( v11 != IsV6Condition )
      return 0LL;
    DWORD1(v29[0]) = 0;
    *(_OWORD *)((char *)v29 + 8) = *(_OWORD *)a3;
    if ( v10 == 2 )
    {
      LODWORD(v28) = 3;
      DWORD2(v28) = _byteswap_ulong(*v9);
    }
    else
    {
      *(_DWORD *)((char *)&v28 + 10) = *(_DWORD *)((char *)&LocalAddrHelper + 2);
      HIWORD(v28) = HIWORD(LocalAddrHelper);
      LODWORD(v28) = 11;
      WORD4(v28) = (_WORD)v9;
    }
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v12 = *(_QWORD *)(a2 + 32);
  v31 = v12;
  if ( v12 )
  {
    if ( *(_DWORD *)(a3 + 16) )
    {
      v13 = WfpAleIsV6Condition(a3 + 16, *(_WORD *)(a2 + 60) == 23, v12);
      if ( v17 != v13 )
        return 0LL;
      DWORD1(v29[0]) = 0;
      *(_OWORD *)((char *)v29 + 8) = *v14;
      if ( v16 == 2 )
      {
        LODWORD(v28) = 3;
        DWORD2(v28) = _byteswap_ulong(*v15);
      }
      else
      {
        *(_DWORD *)((char *)&v28 + 10) = *(_DWORD *)((char *)&v31 + 2);
        HIWORD(v28) = HIWORD(v31);
        LODWORD(v28) = 11;
        WORD4(v28) = (_WORD)v15;
      }
      if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
        return 0LL;
    }
  }
  v18 = *(_DWORD *)(a3 + 32);
  if ( v18 )
  {
    v19 = *(_OWORD *)(a3 + 32);
    v20 = 0;
    LODWORD(v28) = 1;
    if ( v18 == 258 )
      v20 = 5;
    DWORD1(v29[0]) = v20;
    BYTE8(v28) = *(_BYTE *)(a2 + 40);
    *(_OWORD *)((char *)v29 + 8) = v19;
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v21 = *(_DWORD *)(a3 + 48);
  if ( v21 )
  {
    v22 = *(_OWORD *)(a3 + 48);
    v23 = 0;
    LODWORD(v28) = 2;
    if ( v21 == 258 )
      v23 = 5;
    DWORD1(v29[0]) = v23;
    WORD4(v28) = __ROR2__(*(_WORD *)(a2 + 62), 8);
    *(_OWORD *)((char *)v29 + 8) = v22;
    if ( !(unsigned int)MatchCondition(v29, &v28, a4) )
      return 0LL;
  }
  v25 = *(_DWORD *)(a3 + 64);
  if ( !v25 )
    return 1LL;
  v26 = *(_OWORD *)(a3 + 64);
  v27 = 0;
  LODWORD(v28) = 2;
  if ( v25 == 258 )
    v27 = 5;
  DWORD1(v29[0]) = v27;
  WORD4(v28) = __ROR2__(*(_WORD *)(a2 + 64), 8);
  *(_OWORD *)((char *)v29 + 8) = v26;
  return (unsigned int)MatchCondition(v29, &v28, a4) != 0;
}
