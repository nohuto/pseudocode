/*
 * XREFs of SecureDump_ConvertBinaryToHexString
 * Callers:
 *     SecureDump_LoadCertAndProvisionKey
 * Callees:
 *     <none>
 */

__int64 __fastcall SecureDump_ConvertBinaryToHexString(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rsi
  __int64 i; // r9
  __int64 v11; // r8
  char v12; // dl
  _DWORD v13[10]; // [rsp+0h] [rbp-28h]

  v4 = *a4;
  v5 = 2 * a2;
  v13[0] = 3211312;
  v13[1] = 3342386;
  v13[2] = 3473460;
  v13[3] = 3604534;
  v13[4] = 3735608;
  v13[5] = 4325441;
  v13[6] = 4456515;
  v13[7] = 4587589;
  if ( v4 < 2 * (unsigned __int64)((2 * a2) | 1) )
  {
    return 3221225507LL;
  }
  for ( i = 0LL; (unsigned int)i < a2; *(_WORD *)(a3 + 2LL * (unsigned int)(v11 + 1)) = *((_WORD *)v13 + (v12 & 0xF)) )
  {
    v11 = (unsigned int)(2 * i);
    *(_WORD *)(a3 + 2 * v11) = *((_WORD *)v13 + ((unsigned __int64)*(unsigned __int8 *)(a1 + i) >> 4));
    v12 = *(_BYTE *)(a1 + i);
    i = (unsigned int)(i + 1);
  }
  *(_WORD *)(a3 + 2 * v5) = 0;
  *a4 = (4 * a2) | 2;
  return 0LL;
}
