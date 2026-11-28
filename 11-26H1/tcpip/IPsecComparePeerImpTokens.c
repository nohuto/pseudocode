/*
 * XREFs of IPsecComparePeerImpTokens @ 0x14026AD04
 * Callers:
 *     IPsecCompareTokens @ 0x14027D6F0 (IPsecCompareTokens.c)
 * Callees:
 *     WfpAleVerifyIdentitiesEqual @ 0x14014461C (WfpAleVerifyIdentitiesEqual.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     IPsecGetPeerTokensFromIdForType @ 0x14026AF44 (IPsecGetPeerTokensFromIdForType.c)
 */

__int64 __fastcall IPsecComparePeerImpTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  __int64 PeerTokensFromIdForType; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 i; // rdi
  BOOLEAN v12[4]; // [rsp+20h] [rbp-39h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-35h] BYREF
  int v14; // [rsp+28h] [rbp-31h] BYREF
  __int128 v15; // [rsp+30h] [rbp-29h] BYREF
  _OWORD v16[2]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v17; // [rsp+60h] [rbp+7h] BYREF
  _OWORD v18[2]; // [rsp+70h] [rbp+17h] BYREF

  v12[0] = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0LL;
  memset(v16, 0, sizeof(v16));
  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  PeerTokensFromIdForType = IPsecGetPeerTokensFromIdForType(a2, a2, &v14, &v17);
  IPsecGetPeerTokensFromIdForType(PeerTokensFromIdForType, v8, &v13, &v15);
  if ( v13 && *(_QWORD *)(a2 + 24) )
    return 0;
  v9 = 1;
  if ( v14 || !v13 )
  {
    if ( (a4 & 0x80000) != 0 )
      return v9;
    if ( v14 != v13 )
      return 0;
    for ( i = 0LL; (unsigned int)i < v13; i = (unsigned int)(i + 1) )
    {
      if ( *((_QWORD *)v18 + 3 * i) != *((_QWORD *)v16 + 3 * i)
        && ((unsigned int)WfpAleVerifyIdentitiesEqual((_DWORD *)v18 + 6 * i, (_DWORD *)v16 + 6 * i, 0, v12) || !v12[0]) )
      {
        return 0;
      }
    }
  }
  else if ( (a1 & 1) != 0 )
  {
    return 0;
  }
  return v9;
}
