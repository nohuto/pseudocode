/*
 * XREFs of FindPermittedPorts @ 0x1C0035B64
 * Callers:
 *     InetAcquirePort @ 0x1C0035338 (InetAcquirePort.c)
 *     WfpAleValidateWildcardPortRange @ 0x1C01448D4 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00057E0 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     BuildEnumConditions @ 0x1C0035F10 (BuildEnumConditions.c)
 *     GetLocalPortField @ 0x1C0038A80 (GetLocalPortField.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0143DC8 (WfpAleMarshalFqbnValue.c)
 *     FindClosestMatchingPermitFilter @ 0x1C014CB18 (FindClosestMatchingPermitFilter.c)
 *     GetFilterPortRange @ 0x1C014CD5C (GetFilterPortRange.c)
 *     IsBlockedByDifferentSublayer @ 0x1C014CEB8 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C014D004 (IsBlockedByHigherWeightFilter.c)
 *     IsIntersectingRange @ 0x1C014D0C8 (IsIntersectingRange.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C014D158 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x1C014D2C0 (IsRangeFullyContained.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        unsigned __int16 *a13,
        unsigned __int16 *a14)
{
  _BYTE *v14; // r15
  int v15; // edi
  unsigned int v17; // ebx
  unsigned __int16 v19; // dx
  unsigned __int16 v20; // r8
  unsigned __int16 v21; // r13
  int v22; // edx
  bool v23; // zf
  unsigned int v25; // edx
  __int16 LocalPortField; // ax
  int v27; // r10d
  __int128 v28; // xmm4
  __int128 v29; // xmm5
  unsigned int v30; // eax
  __int64 v31; // r9
  unsigned int v32; // r8d
  _WORD *v33; // rcx
  _WORD *v34; // rdx
  __int64 v35; // rdx
  int v36; // eax
  __int16 v37; // ax
  __int64 v38; // r14
  __int64 v39; // rax
  __int128 *v40; // rax
  __int128 v41; // xmm1
  unsigned __int16 v42; // r11
  int ClosestMatchingPermitFilter; // eax
  __int64 v44; // rax
  __int128 *FilterPortRange; // rax
  __int128 v46; // xmm4
  __int128 v47; // xmm5
  __int128 v48; // xmm1
  __int128 v49; // xmm7
  int v50; // ecx
  int v51; // ebx
  __int128 v52; // xmm4
  __int128 v53; // xmm5
  __int128 v54; // xmm4
  __int128 v55; // xmm5
  __int128 v56; // xmm4
  __int128 v57; // xmm5
  __int16 v58; // ax
  __m128i v59; // xmm2
  unsigned __int16 epi16; // ax
  unsigned __int16 *v61; // rax
  unsigned __int16 v62; // dx
  int v64; // [rsp+7Ch] [rbp-8Ch] BYREF
  char v65; // [rsp+80h] [rbp-88h] BYREF
  char v66; // [rsp+81h] [rbp-87h]
  unsigned int v67; // [rsp+84h] [rbp-84h] BYREF
  unsigned int v68; // [rsp+88h] [rbp-80h]
  __int64 v69; // [rsp+90h] [rbp-78h] BYREF
  __int64 v70; // [rsp+98h] [rbp-70h] BYREF
  _BYTE *v71; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v72; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v73; // [rsp+B8h] [rbp-50h]
  __int128 v74; // [rsp+C8h] [rbp-40h]
  __int128 v75; // [rsp+D8h] [rbp-30h]
  __int64 v76; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v77; // [rsp+F0h] [rbp-18h]
  __int64 v78; // [rsp+F8h] [rbp-10h] BYREF
  int v79; // [rsp+100h] [rbp-8h] BYREF
  void *v80; // [rsp+108h] [rbp+0h] BYREF
  __int128 v81; // [rsp+110h] [rbp+8h]
  __int128 v82; // [rsp+120h] [rbp+18h]
  unsigned __int16 v83[2]; // [rsp+130h] [rbp+28h] BYREF
  int v84; // [rsp+134h] [rbp+2Ch]
  int v85; // [rsp+138h] [rbp+30h]
  int v86; // [rsp+13Ch] [rbp+34h]
  _BYTE *v87; // [rsp+140h] [rbp+38h]
  int v88; // [rsp+148h] [rbp+40h]
  int v89; // [rsp+150h] [rbp+48h] BYREF
  __int64 v90; // [rsp+158h] [rbp+50h]
  int v91; // [rsp+160h] [rbp+58h] BYREF
  __int64 v92; // [rsp+168h] [rbp+60h]
  __int128 v93; // [rsp+178h] [rbp+70h] BYREF
  __int128 v94; // [rsp+188h] [rbp+80h]
  _BYTE v95[240]; // [rsp+198h] [rbp+90h] BYREF
  _BYTE v96[960]; // [rsp+288h] [rbp+180h] BYREF

  v14 = v96;
  v15 = a8;
  v70 = a9;
  v17 = 0;
  v77 = a13;
  v69 = a3;
  v76 = 0LL;
  v79 = 0;
  LOBYTE(v64) = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v65 = 0;
  v80 = 0LL;
  v71 = v96;
  memset(v96, 0, sizeof(v96));
  v19 = *a1;
  v20 = __ROR2__(*a1, 8);
  v21 = __ROR2__(a10, 8);
  if ( v21 < v20 || v21 >= a1[1] + v20 )
  {
    *a14 = v19;
    if ( __ROR2__(v19, 8) < v21 )
      ++v77[1];
    return 3LL;
  }
  v90 = v69;
  v92 = a5;
  v91 = a6;
  WORD4(v81) = v21;
  WORD4(v82) = v21;
  *a14 = v20;
  v89 = a4;
  if ( a8 )
  {
    v15 = 0;
    if ( WfpAleMarshalFqbnValue(a8, &v79) )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_b0c4a65c5dc8bc2922f99d48ec1cbcbb_Traceguids);
      }
      v17 = 3;
      goto LABEL_15;
    }
  }
  BuildEnumConditions(
    a2,
    (unsigned int)&v89,
    (unsigned int)&v91,
    a7,
    (__int64)&v79,
    v70,
    a12,
    v15,
    v15,
    v15,
    v15,
    v15,
    (__int64)v95,
    (__int64)&v69);
  v88 = -1;
  v87 = v95;
  v83[0] = a2;
  v84 = 0;
  v85 = 2;
  v86 = v69;
  v22 = KfdEnumLayer(a2, v83, &v76, &v67);
  LODWORD(v69) = v22;
  if ( v67 > 0x14 )
  {
    v39 = WfpPoolAllocNonPaged(8LL * v67, 0x57656C41u, &v71);
    if ( v39 )
    {
      v22 = v39;
      LODWORD(v69) = v39;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
      {
        goto LABEL_50;
      }
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_b0c4a65c5dc8bc2922f99d48ec1cbcbb_Traceguids);
    }
    else
    {
      v66 = 1;
    }
    v22 = v69;
LABEL_50:
    v14 = v71;
  }
  if ( v22 < 0 )
    goto LABEL_8;
  while ( v76 )
  {
    LOBYTE(v64) = 1;
    LODWORD(v69) = KfdGetNextFilter(&v76, &v78, &v70);
    if ( (int)v69 < 0 )
      goto LABEL_21;
    v25 = v68;
    if ( v68 < v67 )
    {
      *(_QWORD *)&v14[8 * v68] = v70;
      v68 = v25 + 1;
    }
  }
  if ( !(_BYTE)v64 )
    goto LABEL_8;
LABEL_21:
  LOWORD(v64) = 0;
  if ( !v67 )
    goto LABEL_33;
  LocalPortField = GetLocalPortField(a2);
  v28 = v82;
  LOWORD(v70) = LocalPortField;
  v29 = v81;
  while ( 1 )
  {
    v30 = 0;
    *((_QWORD *)&v74 + 1) = 0LL;
    v75 = 0uLL;
    v31 = *(_QWORD *)(*(_QWORD *)&v14[8 * v27] + 24LL);
    v32 = *(_DWORD *)(v31 + 28);
    v33 = *(_WORD **)(v31 + 32);
    v34 = v33;
    if ( !v32 )
    {
LABEL_53:
      WORD4(v74) = __ROR2__(*a1, 8);
      v37 = a1[1] + WORD4(v74) - 1;
      LODWORD(v74) = 2;
      LODWORD(v75) = 2;
      goto LABEL_30;
    }
    while ( *v34 != (_WORD)v70 )
    {
      v34 += 12;
      if ( ++v30 >= v32 )
        goto LABEL_53;
    }
    LODWORD(v74) = 2;
    LODWORD(v75) = 2;
    v35 = 3LL * v30;
    WORD4(v74) = 0;
    WORD4(v75) = 0;
    v36 = *(_DWORD *)&v33[12 * v30 + 4];
    if ( v36 == 258 )
    {
      v40 = *(__int128 **)&v33[4 * v35 + 8];
      v41 = v40[1];
      v74 = *v40;
      v75 = v41;
      goto LABEL_31;
    }
    if ( v36 == 2 )
    {
      v37 = v33[4 * v35 + 8];
      WORD4(v74) = v37;
LABEL_30:
      WORD4(v75) = v37;
    }
LABEL_31:
    if ( *(_DWORD *)(v31 + 40) == 4097 )
    {
      v93 = v74;
      v94 = v75;
      v72 = v29;
      v73 = v28;
      if ( (unsigned __int8)IsIntersectingRange(&v72, &v93) )
        break;
    }
    if ( ++v27 >= v67 )
      goto LABEL_33;
  }
  v72 = v29;
  v73 = v28;
  ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                  (_DWORD)a1,
                                  v42,
                                  (_DWORD)v14,
                                  v67,
                                  (__int64)&v72,
                                  (__int64)&v65,
                                  (__int64)a14);
  LODWORD(v70) = ClosestMatchingPermitFilter;
  if ( ClosestMatchingPermitFilter != -1 )
  {
    v44 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
    v78 = v44;
    if ( v65 )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v72, a1, a2, v44);
      v48 = FilterPortRange[1];
      v49 = *FilterPortRange;
      v75 = v48;
      v50 = *(_DWORD *)(v78 + 40);
      if ( v50 == 4097 )
      {
LABEL_67:
        v58 = WORD4(v75);
LABEL_72:
        epi16 = v58 + 1;
        goto LABEL_73;
      }
      if ( v50 != 4098 )
        goto LABEL_8;
      v51 = v70;
      v72 = v47;
      v73 = v46;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               a2,
                               (_DWORD)v14,
                               (unsigned int)&v72,
                               v70,
                               (__int64)&v64) )
      {
        v72 = v53;
        v73 = v52;
        if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                 (_DWORD)a1,
                                 a2,
                                 (_DWORD)v14,
                                 (unsigned int)&v72,
                                 v51,
                                 v68,
                                 (__int64)&v64) )
        {
          v72 = v49;
          v73 = v48;
          v93 = v55;
          v94 = v54;
          if ( !(unsigned __int8)IsRangeFullyContained(&v93, &v72) )
          {
            v72 = v57;
            v73 = v56;
            v17 = 0;
            if ( (unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                    (_DWORD)a1,
                                    a2,
                                    (_DWORD)v14,
                                    v68,
                                    (__int64)&v72) )
              goto LABEL_8;
            goto LABEL_67;
          }
LABEL_33:
          v17 = 0;
          goto LABEL_8;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v44 + 40) != 4098 )
        goto LABEL_8;
      v59 = *(__m128i *)GetFilterPortRange(&v72, a1, a2, v44);
      WORD4(v81) = _mm_extract_epi16(v59, 4);
      WORD4(v82) = WORD4(v81);
      v72 = v81;
      v73 = v82;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               a2,
                               (_DWORD)v14,
                               (unsigned int)&v72,
                               v70,
                               (__int64)&v64) )
      {
        epi16 = _mm_extract_epi16(v59, 4);
LABEL_73:
        *a14 = epi16;
        goto LABEL_74;
      }
    }
    v58 = v64;
    goto LABEL_72;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_b0c4a65c5dc8bc2922f99d48ec1cbcbb_Traceguids, *a1, a1[1]);
  }
LABEL_74:
  v17 = 3;
  if ( *a14 < v21 )
  {
    v61 = v77;
    ++v77[1];
    if ( v61[1] > 2u )
    {
      v17 = 1;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_b0c4a65c5dc8bc2922f99d48ec1cbcbb_Traceguids,
          *a1,
          a1[1]);
      }
    }
  }
  v62 = __ROR2__(*a1, 8);
  if ( *a14 < v62 || *a14 >= a1[1] + v62 )
    *a14 = v62;
LABEL_8:
  if ( v68 )
  {
    v38 = v68;
    do
    {
      KfdDerefFilterContext(*(_QWORD *)v14);
      v14 += 8;
      --v38;
    }
    while ( v38 );
  }
  if ( v66 )
    WfpPoolFree((void **)&v71);
  v23 = (_DWORD)v69 == -2147483622;
  *v77 = v21;
  if ( !v23 && v76 )
    KfdFreeEnumHandle();
  *a14 = __ROR2__(*a14, 8);
LABEL_15:
  if ( v80 )
    WfpPoolFree(&v80);
  return v17;
}
