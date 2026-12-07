/*
 * XREFs of MinAsn1ExtractContent
 * Callers:
 *     I_MinAsn1ParseSingleAttribute
 *     I_MinCryptGetPlatformManifestBinaryIDAttribute
 *     I_MinCryptVerifyHashSignerAuthenticatedAttributes
 *     MinAsn1DecodeTime
 *     MinAsn1ExtractValues
 *     MinAsn1ParseAndDecodeRDNComponent
 *     MinAsn1ParseOIDSequence
 *     MinAsn1ParseSignedDataCertificatesEx
 *     MinAsn1ParseSingleExtensionValue
 *     MinAsn1SignedDataGetContent
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MinAsn1ExtractContent(_BYTE *a1, int a2, unsigned int *a3, _QWORD *a4)
{
  unsigned __int8 *v6; // r10
  char v7; // al
  unsigned int v8; // edx
  unsigned int v9; // ecx
  int v10; // r9d
  char v11; // al
  char v12; // al
  unsigned __int8 v14; // al
  int v15; // r11d
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rdi
  int v18; // ebx
  int v19; // eax

  if ( a2 )
  {
    v6 = a1 + 1;
    v7 = *a1 & 0x1F;
    v8 = a2 - 1;
    v9 = 1;
    if ( v7 == 31 )
    {
      v10 = 2;
      while ( v8 )
      {
        v11 = *v6;
        --v8;
        ++v6;
        if ( v11 >= 0 )
        {
          goto LABEL_8;
        }
        ++v10;
      }
    }
    else
    {
      v10 = 1;
LABEL_8:
      if ( v8 )
      {
        v12 = *v6;
        if ( *v6 == 0x80 )
        {
          return 4294967293LL;
        }
        if ( v12 >= 0 )
        {
          v16 = *v6;
        }
        else
        {
          v14 = v12 & 0x7F;
          if ( v14 > 4u )
          {
            return 0xFFFFFFFFLL;
          }
          v15 = v14;
          if ( v14 >= v8 )
          {
            return 4294967294LL;
          }
          v16 = 0;
          v17 = v6 + 1;
          v18 = v14;
          if ( v14 )
          {
            do
            {
              v19 = *v17;
              --v18;
              ++v17;
              v16 = v19 | (v16 << 8);
            }
            while ( v18 > 0 );
          }
          v9 = v15 + 1;
        }
        if ( v16 <= v8 - v9 )
        {
          *a3 = v16;
          *a4 = &v6[v9];
          return v9 + v10;
        }
      }
    }
  }
  return 4294967294LL;
}
