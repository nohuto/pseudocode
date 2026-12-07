/*
 * XREFs of SecureDump_ConvertParsedRSAPubKeyToBCryptPubKey
 * Callers:
 *     SecureDump_ConvertToRsaBlob
 * Callees:
 *     memmove
 *     memset_0
 */

__int64 __fastcall SecureDump_ConvertParsedRSAPubKeyToBCryptPubKey(__int64 a1, _DWORD *a2)
{
  size_t v2; // rbx
  unsigned int v4; // edx
  unsigned int v5; // edi
  _BYTE *v6; // rbp
  _BYTE *v7; // rsi

  v2 = *(unsigned int *)(a1 + 48);
  v4 = -1073740760;
  if ( (unsigned int)v2 <= 0x204 )
  {
    v5 = *(_DWORD *)(a1 + 32);
    if ( v5 <= 0x204 && (unsigned int)v2 + v5 <= 0x204 )
    {
      v6 = *(_BYTE **)(a1 + 40);
      if ( v5 > 1 && !*v6 )
      {
        ++v6;
        --v5;
      }
      if ( v5 <= 0x200 )
      {
        v7 = *(_BYTE **)(a1 + 56);
        if ( (unsigned int)v2 > 1 && !*v7 )
        {
          ++v7;
          v2 = (unsigned int)(v2 - 1);
        }
        if ( (unsigned int)v2 <= 4 && v5 && (_DWORD)v2 )
        {
          memset_0(a2 + 4, 0, 0x20CuLL);
          *a2 = 826364754;
          a2[1] = 8 * v5;
          a2[2] = v2;
          a2[3] = v5;
          memmove(a2 + 6, v7, v2);
          memmove((char *)a2 + v2 + 24, v6, v5);
          return 0;
        }
      }
    }
  }
  return v4;
}
