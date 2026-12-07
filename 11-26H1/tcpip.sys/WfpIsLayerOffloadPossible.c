/*
 * XREFs of WfpIsLayerOffloadPossible
 * Callers:
 *     WfpIsOffloadPossibleEx
 * Callees:
 *     __security_check_cookie
 *     DetermineDiscardLayerId
 *     IsLayerIpsec
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpCheckIpsecOkOnCalloutMatch
 *     WfpGetProfileIdFromInterface
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpIsLayerOffloadPossible(
        __int16 a1,
        unsigned __int16 a2,
        int a3,
        __int64 a4,
        __int16 a5,
        __int16 a6,
        unsigned int **a7,
        __int64 a8,
        _QWORD *a9,
        __int64 a10,
        int a11,
        _BYTE *a12)
{
  int v13; // r14d
  __int64 v14; // r15
  unsigned int *v15; // r13
  __int64 v16; // rbx
  char *v17; // rsi
  char *v18; // r9
  __int64 v19; // rax
  unsigned int *v20; // rax
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  char v25; // al
  __int64 v27; // rax
  unsigned int *v28; // rax
  int v29; // eax
  char *v30; // r9
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int *v35; // rax
  char *v36; // r9
  __int64 v37; // rax
  char *v38; // r9
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // eax
  __int64 v42; // rax
  unsigned int *v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v49; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v50; // [rsp+58h] [rbp-A8h]
  __int16 v51; // [rsp+60h] [rbp-A0h]
  __int64 v52; // [rsp+68h] [rbp-98h]
  __int64 v53; // [rsp+70h] [rbp-90h] BYREF
  char *v54; // [rsp+78h] [rbp-88h]
  PVOID P[2]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h]
  __int128 v57; // [rsp+98h] [rbp-68h] BYREF
  __int128 v58; // [rsp+A8h] [rbp-58h]
  int v59; // [rsp+B8h] [rbp-48h]
  _QWORD v60[86]; // [rsp+C0h] [rbp-40h] BYREF
  char v61; // [rsp+370h] [rbp+270h] BYREF
  int v62; // [rsp+380h] [rbp+280h]
  unsigned __int32 v63; // [rsp+388h] [rbp+288h]
  int v64; // [rsp+390h] [rbp+290h]
  unsigned __int32 v65; // [rsp+398h] [rbp+298h]

  v52 = a8;
  v13 = a2;
  v51 = a1;
  v53 = 0LL;
  LODWORD(v54) = 0;
  WORD2(v54) = 0;
  v59 = 0;
  v56 = a10;
  v57 = 0LL;
  v58 = 0LL;
  memset(v60, 0, 0x2A8uLL);
  *(_OWORD *)P = 0LL;
  v49 = 0;
  v14 = DetermineDiscardLayerId((unsigned __int16)v13, &v49);
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v13) && (v14 || (unsigned int)KfdIsLayerEmpty(v49)) )
  {
    v16 = 0LL;
    goto LABEL_16;
  }
  LODWORD(v57) = 4097;
  *((_QWORD *)&v57 + 1) = 0LL;
  *(_QWORD *)&v58 = 0LL;
  memset(v60, 0, 0x2A8uLL);
  v15 = *a7;
  v60[79] = &v60[78];
  LOWORD(v53) = v13;
  v60[78] = &v60[78];
  v50 = a7[2];
  v54 = &v61;
  HIDWORD(v53) = a3;
  HIDWORD(v60[0]) = 2;
  v16 = WfpAleCopySecurityRealmIdFromEndpoint(a10, (__int64)P);
  if ( v16 )
  {
    goto LABEL_25;
  }
  v17 = v54;
  if ( v13 == 16 )
  {
    v18 = (char *)v52;
    *((_WORD *)v54 + 36) = __ROR2__(a5, 8);
    *((_WORD *)v17 + 44) = __ROR2__(a6, 8);
    *(_DWORD *)v17 = 1;
    v17[8] = 6;
    *((_DWORD *)v17 + 16) = 2;
    *((_DWORD *)v17 + 20) = 2;
    v17[40] = *((_BYTE *)v15 + 24);
    *((_DWORD *)v17 + 8) = 1;
    v19 = *((_QWORD *)v15 + 1) + 16LL;
    *((_DWORD *)v17 + 24) = 4;
    *((_QWORD *)v17 + 13) = v19;
    *((_DWORD *)v17 + 30) = 0;
    *((_DWORD *)v17 + 34) = 0;
    *((_DWORD *)v17 + 46) = 0;
    *((_DWORD *)v17 + 50) = 0;
    *((_DWORD *)v17 + 28) = 3;
    *((_DWORD *)v17 + 32) = 3;
    *((_DWORD *)v17 + 44) = 3;
    *((_DWORD *)v17 + 48) = 3;
    *((_DWORD *)v17 + 54) = WfpGetProfileIdFromInterface(*((int ***)v15 + 1), a6, (__int64)v15, v18, 0LL);
    *((_DWORD *)v17 + 52) = 3;
    *((_DWORD *)v17 + 36) = 1;
    v17[152] = 1;
    *((_DWORD *)v17 + 6) = _byteswap_ulong(***((_DWORD ***)v15 + 2));
    v20 = v50;
    *((_DWORD *)v17 + 4) = 3;
    *((_DWORD *)v17 + 14) = _byteswap_ulong(*v20);
    *((_DWORD *)v17 + 12) = 3;
LABEL_5:
    v21 = *a12 == 0;
    *((_DWORD *)v17 + 40) = 3;
    *((_DWORD *)v17 + 56) = 12;
    *((_DWORD *)v17 + 42) = !v21;
    *((_QWORD *)v17 + 29) = P;
    *((_DWORD *)v17 + 62) = ***((_DWORD ***)v15 + 1);
    *((_DWORD *)v17 + 60) = 3;
  }
  else if ( v13 == 4 )
  {
    v54[24] = *((_BYTE *)v15 + 24);
    *((_DWORD *)v17 + 4) = 1;
    v27 = *((_QWORD *)v15 + 1) + 16LL;
    *((_DWORD *)v17 + 12) = 4;
    *((_QWORD *)v17 + 7) = v27;
    *((_DWORD *)v17 + 18) = 0;
    *((_DWORD *)v17 + 22) = 0;
    *((_DWORD *)v17 + 30) = 0;
    *((_DWORD *)v17 + 34) = 0;
    *((_DWORD *)v17 + 16) = 3;
    *((_DWORD *)v17 + 20) = 3;
    *((_DWORD *)v17 + 28) = 3;
    *((_DWORD *)v17 + 32) = 3;
    v21 = *a12 == 0;
    *((_DWORD *)v17 + 24) = 3;
    *((_DWORD *)v17 + 26) = !v21;
    *((_DWORD *)v17 + 2) = _byteswap_ulong(***((_DWORD ***)v15 + 2));
    v28 = v50;
    *(_DWORD *)v17 = 3;
    *((_DWORD *)v17 + 10) = _byteswap_ulong(*v28);
    *((_DWORD *)v17 + 8) = 3;
LABEL_28:
    v29 = ***((_DWORD ***)v15 + 1);
    *((_DWORD *)v17 + 36) = 3;
    *((_DWORD *)v17 + 38) = v29;
  }
  else
  {
    switch ( v13 )
    {
      case 0:
        v54[40] = *((_BYTE *)v15 + 24);
        *((_DWORD *)v17 + 8) = 1;
        v42 = *((_QWORD *)v15 + 1) + 16LL;
        *((_DWORD *)v17 + 12) = 4;
        *((_QWORD *)v17 + 7) = v42;
        *((_DWORD *)v17 + 18) = 0;
        *((_DWORD *)v17 + 22) = 0;
        *((_DWORD *)v17 + 30) = 0;
        *((_DWORD *)v17 + 34) = 0;
        *((_DWORD *)v17 + 16) = 3;
        *((_DWORD *)v17 + 20) = 3;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 32) = 3;
        v21 = *a12 == 0;
        *((_DWORD *)v17 + 24) = 3;
        *((_DWORD *)v17 + 26) = !v21;
        *((_DWORD *)v17 + 2) = _byteswap_ulong(***((_DWORD ***)v15 + 2));
        v43 = v50;
        *(_DWORD *)v17 = 3;
        *((_DWORD *)v17 + 6) = _byteswap_ulong(*v43);
        *((_DWORD *)v17 + 4) = 3;
        goto LABEL_28;
      case 2:
        *((_DWORD *)v54 + 16) = 3;
        *((_DWORD *)v17 + 18) = 0;
        *((_DWORD *)v17 + 22) = 0;
        *((_DWORD *)v17 + 30) = 0;
        *((_DWORD *)v17 + 34) = 0;
        *((_DWORD *)v17 + 20) = 3;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 32) = 3;
        v21 = *a12 == 0;
        *((_DWORD *)v17 + 24) = 3;
        *((_DWORD *)v17 + 26) = !v21;
        v17[40] = *((_BYTE *)v15 + 24);
        *((_DWORD *)v17 + 8) = 1;
        v44 = *((_QWORD *)v15 + 1);
        *((_DWORD *)v17 + 12) = 4;
        *((_QWORD *)v17 + 7) = v44 + 16;
        v45 = **((_QWORD **)v15 + 2);
        *((_QWORD *)v17 + 3) = v50;
        *(_DWORD *)v17 = 11;
        *((_QWORD *)v17 + 1) = v45;
        *((_DWORD *)v17 + 4) = 11;
        goto LABEL_28;
      case 6:
        v54[24] = *((_BYTE *)v15 + 24);
        *((_DWORD *)v17 + 4) = 1;
        v33 = *((_QWORD *)v15 + 1) + 16LL;
        *((_DWORD *)v17 + 12) = 4;
        *((_QWORD *)v17 + 7) = v33;
        *((_DWORD *)v17 + 18) = 0;
        *((_DWORD *)v17 + 22) = 0;
        *((_DWORD *)v17 + 30) = 0;
        *((_DWORD *)v17 + 34) = 0;
        *((_DWORD *)v17 + 16) = 3;
        *((_DWORD *)v17 + 20) = 3;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 32) = 3;
        v21 = *a12 == 0;
        *((_DWORD *)v17 + 24) = 3;
        *((_DWORD *)v17 + 26) = !v21;
        v34 = **((_QWORD **)v15 + 2);
        *((_QWORD *)v17 + 5) = v50;
        *(_DWORD *)v17 = 11;
        *((_QWORD *)v17 + 1) = v34;
        *((_DWORD *)v17 + 8) = 11;
        goto LABEL_28;
      case 12:
        v36 = (char *)v52;
        *((_WORD *)v54 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v17 + 44) = __ROR2__(a6, 8);
        *(_DWORD *)v17 = 1;
        v17[8] = 6;
        *((_DWORD *)v17 + 16) = 2;
        *((_DWORD *)v17 + 20) = 2;
        v17[56] = *((_BYTE *)v15 + 24);
        *((_DWORD *)v17 + 12) = 1;
        v37 = *((_QWORD *)v15 + 1) + 16LL;
        *((_DWORD *)v17 + 24) = 4;
        *((_QWORD *)v17 + 13) = v37;
        *((_DWORD *)v17 + 30) = 0;
        *((_DWORD *)v17 + 34) = 0;
        *((_DWORD *)v17 + 42) = 0;
        *((_DWORD *)v17 + 46) = 0;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 32) = 3;
        *((_DWORD *)v17 + 40) = 3;
        *((_DWORD *)v17 + 44) = 3;
        *((_DWORD *)v17 + 50) = WfpGetProfileIdFromInterface(*((int ***)v15 + 1), a6, (__int64)v15, v36, 0LL);
        *((_DWORD *)v17 + 48) = 3;
        v63 = _byteswap_ulong(***((_DWORD ***)v15 + 2));
        v62 = 3;
        v65 = _byteswap_ulong(*v50);
        v64 = 3;
        goto LABEL_41;
      case 14:
        v38 = (char *)v52;
        *((_WORD *)v54 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v17 + 44) = __ROR2__(a6, 8);
        *(_DWORD *)v17 = 1;
        v17[8] = 6;
        *((_DWORD *)v17 + 16) = 2;
        *((_DWORD *)v17 + 20) = 2;
        v17[56] = *((_BYTE *)v15 + 24);
        *((_DWORD *)v17 + 12) = 1;
        v39 = *((_QWORD *)v15 + 1) + 16LL;
        *((_DWORD *)v17 + 24) = 4;
        *((_QWORD *)v17 + 13) = v39;
        *((_DWORD *)v17 + 30) = 0;
        *((_DWORD *)v17 + 34) = 0;
        *((_DWORD *)v17 + 42) = 0;
        *((_DWORD *)v17 + 46) = 0;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 32) = 3;
        *((_DWORD *)v17 + 40) = 3;
        *((_DWORD *)v17 + 44) = 3;
        *((_DWORD *)v17 + 50) = WfpGetProfileIdFromInterface(*((int ***)v15 + 1), a6, (__int64)v15, v38, 0LL);
        *((_DWORD *)v17 + 48) = 3;
        v40 = **((_QWORD **)v15 + 2);
        *((_QWORD *)v17 + 5) = v50;
        *((_DWORD *)v17 + 4) = 11;
        *((_QWORD *)v17 + 3) = v40;
        *((_DWORD *)v17 + 8) = 11;
LABEL_41:
        v21 = *a12 == 0;
        *((_DWORD *)v17 + 36) = 3;
        *((_DWORD *)v17 + 52) = 12;
        *((_DWORD *)v17 + 38) = !v21;
        *((_QWORD *)v17 + 27) = P;
        v41 = ***((_DWORD ***)v15 + 1);
        *((_DWORD *)v17 + 56) = 3;
        *((_DWORD *)v17 + 58) = v41;
        break;
      case 18:
        v30 = (char *)v52;
        *((_WORD *)v54 + 36) = __ROR2__(a5, 8);
        *((_WORD *)v17 + 44) = __ROR2__(a6, 8);
        *(_DWORD *)v17 = 1;
        v17[8] = 6;
        *((_DWORD *)v17 + 16) = 2;
        *((_DWORD *)v17 + 20) = 2;
        v17[40] = *((_BYTE *)v15 + 24);
        *((_DWORD *)v17 + 8) = 1;
        v31 = *((_QWORD *)v15 + 1) + 16LL;
        *((_DWORD *)v17 + 24) = 4;
        *((_QWORD *)v17 + 13) = v31;
        *((_DWORD *)v17 + 30) = 0;
        *((_DWORD *)v17 + 34) = 0;
        *((_DWORD *)v17 + 46) = 0;
        *((_DWORD *)v17 + 50) = 0;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 32) = 3;
        *((_DWORD *)v17 + 44) = 3;
        *((_DWORD *)v17 + 48) = 3;
        *((_DWORD *)v17 + 54) = WfpGetProfileIdFromInterface(*((int ***)v15 + 1), a6, (__int64)v15, v30, 0LL);
        *((_DWORD *)v17 + 52) = 3;
        *((_DWORD *)v17 + 36) = 1;
        v17[152] = 1;
        v32 = **((_QWORD **)v15 + 2);
        *((_QWORD *)v17 + 7) = v50;
        *((_DWORD *)v17 + 4) = 11;
        *((_QWORD *)v17 + 3) = v32;
        *((_DWORD *)v17 + 12) = 11;
        goto LABEL_5;
      case 70:
        *((_DWORD *)v54 + 2) = _byteswap_ulong(***((_DWORD ***)v15 + 2));
        v35 = v50;
        *(_DWORD *)v17 = 3;
        *((_DWORD *)v17 + 6) = _byteswap_ulong(*v35);
        *((_DWORD *)v17 + 4) = 3;
        goto LABEL_45;
      case 71:
        v46 = **((_QWORD **)v15 + 2);
        *((_QWORD *)v54 + 3) = v50;
        *(_DWORD *)v17 = 11;
        *((_QWORD *)v17 + 1) = v46;
        *((_DWORD *)v17 + 4) = 11;
LABEL_45:
        *((_DWORD *)v17 + 8) = 2;
        *((_DWORD *)v17 + 12) = 2;
        *((_WORD *)v17 + 20) = __ROR2__(a5, 8);
        *((_WORD *)v17 + 28) = __ROR2__(a6, 8);
        v47 = *((_QWORD *)v15 + 1) + 16LL;
        *((_DWORD *)v17 + 16) = 4;
        *((_QWORD *)v17 + 9) = v47;
        *((_DWORD *)v17 + 20) = 3;
        *((_DWORD *)v17 + 22) = 0;
        *((_DWORD *)v17 + 24) = 3;
        *((_DWORD *)v17 + 26) = 0;
        *((_DWORD *)v17 + 28) = 3;
        *((_DWORD *)v17 + 30) = 0;
        v21 = *a12 == 0;
        *((_DWORD *)v17 + 32) = 3;
        *((_DWORD *)v17 + 36) = 3;
        *((_DWORD *)v17 + 34) = !v21;
        *((_DWORD *)v17 + 38) = 0;
        *((_DWORD *)v17 + 40) = 3;
        *((_DWORD *)v17 + 42) = 0;
        LODWORD(v47) = ***((_DWORD ***)v15 + 1);
        *((_DWORD *)v17 + 44) = 3;
        *((_DWORD *)v17 + 46) = v47;
        break;
      default:
        __fastfail(0x25u);
    }
  }
  v22 = KfdClassify((unsigned __int16)v13, (__int64)&v53, (__int64)v60, 0LL, 0LL, (__int64)&v57);
  if ( v22 )
  {
    goto LABEL_24;
  }
  if ( (_DWORD)v57 == 4097 )
  {
    goto LABEL_25;
  }
  if ( *((_QWORD *)&v57 + 1) != 1LL )
  {
    goto LABEL_48;
  }
  if ( *a12 )
  {
    goto LABEL_25;
  }
  if ( !(unsigned int)IsLayerIpsec(v13) )
  {
    goto LABEL_25;
  }
  v16 = WfpCheckIpsecOkOnCalloutMatch(v51, v24, a5, a6, a7, a9, v56, v48, (__int64)a12);
  if ( v16 )
  {
    goto LABEL_25;
  }
  v25 = a12[2];
  if ( (v25 & 1) != 0 && (v25 & 8) != 0 )
  {
LABEL_48:
    if ( v14 || (unsigned int)KfdIsLayerEmpty(v49) )
    {
      goto LABEL_16;
    }
    v22 = KfdClassify(v49, (__int64)&v53, (__int64)v60, 0LL, 0LL, (__int64)&v57);
    if ( !v22 )
    {
      if ( (_DWORD)v57 != 4097 && *((_QWORD *)&v57 + 1) != 1LL )
      {
        goto LABEL_16;
      }
LABEL_25:
      a12[2] &= 0xF0u;
      goto LABEL_16;
    }
LABEL_24:
    v16 = WfpReportSysErrorAsNtStatus(v23, "KfdClassify", v22);
    if ( !v16 )
    {
      goto LABEL_16;
    }
    goto LABEL_25;
  }
LABEL_16:
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 'RSpI');
  }
  P[1] = 0LL;
  LODWORD(P[0]) = 0;
  if ( v16 )
  {
    WfpReportError(v16, "WfpIsLayerOffloadPossible");
  }
  return v16;
}
