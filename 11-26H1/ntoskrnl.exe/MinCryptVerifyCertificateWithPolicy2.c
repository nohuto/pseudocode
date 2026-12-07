/*
 * XREFs of MinCryptVerifyCertificateWithPolicy2
 * Callers:
 *     I_MinCryptVerifyAuthenticodeTimeStamp
 *     MincrypK_ParseCertificateChainWithPolicy2
 *     MinCrypK_VerifySignedDataKModeEx
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     I_MincryptAddChainInfo
 *     I_MinCryptCheckEKU
 *     I_MinCryptCheckEKURequirements
 *     I_MinCryptFindIssuerCertificateByName
 *     I_MinCryptFindRootByKey
 *     I_MinCryptFindRootByName
 *     I_MinCryptGetCertificateEKUs
 *     I_MinCryptGetCommonName
 *     I_MinCryptIsCertificateHashRevokedV2
 *     memcmp
 *     MinAsn1DecodeTime
 *     MinCryptCheckCertsAndKeys
 *     MinCryptDecodeHashAlgorithmIdentifier
 *     MinCryptHashMemory
 *     MinCryptIsCertPresent
 *     MinCryptIsKeyPresent
 *     MincryptValidateBasicConstraints
 *     MinCryptVerifySignedHash2
 */

