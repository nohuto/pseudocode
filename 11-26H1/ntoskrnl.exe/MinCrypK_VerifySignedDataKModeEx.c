/*
 * XREFs of MinCrypK_VerifySignedDataKModeEx
 * Callers:
 *     MinCrypK_VerifySignedDataKMode
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MinCryptBuildErrorPolicy
 *     I_MinCryptFindSignerCertificateByIssuerAndSerialNumber
 *     I_MincryptFreeChainInfo
 *     I_MinCryptGetPlatformManifestBinaryIDAttribute
 *     I_MinCryptGetSigningTime
 *     I_MinCryptVerifyReturnSignerAuthenticatedAttributes
 *     I_MinCryptVerifySignerAuthenticatedAttributes
 *     memset_0
 *     MinAsn1ExtractContent
 *     MinAsn1ParseSignedData
 *     MinAsn1ParseSignedDataCertificatesEx
 *     MinAsn1SignedDataGetContent
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     MincryptIsTimestampBeforeRevocation
 *     MinCryptVerifyCertificateWithPolicy2
 *     MinCryptVerifySignedHash2
 *     RtlCompareMemory
 */

__int64 __fastcall MinCrypK_VerifySignedDataKModeEx(
        _BYTE *a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        LARGE_INTEGER *a6,
        unsigned int *a7)
{
  void *v9; // r13
  int v10; // edi
  PVOID Pool2; // rax
  __int64 v12; // rsi
  signed int IsTimestampBeforeRevocation; // ebx
  void *v14; // r12
  unsigned int v15; // ecx
  __int64 v16; // rax
  __int64 SignerCertificateByIssuerAndSerialNumber; // rax
  _DWORD *v18; // r15
  int v19; // eax
  __int64 v20; // r8
  LARGE_INTEGER v21; // rcx
  unsigned int i; // eax
  __int32 v23; // r13d
  int v24; // ebx
  SIZE_T v25; // r15
  unsigned int v26; // r8d
  int v27; // eax
  _BYTE *v28; // r15
  LARGE_INTEGER v29; // rax
  bool v30; // zf
  __int64 v32; // [rsp+30h] [rbp-D8h]
  unsigned int v33; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v34; // [rsp+3Ch] [rbp-CCh] BYREF
  _BYTE *v35; // [rsp+40h] [rbp-C8h]
  unsigned int v36; // [rsp+48h] [rbp-C0h] BYREF
  LARGE_INTEGER v37; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v38; // [rsp+58h] [rbp-B0h] BYREF
  int v39; // [rsp+60h] [rbp-A8h]
  unsigned int v40; // [rsp+64h] [rbp-A4h]
  __int128 v41; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+78h] [rbp-90h]
  _BYTE *v43; // [rsp+80h] [rbp-88h]
  PVOID v44; // [rsp+88h] [rbp-80h]
  __int128 v45; // [rsp+90h] [rbp-78h] BYREF
  __int128 v46; // [rsp+A0h] [rbp-68h]
  __int128 v47; // [rsp+B0h] [rbp-58h]
  __int64 v48; // [rsp+C0h] [rbp-48h]
  LARGE_INTEGER *v49; // [rsp+C8h] [rbp-40h]

  v34 = a4;
  v42 = a3;
  v38 = a5;
  v49 = a6;
  HIDWORD(v32) = 0;
  v33 = 0;
  v9 = 0LL;
  v35 = 0LL;
  v10 = 0;
  v41 = 0LL;
  v39 = 0;
  v37.LowPart = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v36 = 10;
  memset_0(a7, 0, 0x50uLL);
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xAD0uLL, 'rcIC');
  v12 = (__int64)Pool2;
  v44 = Pool2;
  if ( !Pool2 )
  {
    IsTimestampBeforeRevocation = -1073741801;
    goto LABEL_69;
  }
  if ( (int)MinAsn1ParseSignedData(a1, a2, (__int64)Pool2 + 2400) < 0 )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)(v12 + 2432) != 9 || RtlCompareMemory(qword_140BE57F8, *(const void **)(v12 + 2440), 9uLL) != 9 )
  {
    goto LABEL_16;
  }
  v14 = (void *)(v12 + 2704);
  v15 = v34;
  if ( !v34 || (v16 = v42) == 0 )
  {
    if ( !*(_DWORD *)(v12 + 2480) || !*(_DWORD *)(v12 + 2496) )
    {
      goto LABEL_4;
    }
    *(_OWORD *)a7 = *(_OWORD *)(v12 + 2480);
    if ( (int)MinAsn1SignedDataGetContent(v12 + 2400, a7 + 4) > 0 )
    {
      v39 = 1;
      goto LABEL_18;
    }
LABEL_16:
    v10 = 0x40000;
    goto LABEL_5;
  }
  if ( *(_DWORD *)(v12 + 2480) )
  {
    *(_OWORD *)a7 = *(_OWORD *)(v12 + 2480);
  }
  *((_QWORD *)a7 + 3) = v16;
  a7[4] = v15;
