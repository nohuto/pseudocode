/*
 * XREFs of IPSecFillAuthInfoV2 @ 0x14027484C
 * Callers:
 *     IPSecPlumbSa @ 0x1402836F0 (IPSecPlumbSa.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecMapAuthAlgoToOffloadIdsV2 @ 0x1402748DC (IPSecMapAuthAlgoToOffloadIdsV2.c)
 *     IPSecIsOperationAesGcm @ 0x14027E210 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecFillAuthInfoV2(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, __int64 a6)
{
  int v8; // eax
  _DWORD *v9; // r8
  unsigned int v10; // esi
  int v11; // r8d

  *(_DWORD *)(a3 + 4) = a1;
  LOBYTE(a1) = *(_BYTE *)(a2 + 1);
  v8 = IPSecMapAuthAlgoToOffloadIdsV2(a1, a2, a3);
  v9[3] = v8;
  v10 = *(unsigned __int16 *)(a2 + 8);
  v9[4] = v10;
  if ( (_WORD)v10 )
  {
    v9[5] = a5;
    memmove((void *)(a6 + a5), *(const void **)(a2 + 16), v10);
  }
  if ( (unsigned int)IPSecIsOperationAesGcm(a2, 0LL) )
    v11 = *((_DWORD *)&unk_14022C818 + 48 * *(unsigned __int8 *)(a2 + 1));
  *(_DWORD *)(a3 + 24) = v11;
  return v10 + a5;
}
