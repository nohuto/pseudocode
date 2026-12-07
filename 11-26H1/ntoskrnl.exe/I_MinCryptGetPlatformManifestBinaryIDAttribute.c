/*
 * XREFs of I_MinCryptGetPlatformManifestBinaryIDAttribute
 * Callers:
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     I_Base64Decode
 *     I_MinAsn1ParseSingleAttribute
 *     MinAsn1ExtractContent
 */

__int64 __fastcall I_MinCryptGetPlatformManifestBinaryIDAttribute(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  _BYTE *v5; // r8
  __int128 v7; // [rsp+30h] [rbp-10h] BYREF
  int v8; // [rsp+58h] [rbp+18h] BYREF
  int v9; // [rsp+60h] [rbp+20h] BYREF
  _BYTE *v10; // [rsp+68h] [rbp+28h] BYREF

  v3 = *(_QWORD *)(a2 + 16);
  v10 = 0LL;
  v8 = 0;
  *(_OWORD *)(v3 + 72) = 0LL;
  *(_OWORD *)(v3 + 88) = 0LL;
  v7 = 0LL;
  if ( I_MinAsn1ParseSingleAttribute((__int64)&qword_140BE5DC8, a1, a3, &v7)
    && (int)MinAsn1ExtractContent(*((_BYTE **)&v7 + 1), v7, (unsigned int *)&v8, &v10) >= 0 )
  {
    v5 = (_BYTE *)(*(_QWORD *)(a2 + 16) + 72LL);
    v9 = 32;
    I_Base64Decode(v10, v8, v5, &v9);
  }
  return 0LL;
}
