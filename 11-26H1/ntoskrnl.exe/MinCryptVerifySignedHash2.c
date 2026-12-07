/*
 * XREFs of MinCryptVerifySignedHash2
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MinCrypK_VerifySignedDataKModeEx
 *     MinCryptVerifyCertificateWithPolicy2
 *     MinCryptVerifySignedHash
 * Callees:
 *     ?MinCryptCopyAsn1IntToFixedBuffer@@YAJPEBEKPEAEK@Z
 *     __security_check_cookie
 *     HashpVerifyEcdsaSignature
 *     HashpVerifyMldsaSignature
 *     HashpVerifyPkcs1Signature
 *     MinAsn1ParseAlgorithmIdentifier
 *     MinAsn1ParseECCSignature
 *     MinAsn1ParsePublicKeyInfo
 *     MinAsn1ParseRSAPublicKey
 *     MinCryptDecodeOid
 */

__int64 __fastcall MinCryptVerifySignedHash2(
        int a1,
        void *a2,
        unsigned int a3,
        unsigned __int8 **a4,
        __int64 a5,
        __int64 a6)
{
  size_t v6; // rsi
  int v10; // ebx
  int v11; // eax
  unsigned int v12; // ecx
  unsigned int v14; // esi
  unsigned int v15; // edi
  int v16; // r14d
  unsigned __int8 *v17; // r15
  unsigned __int8 *v18; // r14
  char v19; // r9
  int v20; // eax
  _BYTE v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  size_t Size; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 *Src; // [rsp+88h] [rbp-78h]
  size_t v25; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int8 *v26; // [rsp+98h] [rbp-68h]
  char v27[32]; // [rsp+A0h] [rbp-60h] BYREF
  char v28[16]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v29; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int8 *v30; // [rsp+D8h] [rbp-28h]
  unsigned __int8 v31[32]; // [rsp+E0h] [rbp-20h] BYREF
  char v32; // [rsp+100h] [rbp+0h] BYREF
  char v33; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int8 v34; // [rsp+122h] [rbp+22h] BYREF

  v6 = a3;
  if ( (int)MinAsn1ParsePublicKeyInfo(a5, (__int64)v27) < 0
    || (int)MinAsn1ParseAlgorithmIdentifier((__int64)v28, (__int64)v22) < 0 )
  {
    return (unsigned int)-1073740760;
  }
  v10 = MinCryptDecodeOid((__int64)&qword_140BE8D70, 5u, (unsigned int *)&Size);
  if ( v10 == 11776 )
  {
    v10 = MinCryptDecodeOid((__int64)&qword_140BE7880, 3u, (unsigned int *)&v25);
  }
  if ( !v10 )
  {
    return (unsigned int)-1073740760;
  }
  if ( v10 == 9216 )
  {
    if ( (int)MinAsn1ParseRSAPublicKey((__int64)&v29, (__int64)v22) < 0 )
    {
      return (unsigned int)-1073740760;
    }
    v19 = 0;
    if ( a6 )
    {
      v19 = (*(_BYTE *)(a6 + 4) & 0x40) != 0;
    }
    v20 = HashpVerifyPkcs1Signature(
            a1,
            a2,
            v6,
            v26,
            (unsigned int)v25,
            Src,
            (unsigned int)Size,
            a4[1],
            *(unsigned int *)a4,
            v19);
    if ( v20 < 0 )
    {
      return (unsigned int)-1073740760;
    }
    return (unsigned int)v20;
  }
  else
  {
    if ( v10 == 11777 || v10 == 11778 || v10 == 11779 )
    {
      if ( v10 == 11777 )
      {
        v14 = 32;
        v17 = (unsigned __int8 *)&v32;
        v15 = 64;
        v16 = 65;
      }
      else if ( v10 == 11778 )
      {
        v14 = 48;
        v17 = (unsigned __int8 *)&v33;
        v15 = 96;
        v16 = 97;
      }
      else
      {
        v14 = 66;
        v15 = 132;
        v16 = 133;
        v17 = &v34;
      }
      if ( (int)MinAsn1ParseECCSignature((__int64)a4, (__int64)v22) < 0 )
      {
        return (unsigned int)-1073740760;
      }
      if ( v29 != v16 )
      {
        return (unsigned int)-1073740760;
      }
      v18 = v30;
      if ( *v30 != 4
        || (int)MinCryptCopyAsn1IntToFixedBuffer(Src, (unsigned int)Size, v31, v14) < 0
        || (int)MinCryptCopyAsn1IntToFixedBuffer(v26, (unsigned int)v25, v17, v14) < 0 )
      {
        return (unsigned int)-1073740760;
      }
      v11 = HashpVerifyEcdsaSignature(v10, v18 + 1, v15, (unsigned __int8 *)a2, a3, v31, v15);
    }
    else
    {
      if ( v10 != 12801 && (unsigned int)(v10 - 12802) > 1 )
      {
        return (unsigned int)-1073740760;
      }
      v11 = HashpVerifyMldsaSignature(v10, v30, v29, (__int64)a2, v6, a4[1], *(_DWORD *)a4);
    }
    v12 = v11;
    if ( v11 < 0 )
    {
      return (unsigned int)-1073740760;
    }
  }
  return v12;
}
