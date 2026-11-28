/*
 * XREFs of FindPermittedPorts @ 0x1400EBF20
 * Callers:
 *     WfpAleValidateWildcardPortRange @ 0x1400F4A50 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     BuildEnumConditions @ 0x140041D60 (BuildEnumConditions.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1400ABD40 (WfpPoolAllocNonPaged.c)
 *     WPP_SF_Dd @ 0x1400AE43C (WPP_SF_Dd.c)
 *     WfpAleMarshalFqbnValue @ 0x1400EA4A0 (WfpAleMarshalFqbnValue.c)
 *     IsPortRangeBlockedByAnyFilter @ 0x1400F24A0 (IsPortRangeBlockedByAnyFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1400F26A4 (IsBlockedByDifferentSublayer.c)
 *     FindClosestMatchingPermitFilter @ 0x1400F2804 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400F2A90 (IsBlockedByHigherWeightFilter.c)
 *     GetFilterPortRange @ 0x1400F2B60 (GetFilterPortRange.c)
 *     IsRangeFullyContained @ 0x140156784 (IsRangeFullyContained.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14017E5A8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
        _WORD *a13,
        unsigned __int16 *a14)
{
  _BYTE *v14; // r15
  unsigned __int16 *v15; // rsi
  unsigned int v20; // edi
  unsigned int v21; // r12d
  __int64 v22; // rax
  unsigned int v23; // edx
  __int128 v24; // xmm4
  __int128 v25; // xmm5
  int ClosestMatchingPermitFilter; // eax
  _WORD *v27; // rax
  unsigned int v28; // r8d
  unsigned __int16 v29; // dx
  __int64 v30; // rbx
  __int64 v32; // rax
  __int64 FilterPortRange; // rdx
  __int128 v34; // xmm4
  __int128 v35; // xmm5
  __int64 v36; // rbx
  __int64 v37; // xmm3_8
  int v38; // eax
  __int16 v39; // cx
  __int16 v40; // ax
  int v41; // r8d
  int v42; // edi
  __int128 v43; // xmm4
  __int128 v44; // xmm5
  __int128 v45; // xmm4
  __int128 v46; // xmm5
  __int128 v47; // xmm4
  __int128 v48; // xmm5
  unsigned __int16 v49; // ax
  __int64 v50; // [rsp+20h] [rbp-E0h]
  __int64 v51; // [rsp+60h] [rbp-A0h]
  _WORD v52[2]; // [rsp+80h] [rbp-80h] BYREF
  __int16 v53; // [rsp+84h] [rbp-7Ch] BYREF
  char v54; // [rsp+86h] [rbp-7Ah]
  int NextFilter; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v56; // [rsp+8Ch] [rbp-74h]
  unsigned int v57; // [rsp+90h] [rbp-70h] BYREF
  int v58; // [rsp+94h] [rbp-6Ch]
  __int16 v59; // [rsp+98h] [rbp-68h]
  __int16 v60; // [rsp+9Ah] [rbp-66h]
  __int64 v61; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v62; // [rsp+A8h] [rbp-58h] BYREF
  __m256i v63; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v64[2]; // [rsp+D0h] [rbp-30h] BYREF
  __m256i v65; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v66; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 *v67; // [rsp+108h] [rbp+8h]
  _DWORD v68[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v69; // [rsp+118h] [rbp+18h]
  _DWORD v70[2]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v71; // [rsp+128h] [rbp+28h]
  __int128 v72; // [rsp+130h] [rbp+30h] BYREF
  _OWORD v73[2]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v74; // [rsp+160h] [rbp+60h]
  _WORD *v75; // [rsp+168h] [rbp+68h]
  _BYTE v76[272]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v77[2080]; // [rsp+280h] [rbp+180h] BYREF
  unsigned __int16 v78; // [rsp+B38h] [rbp+A38h]

  v14 = v77;
  v15 = a14;
  v75 = a13;
  v61 = a9;
  v64[0] = 0LL;
  v70[1] = 0;
  v68[1] = 0;
  v57 = 0;
  LOBYTE(v53) = 0;
  NextFilter = 0;
  memset(v73, 0, 30);
  v67 = a14;
  memset(&v65, 0, 28);
  v62 = v77;
  v72 = 0LL;
  memset(v77, 0, sizeof(v77));
  v78 = __ROR2__(a10, 8);
  v65.m256i_i16[4] = v78;
  v65.m256i_i16[12] = v78;
  *a14 = __ROR2__(*a1, 8);
  v71 = a3;
  v69 = a5;
  v68[0] = a6;
  v70[0] = a4;
  if ( a8 && WfpAleMarshalFqbnValue(a8, (unsigned int *)&v72) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_f0554b9388283345522378764b01d74f_Traceguids);
    }
    v20 = 3;
    goto LABEL_48;
  }
  LOBYTE(v52[0]) = 0;
  v20 = 0;
  v21 = 0;
  v54 = 0;
  v56 = 0;
  BuildEnumConditions(
    a2,
    (unsigned __int64)v70,
    (__int64)v68,
    a7,
    (__int64)&v72,
    v61,
    a12,
    0,
    0,
    0,
    0,
    0,
    v51,
    (__int64)v76,
    &NextFilter);
  *(_QWORD *)((char *)v73 + 4) = 0x200000000LL;
  *(_QWORD *)&v73[1] = v76;
  HIDWORD(v73[0]) = NextFilter;
  DWORD2(v73[1]) = -1;
  LOWORD(v73[0]) = a2;
  NextFilter = KfdEnumLayer(a2, v73, v64, &v57);
  if ( v57 > 0x14 )
  {
    v22 = WfpPoolAllocNonPaged(8LL * v57, 0x57656C41u, (__int64 *)&v62);
    if ( v22 )
    {
      NextFilter = v22;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_f0554b9388283345522378764b01d74f_Traceguids);
      }
    }
    else
    {
      v54 = 1;
    }
    v14 = v62;
  }
  if ( NextFilter >= 0 )
  {
    while ( v64[0] )
    {
      v61 = 0LL;
      v66 = 0LL;
      LOBYTE(v52[0]) = 1;
      NextFilter = KfdGetNextFilter(v64, &v66, &v61);
      if ( NextFilter < 0 )
        break;
      v23 = v56;
      if ( v56 < v57 )
      {
        *(_QWORD *)&v14[8 * v56] = v61;
        v56 = v23 + 1;
        ++v21;
      }
    }
    v20 = 0;
    v15 = v67;
  }
  if ( LOBYTE(v52[0]) )
  {
    v52[0] = 0;
    v63 = v65;
    if ( !(unsigned __int8)IsPortRangeBlockedByAnyFilter((_DWORD)a1, a2, (_DWORD)v14, v21, (__int64)&v63) )
    {
LABEL_24:
      v20 = 0;
      goto LABEL_39;
    }
    *(_OWORD *)v63.m256i_i8 = v24;
    *(_OWORD *)&v63.m256i_u64[2] = v25;
    ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                    (_DWORD)a1,
                                    a2,
                                    (_DWORD)v14,
                                    v21,
                                    (__int64)&v63,
                                    (__int64)&v53,
                                    (__int64)v15);
    v58 = ClosestMatchingPermitFilter;
    if ( ClosestMatchingPermitFilter == -1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        LODWORD(v50) = a1[1];
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_f0554b9388283345522378764b01d74f_Traceguids,
          *a1,
          v50);
      }
    }
    else
    {
      v32 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
      v74 = v32;
      if ( (_BYTE)v53 )
      {
        FilterPortRange = GetFilterPortRange(&v63, a1, a2, v32);
        v36 = *(_QWORD *)FilterPortRange;
        v37 = *(_QWORD *)(FilterPortRange + 10);
        v38 = *(_DWORD *)(FilterPortRange + 18);
        LODWORD(v61) = *(_DWORD *)(FilterPortRange + 26);
        v39 = *(_WORD *)(FilterPortRange + 30);
        LODWORD(v66) = v38;
        LOWORD(v38) = *(_WORD *)(FilterPortRange + 22);
        LOWORD(v56) = v39;
        v60 = v38;
        v40 = *(_WORD *)(FilterPortRange + 24);
        v53 = v40;
        v41 = *(_DWORD *)(v74 + 40);
        if ( v41 != 4097 )
        {
          if ( v41 != 4098 )
            goto LABEL_39;
          v42 = v58;
          v59 = *(_WORD *)(FilterPortRange + 8);
          *(_OWORD *)v63.m256i_i8 = v34;
          *(_OWORD *)&v63.m256i_u64[2] = v35;
          if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                                  (_DWORD)a1,
                                  a2,
                                  (_DWORD)v14,
                                  (unsigned int)&v63,
                                  v58,
                                  (__int64)v52)
            || (*(_OWORD *)v63.m256i_i8 = v43,
                *(_OWORD *)&v63.m256i_u64[2] = v44,
                (unsigned __int8)IsBlockedByDifferentSublayer(
                                   (_DWORD)a1,
                                   a2,
                                   (_DWORD)v14,
                                   (unsigned int)&v63,
                                   v42,
                                   v21,
                                   (__int64)v52)) )
          {
            v40 = v52[0];
          }
          else
          {
            v65.m256i_i16[4] = v59;
            *(__int32 *)((char *)&v65.m256i_i32[4] + 2) = v66;
            v65.m256i_i16[11] = v60;
            v65.m256i_i16[12] = v53;
            *(__int32 *)((char *)&v65.m256i_i32[6] + 2) = v61;
            v65.m256i_i16[15] = v56;
            v65.m256i_i64[0] = v36;
            *(__int64 *)((char *)&v65.m256i_i64[1] + 2) = v37;
            *(_OWORD *)v63.m256i_i8 = v45;
            *(_OWORD *)&v63.m256i_u64[2] = v46;
            if ( (unsigned __int8)IsRangeFullyContained(&v63, &v65) )
              goto LABEL_24;
            *(_OWORD *)v63.m256i_i8 = v47;
            *(_OWORD *)&v63.m256i_u64[2] = v48;
            if ( (unsigned __int8)IsPermittedByAdjacentFilterOrByNoBlockingFilter(
                                    (_DWORD)a1,
                                    a2,
                                    (_DWORD)v14,
                                    v21,
                                    (__int64)&v63) )
              goto LABEL_24;
            v40 = v53;
          }
        }
        *v15 = v40 + 1;
      }
      else
      {
        if ( *(_DWORD *)(v32 + 40) != 4098 )
          goto LABEL_39;
        v65.m256i_i16[4] = *(_WORD *)(GetFilterPortRange(&v63, a1, a2, v32) + 8);
        v65.m256i_i16[12] = v65.m256i_i16[4];
        LOWORD(v56) = v65.m256i_i16[4];
        v63 = v65;
        if ( (unsigned __int8)IsBlockedByHigherWeightFilter(
                                (_DWORD)a1,
                                a2,
                                (_DWORD)v14,
                                (unsigned int)&v63,
                                v58,
                                (__int64)v52) )
          v49 = v52[0] + 1;
        else
          v49 = v56;
        *v15 = v49;
      }
    }
    v20 = 3;
    if ( *v15 < v78 )
    {
      v27 = v75;
      ++*v75;
      if ( *v27 > 2u )
      {
        v20 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          LODWORD(v50) = a1[1];
          WPP_SF_Dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_f0554b9388283345522378764b01d74f_Traceguids,
            *a1,
            v50);
        }
      }
    }
    v28 = *v15;
    v29 = __ROR2__(*a1, 8);
    if ( (unsigned __int16)v28 < v29 || v28 >= a1[1] + (unsigned int)v29 )
      *v15 = v29;
  }
LABEL_39:
  v30 = 0LL;
  if ( v21 )
  {
    do
    {
      KfdDerefFilterContext(*(_QWORD *)&v14[8 * v30]);
      v30 = (unsigned int)(v30 + 1);
    }
    while ( (unsigned int)v30 < v21 );
    v15 = v67;
  }
  if ( v54 )
    WfpPoolFree((void **)&v62);
  if ( NextFilter != -2147483622 && v64[0] )
    KfdFreeEnumHandle();
  *v15 = __ROR2__(*v15, 8);
LABEL_48:
  if ( *((_QWORD *)&v72 + 1) )
    WfpPoolFree((void **)&v72 + 1);
  return v20;
}
