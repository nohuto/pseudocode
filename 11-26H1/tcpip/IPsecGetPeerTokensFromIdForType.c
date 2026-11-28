/*
 * XREFs of IPsecGetPeerTokensFromIdForType @ 0x14026AF44
 * Callers:
 *     IPsecComparePeerImpTokens @ 0x14026AD04 (IPsecComparePeerImpTokens.c)
 * Callees:
 *     <none>
 */

void __fastcall IPsecGetPeerTokensFromIdForType(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4)
{
  __int64 v4; // r10
  __int64 i; // rdx
  __int64 v8; // r9
  __int64 v9; // rcx

  v4 = 0LL;
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 8); i = (unsigned int)(i + 1) )
  {
    v8 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)(v8 + 24 * i) == 1 )
    {
      v9 = 3 * v4;
      v4 = (unsigned int)(v4 + 1);
      *(_OWORD *)(a4 + 8 * v9) = *(_OWORD *)(v8 + 24 * i);
      *(_QWORD *)(a4 + 8 * v9 + 16) = *(_QWORD *)(v8 + 24 * i + 16);
    }
  }
  *a3 = v4;
}