__int64 __fastcall MinCryptVerifyCertificateWithPolicy2(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER *a5,
        const void **a6)
{
  int v7; // esi
  unsigned int v8; // r14d
  __int64 v9; // rbx
  char *Pool2; // rax
  _DWORD *v11; // r13
  int CertificateEKUs; // edi
  LARGE_INTEGER *v13; // r15
  unsigned int v14; // r8d
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  char v20; // r15
  char v21; // al
  int v22; // eax
  __int64 v23; // r13
  char *v24; // rdi
  __int32 v25; // eax
  char *v26; // rax
  unsigned int v27; // r8d
  int v28; // r10d
  char *Src; // r11
  unsigned int v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // r12d
  char *v34; // rdx
  char CommonName; // al
  unsigned int v36; // eax
  unsigned int v37; // ecx
  char v38; // al
  unsigned int v39; // eax
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  const void **v42; // rsi
  unsigned int v43; // eax
  int v44; // eax
  int v45; // ecx
  _OWORD *v46; // r12
  __int64 *RootByKey; // rax
  __int64 v48; // r9
  unsigned int v49; // r8d
  unsigned int v50; // ecx
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // eax
  unsigned int v56; // eax
  __int64 *RootByName; // rax
  int v58; // edx
  unsigned int v59; // ecx
  unsigned int v60; // eax
  unsigned int v61; // eax
  __int64 IssuerCertificateByName; // rax
  __int64 v63; // rdi
  int v64; // esi
  int v66; // [rsp+30h] [rbp-128h]
  unsigned int v67; // [rsp+54h] [rbp-104h]
  unsigned int v68; // [rsp+58h] [rbp-100h]
  int v69; // [rsp+5Ch] [rbp-FCh]
  int v70; // [rsp+60h] [rbp-F8h] BYREF
  int v71; // [rsp+64h] [rbp-F4h]
  void *v72; // [rsp+68h] [rbp-F0h]
  __int64 v73; // [rsp+70h] [rbp-E8h]
  PVOID P; // [rsp+78h] [rbp-E0h]
  char v75; // [rsp+80h] [rbp-D8h]
  int v76; // [rsp+84h] [rbp-D4h] BYREF
  unsigned int v77; // [rsp+88h] [rbp-D0h] BYREF
  int v78; // [rsp+8Ch] [rbp-CCh]
  int v79; // [rsp+90h] [rbp-C8h]
  int v80; // [rsp+94h] [rbp-C4h]
  char v81; // [rsp+98h] [rbp-C0h]
  int v82; // [rsp+9Ch] [rbp-BCh]
  unsigned int v83; // [rsp+A0h] [rbp-B8h]
  int v84; // [rsp+A4h] [rbp-B4h]
  unsigned int v85; // [rsp+A8h] [rbp-B0h]
  LARGE_INTEGER v86; // [rsp+B0h] [rbp-A8h] BYREF
  LARGE_INTEGER v87; // [rsp+B8h] [rbp-A0h] BYREF
  unsigned int v88[2]; // [rsp+C0h] [rbp-98h] BYREF
  int v89; // [rsp+C8h] [rbp-90h]
  __int64 v90; // [rsp+D0h] [rbp-88h] BYREF
  char *v91; // [rsp+D8h] [rbp-80h]
  void *v92; // [rsp+E0h] [rbp-78h]
  __int64 v93; // [rsp+E8h] [rbp-70h]
  __int64 v94; // [rsp+F0h] [rbp-68h]
  int v95; // [rsp+F8h] [rbp-60h]
  __int64 v96; // [rsp+100h] [rbp-58h]
  __int64 v97; // [rsp+108h] [rbp-50h]
  int v98; // [rsp+110h] [rbp-48h]
  char *v99; // [rsp+118h] [rbp-40h]
  __int64 v100; // [rsp+160h] [rbp+8h]

  v100 = a1;
  v85 = 0;
  v76 = 50;
  v78 = 0;
  v77 = 0;
  v7 = 0;
  v70 = 0;
  v68 = 0;
  v8 = 0;
  v71 = 0;
  v67 = 0;
  v93 = 0LL;
  v80 = 0;
  v90 = 0LL;
  v69 = 0;
  v72 = 0LL;
  v73 = 0LL;
  v86.QuadPart = 0LL;
  v87.QuadPart = 0LL;
  LOBYTE(v79) = 0;
  v9 = 0x7FFFFFFFFFFFFFFFLL;
  v94 = 0x7FFFFFFFFFFFFFFFLL;
  v97 = a1;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0xBA0uLL, 'rcIC');
  v11 = Pool2;
  P = Pool2;
  if ( !Pool2 )
  {
    CertificateEKUs = -1073741801;
    goto LABEL_3;
  }
  v73 = (__int64)(Pool2 + 800);
  v91 = Pool2 + 976;
  v72 = Pool2 + 1776;
  CertificateEKUs = I_MinCryptGetCertificateEKUs((_DWORD *)(a1 + 224), (unsigned int *)&v76, (__int64)Pool2);
  if ( CertificateEKUs < 0 )
  {
    goto LABEL_3;
  }
  v14 = 0;
  v15 = 0;
  while ( 1 )
  {
    v88[1] = v14;
    if ( v14 >= v76 )
    {
      break;
    }
    v16 = v11[4 * v14];
    v17 = (v16 + 3) & 0xFFFFFFFC;
    if ( v17 < v16 )
    {
      goto LABEL_8;
    }
    v8 = v15 + v17;
    if ( v15 + v17 < v15 )
    {
      v8 = -1;
      v71 = -1;
      CertificateEKUs = -1073741675;
      v18 = -1;
    }
    else
    {
      v71 = v15 + v17;
      CertificateEKUs = 0;
      v18 = v15 + v17;
    }
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_3;
    }
    v8 = v18 + 16;
    if ( v18 + 16 < v18 )
    {
      v8 = -1;
      v71 = -1;
      CertificateEKUs = -1073741675;
      v15 = -1;
    }
    else
    {
      v71 = v18 + 16;
      CertificateEKUs = 0;
      v15 = v18 + 16;
    }
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_3;
    }
    ++v14;
  }
  if ( a6 )
  {
    v19 = (*(_DWORD *)a6 + 3) & 0xFFFFFFFC;
    if ( v19 < *(_DWORD *)a6 )
    {
LABEL_8:
      CertificateEKUs = -1073741675;
      goto LABEL_3;
    }
    v8 = v15 + v19;
    if ( v15 + v19 < v15 )
    {
      v8 = -1;
      v71 = -1;
      CertificateEKUs = -1073741675;
    }
    else
    {
      v71 = v15 + v19;
      CertificateEKUs = 0;
    }
    if ( CertificateEKUs < 0 )
    {
LABEL_3:
      v13 = a5;
LABEL_164:
      Src = (char *)v72;
LABEL_165:
      v49 = v68;
      v48 = v73;
LABEL_166:
      v58 = v69;
      goto LABEL_167;
    }
  }
  if ( !a4 || (*(_DWORD *)(a4 + 4) & 1) != 0 )
  {
    v11 = P;
  }
  else
  {
    v11 = P;
    if ( !I_MinCryptCheckEKURequirements(v76, (__int64)P, a4) )
    {
      v7 = 0x80000;
      v70 = 0x80000;
      CertificateEKUs = -1073740760;
      goto LABEL_3;
    }
  }
  if ( !MinAsn1DecodeTime(v100 + 128, &v86) || !MinAsn1DecodeTime(v100 + 144, &v87) )
  {
    v86.QuadPart = 0LL;
    v87.QuadPart = 0LL;
  }
  v20 = I_MinCryptCheckEKU((const void **)&qword_140BE5E18, v76, (__int64)v11);
  if ( v20 && g_FlightSignedNotBefore > 0 && v86.QuadPart < g_FlightSignedNotBefore )
  {
    v7 = 6291456;
LABEL_36:
    v70 = v7;
    CertificateEKUs = -1073740283;
    goto LABEL_3;
  }
  if ( !g_IgnoreLifetimeSigningEKU && I_MinCryptCheckEKU((const void **)&qword_140BE5E28, v76, (__int64)v11) )
  {
    v21 = 0;
    v75 = 0;
    if ( !v20 && *(__int64 *)&SharedUserData.SystemTime.LowPart < v86.QuadPart
      || *(__int64 *)&SharedUserData.SystemTime.LowPart > v87.QuadPart )
    {
      v21 = 1;
      v75 = 1;
    }
    if ( v21 )
    {
      v7 = 0x400000;
      goto LABEL_36;
    }
  }
  v13 = a5;
  v22 = v78;
  while ( 1 )
  {
    if ( v22 )
    {
      goto LABEL_163;
    }
    v23 = 120LL * v67;
    v24 = (char *)v72;
    v25 = MinCryptDecodeHashAlgorithmIdentifier(v100 + 48);
    v84 = v25;
    if ( v25 == 0x8000 )
    {
      v25 = 32782;
    }
    v82 = v25;
    CertificateEKUs = MinCryptHashMemory(v25, 1u, v100 + 32, &v24[v23 + 8], (int *)&v77);
    if ( CertificateEKUs < 0 )
    {
LABEL_50:
      v7 |= 0x40000u;
      v70 = v7;
      goto LABEL_163;
    }
    if ( v84 == 0x8000 )
    {
      v83 = *(_DWORD *)(v100 + 32);
      v26 = *(char **)(v100 + 40);
      v27 = v77;
    }
    else
    {
      v26 = (char *)v72 + v23 + 8;
      v99 = v26;
      v27 = v77;
      v83 = v77;
      v98 = v77;
    }
    v92 = v26;
    v28 = v82;
    Src = (char *)v72;
    *((_DWORD *)v72 + 30 * v67) = v82;
    *(_DWORD *)&Src[v23 + 4] = v27;
    *(_OWORD *)&Src[v23 + 104] = *(_OWORD *)(v100 + 16);
    v30 = *(_DWORD *)(v100 + 16);
    v31 = (v30 + 3) & 0xFFFFFFFC;
    if ( v31 < v30 )
    {
LABEL_55:
      CertificateEKUs = -1073741675;
LABEL_56:
      v11 = P;
      goto LABEL_165;
    }
    v32 = v8;
    v8 += v31;
    if ( v8 < v32 )
    {
      v8 = -1;
      v71 = -1;
      CertificateEKUs = -1073741675;
      v33 = -1;
    }
    else
    {
      v71 = v8;
      CertificateEKUs = 0;
      v33 = v8;
    }
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_56;
    }
    v34 = &Src[v23 + 72];
    *(_OWORD *)v34 = 0LL;
    *(_OWORD *)&Src[v23 + 88] = 0LL;
    if ( a5 )
    {
      CommonName = I_MinCryptGetCommonName(v100 + 160, (__int64)v34);
      Src = (char *)v72;
      if ( CommonName )
      {
        v36 = *(unsigned __int16 *)((char *)v72 + v23 + 80);
        v37 = (v36 + 3) & 0xFFFFFFFC;
        if ( v37 < v36 )
        {
          goto LABEL_55;
        }
        v8 = v33 + v37;
        if ( v33 + v37 < v33 )
        {
          v8 = -1;
          v71 = -1;
          CertificateEKUs = -1073741675;
          v33 = -1;
        }
        else
        {
          v71 = v33 + v37;
          CertificateEKUs = 0;
          v33 += v37;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_56;
        }
      }
      v38 = I_MinCryptGetCommonName(v100 + 112, (__int64)v72 + v23 + 88);
      Src = (char *)v72;
      if ( v38 )
      {
        v39 = *(unsigned __int16 *)((char *)v72 + v23 + 96);
        v40 = (v39 + 3) & 0xFFFFFFFC;
        if ( v40 < v39 )
        {
          goto LABEL_55;
        }
        v8 = v40 + v33;
        if ( v40 + v33 < v33 )
        {
          v8 = -1;
          v71 = -1;
          CertificateEKUs = -1073741675;
          v33 = -1;
        }
        else
        {
          v71 = v40 + v33;
          CertificateEKUs = 0;
          v33 += v40;
        }
        if ( CertificateEKUs < 0 )
        {
          goto LABEL_56;
        }
      }
      v28 = v82;
      v27 = v77;
    }
    v41 = ++v67;
    v8 = v33 + 120;
    if ( v33 + 120 < v33 )
    {
      v8 = -1;
      CertificateEKUs = -1073741675;
    }
    else
    {
      CertificateEKUs = 0;
    }
    v71 = v8;
    if ( CertificateEKUs < 0 )
    {
      v11 = P;
      v58 = v69;
      v49 = v68;
      v48 = v73;
      goto LABEL_168;
    }
    if ( I_MinCryptIsCertificateHashRevokedV2(v28, &Src[v23 + 8], v27, &v90, 0LL, 0LL) )
    {
      v80 = 1;
      v7 |= 0x200000u;
      v70 = v7;
      if ( v90 < v9 )
      {
        v9 = v90;
      }
      v94 = v9;
    }
    if ( a4 && (*(_DWORD *)(a4 + 4) & 1) != 0 )
    {
      v88[0] = 50;
      CertificateEKUs = I_MinCryptGetCertificateEKUs((_DWORD *)(v100 + 224), v88, (__int64)v91);
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_163;
      }
      if ( !I_MinCryptCheckEKURequirements(v88[0], (__int64)v91, a4) )
      {
        v7 |= 0x80000u;
        v70 = v7;
        CertificateEKUs = -1073740760;
LABEL_163:
        v11 = P;
        goto LABEL_164;
      }
    }
    v42 = (const void **)(v100 + 112);
    v43 = *(_DWORD *)(v100 + 112);
    if ( v43 == *(_DWORD *)(v100 + 160) )
    {
      v44 = memcmp(*(const void **)(v100 + 120), *(const void **)(v100 + 168), v43);
      v45 = (unsigned __int8)v79;
      if ( !v44 )
      {
        v45 = 1;
      }
      v79 = v45;
      v81 = v45;
    }
    CertificateEKUs = MincryptValidateBasicConstraints((_DWORD *)(v100 + 224), v85, v79, &v70);
    if ( CertificateEKUs < 0 )
    {
      v49 = v68;
      v48 = v73;
LABEL_119:
      v7 = v70;
LABEL_106:
      v11 = P;
      Src = (char *)v72;
      goto LABEL_166;
    }
    if ( !(_BYTE)v79 )
    {
      break;
    }
    v46 = (_OWORD *)(v100 + 176);
    RootByKey = I_MinCryptFindRootByKey((const void **)(v100 + 176));
    if ( RootByKey )
    {
      v46 = RootByKey + 2;
      v7 = *((_DWORD *)RootByKey + 8) | 1 | v70;
      v70 = v7;
      v69 = *((_DWORD *)RootByKey + 9);
    }
    else
    {
      if ( !a5 )
      {
        CertificateEKUs = -1073740760;
        v7 = v70;
        goto LABEL_163;
      }
      v7 = v70 | 1;
      v70 |= 1u;
      v69 = 2;
      if ( a4
        && (*(_DWORD *)(a4 + 4) & 0x20) != 0
        && ((unsigned int)MinCryptIsCertPresent(v100 + 16, *(_QWORD *)(a4 + 120), *(_DWORD *)(a4 + 112))
         || (unsigned int)MinCryptIsKeyPresent((__int64)v46, *(_QWORD *)(a4 + 104), *(_DWORD *)(a4 + 96))) )
      {
        v7 |= 0x4000u;
        v70 = v7;
      }
    }
    if ( a5 )
    {
      v48 = v73;
      *(_OWORD *)(v73 + 16LL * v68) = *v46;
      v49 = ++v68;
      v50 = (*(_DWORD *)v46 + 3) & 0xFFFFFFFC;
      if ( v50 < *(_DWORD *)v46 )
      {
        CertificateEKUs = -1073741675;
        goto LABEL_106;
      }
      v51 = v8;
      v8 += v50;
      if ( v8 < v51 )
      {
        v8 = -1;
        CertificateEKUs = -1073741675;
        v52 = -1;
      }
      else
      {
        CertificateEKUs = 0;
        v52 = v8;
      }
      v71 = v8;
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_106;
      }
      v8 = v52 + 16;
      if ( v52 + 16 < v52 )
      {
        v8 = -1;
        CertificateEKUs = -1073741675;
      }
      else
      {
        CertificateEKUs = 0;
      }
      v71 = v8;
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_106;
      }
    }
    v78 = 1;
    v89 = 1;