LABEL_18:
  if ( !*(_DWORD *)(v12 + 2560) )
  {
LABEL_4:
    v10 = 327680;
LABEL_5:
    IsTimestampBeforeRevocation = -1073740760;
    goto LABEL_69;
  }
  if ( (int)MinAsn1ParseSignedDataCertificatesEx(v12 + 2512, &v36, v12) < 0
    || !v36
    || (SignerCertificateByIssuerAndSerialNumber = I_MinCryptFindSignerCertificateByIssuerAndSerialNumber(
                                                     (unsigned int *)(v12 + 2592),
                                                     (unsigned int *)(v12 + 2608),
                                                     v36,
                                                     v12),
        (v48 = SignerCertificateByIssuerAndSerialNumber) == 0) )
  {
    v10 = 393216;
    goto LABEL_5;
  }
  *((_OWORD *)a7 + 2) = *(_OWORD *)(SignerCertificateByIssuerAndSerialNumber + 16);
  v18 = (_DWORD *)(v12 + 2640);
  *((_OWORD *)a7 + 3) = *(_OWORD *)(v12 + 2640);
  *((_OWORD *)a7 + 4) = *(_OWORD *)(v12 + 2688);
  v19 = MinCryptVerifyCertificateWithPolicy2(
          SignerCertificateByIssuerAndSerialNumber,
          v36,
          v12,
          v38,
          a6,
          (const void **)(v12 + 2640));
  IsTimestampBeforeRevocation = v19;
  if ( v19 < 0 )
  {
    if ( v19 != -1073740285 )
    {
      goto LABEL_69;
    }
    v37.LowPart = 1;
  }
  if ( !*v18
    || (IsTimestampBeforeRevocation = I_MinCryptGetPlatformManifestBinaryIDAttribute(v12 + 2640, (__int64)a6, v20),
        IsTimestampBeforeRevocation >= 0) )
  {
    if ( !v38 || (*(_DWORD *)(v38 + 4) & 0x10) == 0 )
    {
      v21 = a6[2];
      if ( v21.QuadPart )
      {
        for ( i = 0; ; ++i )
        {
          v40 = i;
          if ( i >= *(_DWORD *)(v21.QuadPart + 48) )
          {
            break;
          }
        }
      }
    }
    v23 = MinCryptDecodeHashAlgorithmIdentifier(v12 + 2624);
    if ( !v23 )
    {
      goto LABEL_34;
    }
    v24 = MinCryptDecodeHashAlgorithmIdentifier(v12 + 2656);
    LODWORD(v38) = v24;
    if ( v39 )
    {
      if ( (int)MinAsn1ExtractContent(
                  *(_BYTE **)(v12 + 2504),
                  *(_DWORD *)(v12 + 2496),
                  (unsigned int *)&v41,
                  (_QWORD *)&v41 + 1) < 0 )
      {
LABEL_34:
        IsTimestampBeforeRevocation = -1073740760;
        goto LABEL_35;
      }
    }
    else
    {
      LODWORD(v41) = v34;
      *((_QWORD *)&v41 + 1) = v42;
    }
    v25 = (unsigned int)*v18;
    v34 = v25;
    if ( v24 != 0x8000 || (_DWORD)v25 )
    {
      IsTimestampBeforeRevocation = MinCryptHashMemory(v23, 1u, (__int64)&v41, (_OWORD *)(v12 + 2704), (int *)&v33);
      if ( IsTimestampBeforeRevocation < 0 )
      {
        goto LABEL_35;
      }
      v43 = (_BYTE *)(v12 + 2704);
      if ( (_DWORD)v25 )
      {
        if ( (_DWORD)v38 == 0x8000 )
        {
          v28 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v25, 'rcIC');
          v35 = v28;
          if ( !v28 )
          {
            IsTimestampBeforeRevocation = -1073741801;
            goto LABEL_68;
          }
          v27 = I_MinCryptVerifyReturnSignerAuthenticatedAttributes((void *)(v12 + 2704), v33, v28, &v34, v12 + 2640);
          v14 = v28;
          v43 = v28;
          v26 = v34;
        }
        else
        {
          v27 = I_MinCryptVerifySignerAuthenticatedAttributes(v23, (_OWORD *)(v12 + 2704), (int *)&v33, v12 + 2640);
          v26 = v33;
        }
        IsTimestampBeforeRevocation = v27;
        if ( v27 < 0 )
        {
LABEL_35:
          v10 = 0x40000;
LABEL_68:
          v9 = v35;
          goto LABEL_69;
        }
      }
      else
      {
        v26 = v33;
      }
    }
    else
    {
      v14 = (void *)*((_QWORD *)&v41 + 1);
      v43 = (_BYTE *)*((_QWORD *)&v41 + 1);
      v26 = v41;
    }
    IsTimestampBeforeRevocation = MinCryptVerifySignedHash2(
                                    v23,
                                    v14,
                                    v26,
                                    (unsigned __int8 **)(v12 + 2672),
                                    v48 + 176,
                                    0LL);
    LODWORD(v32) = IsTimestampBeforeRevocation;
    if ( IsTimestampBeforeRevocation < 0 )
    {
      goto LABEL_35;
    }
    if ( !v37.LowPart )
    {
      goto LABEL_68;
    }
    LODWORD(v38) = 0;
    v37.QuadPart = 0LL;
    if ( (int)I_MinCryptGetSigningTime(v12 + 2400, v36, v12, (LARGE_INTEGER *)&v45, &v37, (__int32 *)&v38, v32) < 0 )
    {
      goto LABEL_61;
    }
    v29 = v37;
    v30 = v37.QuadPart == 0;
    if ( v37.QuadPart <= 0 )
    {
LABEL_63:
      if ( v30 )
      {
        a6[1].LowPart |= 0x4000000u;
      }
      IsTimestampBeforeRevocation = MincryptIsTimestampBeforeRevocation((__int64)a6, &v37, (__int64)&v45);
      if ( IsTimestampBeforeRevocation >= 0 )
      {
        a6[1].LowPart &= ~0x200000u;
        IsTimestampBeforeRevocation = 0;
      }
      goto LABEL_68;
    }
    if ( v37.QuadPart < (__int64)v47
      || v37.QuadPart > *((__int64 *)&v47 + 1)
      || v37.QuadPart < a6[4].QuadPart
      || v37.QuadPart > a6[5].QuadPart )
    {
LABEL_61:
      v29.QuadPart = 0LL;
      v37.QuadPart = 0LL;
    }
    v30 = v29.QuadPart == 0;
    goto LABEL_63;
  }
LABEL_69:
  if ( IsTimestampBeforeRevocation < 0 )
  {
    IsTimestampBeforeRevocation = I_MinCryptBuildErrorPolicy(IsTimestampBeforeRevocation, (__int64)a6, v10);
  }
  if ( (_DWORD)v45 )
  {
    I_MincryptFreeChainInfo((void *)v46);
    v45 = 0LL;
    v46 = 0LL;
    v47 = 0LL;
  }
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'rcIC');
  }
  if ( v12 )
  {
    ExFreePoolWithTag((PVOID)v12, 'rcIC');
  }
  return (unsigned int)IsTimestampBeforeRevocation;
}
