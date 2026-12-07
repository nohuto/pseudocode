/*
 * XREFs of SepCopyTokenAccessInformation
 * Callers:
 *     NtQueryInformationToken
 *     SeQueryInformationToken
 * Callees:
 *     __security_check_cookie
 *     AuthzBasepQueryInternalSecurityAttributesToken
 *     memmove
 *     memset_0
 *     RtlCopySidAndAttributesArray
 *     RtlSidHashInitialize
 *     SepConvertTokenPrivilegesToLuidAndAttributes
 *     SeQueryMandatoryPolicyToken
 */

__int64 __fastcall SepCopyTokenAccessInformation(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12,
        unsigned int a13,
        char a14,
        unsigned __int8 *Src)
{
  __int64 v18; // rax
  unsigned __int64 *Hash; // rcx
  __int64 v20; // r13
  _OWORD *v21; // rax
  __int64 v22; // rdx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int64 v30; // rbx
  ULONG v31; // r10d
  __int64 v32; // rbx
  ULONG v33; // r10d
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // r15
  __int64 v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // rdi
  __int64 v41; // rdx
  int v42; // ecx
  _DWORD *v43; // rax
  unsigned __int64 *v45; // rcx
  __int64 v46; // rdx
  _OWORD *v47; // rax
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int128 v52; // xmm1
  __int128 v53; // xmm0
  __int128 v54; // xmm1
  unsigned __int64 *v55; // rcx
  _OWORD *v56; // rax
  __int128 v57; // xmm1
  __int128 v58; // xmm0
  __int128 v59; // xmm1
  __int128 v60; // xmm0
  __int128 v61; // xmm1
  __int128 v62; // xmm0
  __int128 v63; // xmm1
  PSID RemainingSidArea; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v65; // [rsp+48h] [rbp-B8h]
  unsigned int v66; // [rsp+4Ch] [rbp-B4h]
  unsigned int v67; // [rsp+50h] [rbp-B0h]
  unsigned int v68; // [rsp+54h] [rbp-ACh]
  unsigned int v69; // [rsp+58h] [rbp-A8h]
  unsigned int v70; // [rsp+5Ch] [rbp-A4h]
  int v71; // [rsp+60h] [rbp-A0h]
  unsigned int v72; // [rsp+64h] [rbp-9Ch]
  int v73; // [rsp+68h] [rbp-98h]
  _SID_AND_ATTRIBUTES_HASH SidAttrHash; // [rsp+70h] [rbp-90h] BYREF

  v65 = a7;
  v68 = a8;
  v67 = a9;
  v66 = a10;
  v69 = a11;
  v70 = a12;
  v72 = a13;
  v71 = a3;
  *(&SidAttrHash.SidCount + 1) = 0;
  v73 = a4;
  memset_0(&SidAttrHash, 0, 0x10CuLL);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a1 + 192);
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a2 + 44) = *(_DWORD *)(a1 + 200);
  SeQueryMandatoryPolicyToken(a1, (_DWORD *)(a2 + 40));
  v18 = *(_QWORD *)(a1 + 1080);
  if ( v18 )
  {
    LODWORD(v18) = *(_DWORD *)(v18 + 40);
  }
  *(_DWORD *)(a2 + 48) = v18;
  *(_DWORD *)(a2 + 88) = *(_DWORD *)(a1 + 124);
  *(_QWORD *)(a2 + 96) = a2 + 360;
  *(_QWORD *)a2 = a2 + 88;
  RtlCopySidAndAttributesArray(
    *(_DWORD *)(a1 + 124),
    *(PSID_AND_ATTRIBUTES *)(a1 + 152),
    a5 - a6,
    (PSID_AND_ATTRIBUTES)(a2 + 360),
    (PSID)(a2 + a6 + 360LL),
    &RemainingSidArea,
    (PULONG)&RemainingSidArea);
  RtlSidHashInitialize(*(PSID_AND_ATTRIBUTES *)(a1 + 152), *(_DWORD *)(a1 + 124), &SidAttrHash);
  Hash = SidAttrHash.Hash;
  v20 = 2LL;
  *(_DWORD *)(a2 + 88) = SidAttrHash.SidCount;
  v21 = (_OWORD *)(a2 + 104);
  v22 = 2LL;
  do
  {
    v23 = *((_OWORD *)Hash + 1);
    *v21 = *(_OWORD *)Hash;
    v24 = *((_OWORD *)Hash + 2);
    v21[1] = v23;
    v25 = *((_OWORD *)Hash + 3);
    v21[2] = v24;
    v26 = *((_OWORD *)Hash + 4);
    v21[3] = v25;
    v27 = *((_OWORD *)Hash + 5);
    v21[4] = v26;
    v28 = *((_OWORD *)Hash + 6);
    v21[5] = v27;
    v29 = *((_OWORD *)Hash + 7);
    Hash += 16;
    v21[6] = v28;
    v21[7] = v29;
    v21 += 8;
    --v22;
  }
  while ( v22 );
  *(_QWORD *)(a2 + 96) = a2 + 360;
  v30 = a2 + a5;
  *(_DWORD *)(v30 + 360) = *(_DWORD *)(a1 + 128);
  *(_QWORD *)(v30 + 368) = v30 + 632;
  *(_QWORD *)(a2 + 8) = v30 + 360;
  v31 = *(_DWORD *)(a1 + 128);
  if ( v31 )
  {
    RtlCopySidAndAttributesArray(
      v31,
      *(PSID_AND_ATTRIBUTES *)(a1 + 160),
      v65 - v68,
      (PSID_AND_ATTRIBUTES)(v30 + 632),
      (PSID)(v30 + v68 + 632LL),
      &RemainingSidArea,
      (PULONG)&RemainingSidArea);
    RtlSidHashInitialize(*(PSID_AND_ATTRIBUTES *)(a1 + 160), *(_DWORD *)(a1 + 128), &SidAttrHash);
    v45 = SidAttrHash.Hash;
    *(_DWORD *)(v30 + 360) = SidAttrHash.SidCount;
    v46 = 2LL;
    v47 = (_OWORD *)(v30 + 376);
    do
    {
      v48 = *((_OWORD *)v45 + 1);
      *v47 = *(_OWORD *)v45;
      v49 = *((_OWORD *)v45 + 2);
      v47[1] = v48;
      v50 = *((_OWORD *)v45 + 3);
      v47[2] = v49;
      v51 = *((_OWORD *)v45 + 4);
      v47[3] = v50;
      v52 = *((_OWORD *)v45 + 5);
      v47[4] = v51;
      v53 = *((_OWORD *)v45 + 6);
      v47[5] = v52;
      v54 = *((_OWORD *)v45 + 7);
      v45 += 16;
      v47[6] = v53;
      v47[7] = v54;
      v47 += 8;
      --v46;
    }
    while ( v46 );
    *(_QWORD *)(v30 + 368) = v30 + 632;
  }
  v32 = v65 + v30;
  *(_DWORD *)(v32 + 632) = *(_DWORD *)(a1 + 800);
  *(_QWORD *)(v32 + 640) = v32 + 904;
  *(_QWORD *)(a2 + 64) = v32 + 632;
  v33 = *(_DWORD *)(a1 + 800);
  if ( v33 )
  {
    RtlCopySidAndAttributesArray(
      v33,
      *(PSID_AND_ATTRIBUTES *)(a1 + 792),
      v66 - v69,
      (PSID_AND_ATTRIBUTES)(v32 + 904),
      (PSID)(v32 + v69 + 904LL),
      &RemainingSidArea,
      (PULONG)&RemainingSidArea);
    RtlSidHashInitialize(*(PSID_AND_ATTRIBUTES *)(a1 + 792), *(_DWORD *)(a1 + 800), &SidAttrHash);
    v55 = SidAttrHash.Hash;
    *(_DWORD *)(v32 + 632) = SidAttrHash.SidCount;
    v56 = (_OWORD *)(v32 + 648);
    do
    {
      v57 = *((_OWORD *)v55 + 1);
      *v56 = *(_OWORD *)v55;
      v58 = *((_OWORD *)v55 + 2);
      v56[1] = v57;
      v59 = *((_OWORD *)v55 + 3);
      v56[2] = v58;
      v60 = *((_OWORD *)v55 + 4);
      v56[3] = v59;
      v61 = *((_OWORD *)v55 + 5);
      v56[4] = v60;
      v62 = *((_OWORD *)v55 + 6);
      v56[5] = v61;
      v63 = *((_OWORD *)v55 + 7);
      v55 += 16;
      v56[6] = v62;
      v56[7] = v63;
      v56 += 8;
      --v20;
    }
    while ( v20 );
    *(_QWORD *)(v32 + 640) = v32 + 904;
  }
  v34 = v67;
  v35 = v32 + v66;
  v36 = 0LL;
  if ( v67 )
  {
    v36 = v35 + 904;
    memmove(
      (void *)(v35 + 904),
      *(const void **)(a1 + 784),
      4LL * *(unsigned __int8 *)(*(_QWORD *)(a1 + 784) + 1LL) + 8);
    v34 = v67;
  }
  *(_QWORD *)(a2 + 56) = v36;
  if ( !a14 )
  {
    Src = *(unsigned __int8 **)(a1 + 1104);
  }
  v37 = v70;
  v38 = v34 + v35;
  v39 = 0LL;
  if ( v70 )
  {
    v39 = v38 + 904;
    memmove((void *)(v38 + 904), Src, 4LL * Src[1] + 8);
  }
  *(_QWORD *)(a2 + 72) = v39;
  v40 = v37 + v38;
  AuthzBasepQueryInternalSecurityAttributesToken(
    *(unsigned int **)(a1 + 776),
    (_DWORD *)(v40 + 904),
    v71 + a2 - (v40 + 904),
    (unsigned int *)&RemainingSidArea);
  v41 = v72;
  v42 = v73;
  *(_QWORD *)(a2 + 80) = v40 + 904;
  v43 = (_DWORD *)(v40 + v41 + 904);
  *v43 = v42;
  *(_QWORD *)(a2 + 16) = v43;
  return SepConvertTokenPrivilegesToLuidAndAttributes((_QWORD *)a1, v40 + v41 + 908);
}