LABEL_155:
    CertificateEKUs = MinCryptVerifySignedHash2(v84, v92, v83, (unsigned __int8 **)(v100 + 64), (__int64)v46, a4);
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_50;
    }
    v22 = v78;
    if ( !v78 )
    {
      v95 = ++v85;
      if ( v85 >= 0xA )
      {
        v58 = 1;
        goto LABEL_150;
      }
      v100 = v93;
      v97 = v93;
      v22 = v78;
    }
  }
  if ( a5 )
  {
    v48 = v73;
    *(_OWORD *)(v73 + 16LL * v68) = *(_OWORD *)(v100 + 176);
    v49 = ++v68;
    v53 = *(_DWORD *)(v100 + 176);
    v54 = (v53 + 3) & 0xFFFFFFFC;
    if ( v54 < v53 )
    {
      CertificateEKUs = -1073741675;
      goto LABEL_119;
    }
    v55 = v8;
    v8 += v54;
    if ( v8 < v55 )
    {
      v8 = -1;
      CertificateEKUs = -1073741675;
      v56 = -1;
    }
    else
    {
      CertificateEKUs = 0;
      v56 = v8;
    }
    v71 = v8;
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_119;
    }
    v8 = v56 + 16;
    if ( v56 + 16 < v56 )
    {
      v8 = -1;
      CertificateEKUs = -1073741675;
    }
    else
    {
      CertificateEKUs = 0;
    }
    v71 = v8;
    if ( CertificateEKUs < 0 )
    {
      goto LABEL_119;
    }
  }
  RootByName = I_MinCryptFindRootByName(v42, a4);
  if ( RootByName )
  {
    v46 = RootByName + 2;
    v7 = *((_DWORD *)RootByName + 8) | v70;
    v70 = v7;
    v58 = *((_DWORD *)RootByName + 9);
    v69 = v58;
    v78 = 1;
    v89 = 1;
    if ( a5 )
    {
      v48 = v73;
      *(_OWORD *)(v73 + 16LL * v68) = *v46;
      v49 = ++v68;
      v59 = (*(_DWORD *)v46 + 3) & 0xFFFFFFFC;
      if ( v59 < *(_DWORD *)v46 )
      {
        CertificateEKUs = -1073741675;
LABEL_132:
        v11 = P;
        Src = (char *)v72;
        goto LABEL_167;
      }
      v60 = v8;
      v8 += v59;
      if ( v8 < v60 )
      {
        v8 = -1;
        CertificateEKUs = -1073741675;
        v61 = -1;
      }
      else
      {
        CertificateEKUs = 0;
        v61 = v8;
      }
      v71 = v8;
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_132;
      }
      v8 = v61 + 16;
      if ( v61 + 16 < v61 )
      {
        v8 = -1;
        CertificateEKUs = -1073741675;
      }
      else
      {
        CertificateEKUs = 0;
      }
      v71 = v8;
      if ( CertificateEKUs < 0 )
      {
        goto LABEL_132;
      }
    }
    goto LABEL_155;
  }
  IssuerCertificateByName = I_MinCryptFindIssuerCertificateByName((unsigned int *)v42, a2, a3, a4, (__int64)v91);
  v63 = IssuerCertificateByName;
  v93 = IssuerCertificateByName;
  v96 = IssuerCertificateByName;
  if ( IssuerCertificateByName )
  {
    v63 = IssuerCertificateByName & -(__int64)((unsigned int)MinCryptDecodeHashAlgorithmIdentifier(IssuerCertificateByName + 48) != 0);
    v93 = v63;
    v96 = v63;
  }
  if ( v63 )
  {
    v46 = (_OWORD *)(v63 + 176);
    v7 = v70;
    goto LABEL_155;
  }
  if ( a4 )
  {
    if ( (*(_DWORD *)(a4 + 4) & 0x20) != 0 )
    {
      CertificateEKUs = MinCryptCheckCertsAndKeys(
                          v84,
                          v92,
                          v83,
                          v100,
                          *(_QWORD *)(a4 + 120),
                          *(_DWORD *)(a4 + 112),
                          v66,
                          *(_DWORD *)(a4 + 96));
      if ( CertificateEKUs >= 0 )
      {
        v7 = v70 | 0x4000;
        v70 |= 0x4000u;
        goto LABEL_163;
      }
    }
  }
  v58 = 1;
  v7 = v70;
LABEL_150:
  if ( a5 )
  {
    v7 |= 0x10u;
    CertificateEKUs = 0;
  }
  else
  {
    v7 |= 0x20000u;
    CertificateEKUs = -1073740760;
  }
  v70 = v7;
  v11 = P;
  v49 = v68;
  Src = (char *)v72;
  v48 = v73;
LABEL_167:
  v41 = v67;
LABEL_168:
  if ( v13 )
  {
    v13->LowPart = 48;
    v13->HighPart = CertificateEKUs;
    v13[1].LowPart = v7;
    v13[2].QuadPart = 0LL;
    v13[4] = v86;
    v13[5] = v87;
    v64 = v80;
    if ( v80 )
    {
      v13[3].QuadPart = v9;
    }
    if ( CertificateEKUs >= 0 )
    {
      CertificateEKUs = I_MincryptAddChainInfo((__int64)v13, v8, v76, v49, v41, v58, (__int64)v11, v48, Src, a6);
    }
  }
  else
  {
    v64 = v80;
  }
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'rcIC');
  }
  if ( CertificateEKUs >= 0 && v64 )
  {
    return (unsigned int)-1073740285;
  }
  return (unsigned int)CertificateEKUs;
}
