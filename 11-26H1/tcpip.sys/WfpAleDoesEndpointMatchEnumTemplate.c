/*
 * XREFs of WfpAleDoesEndpointMatchEnumTemplate
 * Callers:
 *     WfpAleEnumEndpoints
 * Callees:
 *     WfpAleGetLocalAddrHelper
 *     WfpAleIsV6Condition
 */

_BOOL8 __fastcall WfpAleDoesEndpointMatchEnumTemplate(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  int IsV6Condition; // eax
  unsigned int *v8; // r8
  __int16 v9; // r9
  int v10; // edx
  int v11; // eax
  _OWORD *v12; // rcx
  unsigned int *v13; // r8
  __int16 v14; // r9
  int v15; // edx
  int v16; // ecx
  __int128 v17; // xmm0
  int v18; // eax
  int v19; // ecx
  __int128 v20; // xmm0
  int v21; // eax
  int v23; // ecx
  __int128 v24; // xmm0
  int v25; // eax
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v27[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 LocalAddrHelper; // [rsp+A0h] [rbp+48h]
  __int64 v29; // [rsp+A0h] [rbp+48h]

  memset(v27, 0, 24);
  v26 = 0LL;
  if ( !a3 )
  {
    return 1LL;
  }
  LocalAddrHelper = WfpAleGetLocalAddrHelper(a1, a2);
  if ( LocalAddrHelper && *a3 )
  {
    IsV6Condition = WfpAleIsV6Condition(a3);
    if ( v10 != IsV6Condition )
    {
      return 0LL;
    }
    DWORD1(v27[0]) = 0;
    *(_OWORD *)((char *)v27 + 8) = *(_OWORD *)a3;
    if ( v9 == 2 )
    {
      LODWORD(v26) = 3;
      DWORD2(v26) = _byteswap_ulong(*v8);
    }
    else
    {
      *(_DWORD *)((char *)&v26 + 10) = *(_DWORD *)((char *)&LocalAddrHelper + 2);
      HIWORD(v26) = HIWORD(LocalAddrHelper);
      LODWORD(v26) = 11;
      WORD4(v26) = (_WORD)v8;
    }
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v29 = *(_QWORD *)(a2 + 32);
  if ( v29 && a3[4] )
  {
    v11 = WfpAleIsV6Condition(a3 + 4);
    if ( v15 != v11 )
    {
      return 0LL;
    }
    DWORD1(v27[0]) = 0;
    *(_OWORD *)((char *)v27 + 8) = *v12;
    if ( v14 == 2 )
    {
      LODWORD(v26) = 3;
      DWORD2(v26) = _byteswap_ulong(*v13);
    }
    else
    {
      *(_DWORD *)((char *)&v26 + 10) = *(_DWORD *)((char *)&v29 + 2);
      HIWORD(v26) = HIWORD(v29);
      LODWORD(v26) = 11;
      WORD4(v26) = (_WORD)v13;
    }
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v16 = a3[8];
  if ( v16 )
  {
    v17 = *((_OWORD *)a3 + 2);
    v18 = 0;
    LODWORD(v26) = 1;
    if ( v16 == 258 )
    {
      v18 = 5;
    }
    DWORD1(v27[0]) = v18;
    BYTE8(v26) = *(_BYTE *)(a2 + 40);
    *(_OWORD *)((char *)v27 + 8) = v17;
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v19 = a3[12];
  if ( v19 )
  {
    v20 = *((_OWORD *)a3 + 3);
    v21 = 0;
    LODWORD(v26) = 2;
    if ( v19 == 258 )
    {
      v21 = 5;
    }
    DWORD1(v27[0]) = v21;
    WORD4(v26) = __ROR2__(*(_WORD *)(a2 + 62), 8);
    *(_OWORD *)((char *)v27 + 8) = v20;
    if ( !(unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) )
    {
      return 0LL;
    }
  }
  v23 = a3[16];
  if ( !v23 )
  {
    return 1LL;
  }
  v24 = *((_OWORD *)a3 + 4);
  v25 = 0;
  LODWORD(v26) = 2;
  if ( v23 == 258 )
  {
    v25 = 5;
  }
  DWORD1(v27[0]) = v25;
  WORD4(v26) = __ROR2__(*(_WORD *)(a2 + 64), 8);
  *(_OWORD *)((char *)v27 + 8) = v24;
  return (unsigned int)MatchCondition((__int64)v27, (__int64)&v26, a4) != 0;
}
