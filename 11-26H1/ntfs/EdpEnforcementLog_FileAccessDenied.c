/*
 * XREFs of EdpEnforcementLog_FileAccessDenied @ 0x14011E734
 * Callers:
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     EEL_GetExtension @ 0x14011F3DC (EEL_GetExtension.c)
 *     EEL_FreeProcessInfo @ 0x14024A34C (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x14024A3CC (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __m128i v8; // xmm2
  __m128i v9; // xmm4
  __m128i v10; // xmm3
  __m128i v11; // xmm4
  unsigned __int16 *v12; // rdx
  unsigned __int16 v13; // r15
  unsigned int v14; // eax
  const WCHAR *v15; // rbx
  unsigned __int16 v16; // cx
  const WCHAR *v17; // rax
  unsigned __int16 *v18; // rax
  unsigned int v19; // ecx
  int *v20; // rax
  unsigned __int16 epi16; // r14
  const WCHAR *v22; // rsi
  unsigned __int16 v23; // cx
  const WCHAR *v24; // rax
  unsigned __int64 v25; // xmm0_8
  __int64 v26; // rax
  int v27; // eax
  _QWORD *v28; // rax
  unsigned __int16 *v29; // rax
  int v30; // ecx
  __int64 v31; // rax
  int v32; // eax
  _QWORD *v33; // rax
  unsigned __int16 *v34; // rax
  int v35; // ecx
  const WCHAR *v36; // rax
  unsigned __int16 v37; // cx
  const WCHAR *v38; // rax
  unsigned __int16 v39; // cx
  __int64 v40; // rax
  int v41; // eax
  _QWORD *v42; // rax
  __int64 v43; // r8
  int v44; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v45; // [rsp+3Ch] [rbp-CCh] BYREF
  int v46; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v47; // [rsp+44h] [rbp-C4h] BYREF
  int v48; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v49; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v50; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v52; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v53; // [rsp+68h] [rbp-A0h]
  __m128i v54; // [rsp+78h] [rbp-90h]
  __m128i v55; // [rsp+88h] [rbp-80h]
  __int64 v56; // [rsp+98h] [rbp-70h] BYREF
  __int128 v57; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v58; // [rsp+B0h] [rbp-58h]
  __int64 *v59; // [rsp+108h] [rbp+0h]
  _OWORD v60[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v61; // [rsp+138h] [rbp+30h]
  __m128i v62; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v63; // [rsp+158h] [rbp+50h]
  __int64 v64; // [rsp+160h] [rbp+58h] BYREF
  __int64 *v65; // [rsp+168h] [rbp+60h]
  __int64 v66; // [rsp+170h] [rbp+68h] BYREF
  __int64 *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h] BYREF
  int *v69; // [rsp+188h] [rbp+80h]
  __int64 v70; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v71; // [rsp+198h] [rbp+90h]
  __int64 v72; // [rsp+1A0h] [rbp+98h]
  const WCHAR *v73; // [rsp+1A8h] [rbp+A0h]
  _DWORD v74[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  BOOL *v75; // [rsp+1B8h] [rbp+B0h]
  __int64 v76; // [rsp+1C0h] [rbp+B8h]
  __int64 *v77; // [rsp+1C8h] [rbp+C0h]
  __int64 v78; // [rsp+1D0h] [rbp+C8h]
  int *v79; // [rsp+1D8h] [rbp+D0h]
  __int64 v80; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v81; // [rsp+1E8h] [rbp+E0h]
  __int64 v82; // [rsp+1F0h] [rbp+E8h]
  __int64 v83; // [rsp+1F8h] [rbp+F0h]
  _DWORD v84[2]; // [rsp+200h] [rbp+F8h] BYREF
  BOOL *v85; // [rsp+208h] [rbp+100h]
  __int64 v86; // [rsp+210h] [rbp+108h]
  __int64 *v87; // [rsp+218h] [rbp+110h]
  __int64 v88; // [rsp+220h] [rbp+118h]
  int *v89; // [rsp+228h] [rbp+120h]
  __int64 v90; // [rsp+230h] [rbp+128h]
  _DWORD *v91; // [rsp+238h] [rbp+130h]
  __int64 v92; // [rsp+240h] [rbp+138h]
  __int64 v93; // [rsp+248h] [rbp+140h]
  _DWORD v94[2]; // [rsp+250h] [rbp+148h] BYREF
  _DWORD *v95; // [rsp+258h] [rbp+150h]
  __int64 v96; // [rsp+260h] [rbp+158h]
  const WCHAR *v97; // [rsp+268h] [rbp+160h]
  _DWORD v98[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v99; // [rsp+278h] [rbp+170h]
  __int64 v100; // [rsp+280h] [rbp+178h]
  const WCHAR *v101; // [rsp+288h] [rbp+180h]
  _DWORD v102[2]; // [rsp+290h] [rbp+188h] BYREF
  BOOL *v103; // [rsp+298h] [rbp+190h]
  __int64 v104; // [rsp+2A0h] [rbp+198h]
  __int64 *v105; // [rsp+2A8h] [rbp+1A0h]
  __int64 v106; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v107; // [rsp+2B8h] [rbp+1B0h]
  __int64 v108; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v109; // [rsp+2C8h] [rbp+1C0h]
  __int64 v110; // [rsp+2D0h] [rbp+1C8h]
  __int64 v111; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v112[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  int *v113; // [rsp+2E8h] [rbp+1E0h]
  __int64 v114; // [rsp+2F0h] [rbp+1E8h]
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF

  result = &retaddr;
  if ( dword_1400962F8 )
  {
    ProcessInfo = EEL_GetProcessInfo(v60);
    v57 = 0LL;
    v8 = *(__m128i *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(__m128i *)(ProcessInfo + 48);
    v58 = *(__m128i *)(ProcessInfo + 32);
    v59 = *(__int64 **)(ProcessInfo + 64);
    v53 = v8;
    v55 = v9;
    v54 = v10;
    EEL_GetExtension(a1, &v57);
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_77:
      v60[0] = v8;
      v61 = v58;
      v63 = v59;
      v60[1] = v11;
      v62 = v10;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v60);
    }
    v12 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v13 = v57;
    v61.m128i_i64[0] = (__int64)&v62.m128i_i64[1];
    v62.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v14 = *a1;
    v15 = (const WCHAR *)*((_QWORD *)&v57 + 1);
    v61.m128i_i64[1] = 2LL;
    v62.m128i_i64[1] = v14;
    if ( *((_QWORD *)&v57 + 1) )
    {
      v16 = v57;
      v17 = (const WCHAR *)*((_QWORD *)&v57 + 1);
    }
    else
    {
      v16 = 0;
      v17 = &word_140066E08;
    }
    v65 = (__int64 *)v17;
    v66 = v16;
    v18 = (unsigned __int16 *)v53.m128i_i64[0];
    v63 = &v66;
    v64 = 2LL;
    if ( !v53.m128i_i64[0] || !*(_QWORD *)(v53.m128i_i64[0] + 8) )
      v18 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v19 = *v18;
    v20 = (int *)*((_QWORD *)v18 + 1);
    epi16 = _mm_extract_epi16(v53, 4);
    v67 = &v70;
    v68 = 2LL;
    v22 = (const WCHAR *)v55.m128i_i64[0];
    v69 = v20;
    v70 = v19;
    if ( v55.m128i_i64[0] )
    {
      v23 = epi16;
      v24 = (const WCHAR *)v55.m128i_i64[0];
    }
    else
    {
      v23 = 0;
      v24 = &word_140066E08;
    }
    v73 = v24;
    v74[0] = v23;
    v25 = _mm_srli_si128(v55, 8).m128i_u64[0];
    v71 = (__int64 *)v74;
    v72 = 2LL;
    v74[1] = 0;
    v76 = 4LL;
    v45 = v25 != 0;
    v75 = &v45;
    if ( v25 )
      v26 = *(_QWORD *)(v25 + 8);
    else
      v26 = 0LL;
    v56 = v26;
    v77 = &v56;
    v78 = 8LL;
    if ( v25 )
      v27 = *(_DWORD *)(v25 + 4);
    else
      v27 = 0;
    v46 = v27;
    v79 = &v46;
    v80 = 4LL;
    if ( !v25 )
      goto LABEL_25;
    if ( *(_DWORD *)(v25 + 4) && v25 == -16LL )
      goto LABEL_29;
    v28 = (_QWORD *)(v25 + 16);
    if ( !*(_DWORD *)(v25 + 4) )
LABEL_25:
      v28 = &EEL_EmptyUnicodeString;
    if ( v28[1] )
    {
      if ( v25 )
      {
        v29 = (unsigned __int16 *)(v25 + 16);
        if ( *(_DWORD *)(v25 + 4) )
        {
LABEL_30:
          v30 = *v29;
          v83 = *((_QWORD *)v29 + 1);
          v84[0] = v30;
          v81 = v84;
          v82 = 2LL;
          v84[1] = 0;
          v86 = 4LL;
          v47 = v58.m128i_i64[0] != 0;
          v85 = &v47;
          if ( v58.m128i_i64[0] )
            v31 = *(_QWORD *)(v58.m128i_i64[0] + 8);
          else
            v31 = 0LL;
          v51 = v31;
          v87 = &v51;
          v88 = 8LL;
          if ( v58.m128i_i64[0] )
            v32 = *(_DWORD *)(v58.m128i_i64[0] + 4);
          else
            v32 = 0;
          v48 = v32;
          v89 = &v48;
          v90 = 4LL;
          if ( !v58.m128i_i64[0] )
            goto LABEL_40;
          if ( *(_DWORD *)(v58.m128i_i64[0] + 4) && v58.m128i_i64[0] == -16 )
          {
LABEL_44:
            v34 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v35 = *v34;
            v93 = *((_QWORD *)v34 + 1);
            v91 = v94;
            v36 = (const WCHAR *)v54.m128i_i64[0];
            v92 = 2LL;
            v94[0] = v35;
            v94[1] = 0;
            if ( v54.m128i_i64[0] )
            {
              v37 = _mm_extract_epi16(v58, 4);
            }
            else
            {
              v37 = 0;
              v36 = &word_140066E08;
            }
            v97 = v36;
            v98[0] = v37;
            v38 = (const WCHAR *)v59;
            v95 = v98;
            v96 = 2LL;
            v98[1] = 0;
            if ( v59 )
            {
              v39 = _mm_extract_epi16(v54, 4);
            }
            else
            {
              v39 = 0;
              v38 = &word_140066E08;
            }
            v101 = v38;
            v102[0] = v39;
            v99 = v102;
            v49 = a2 != 0;
            v103 = &v49;
            v100 = 2LL;
            v102[1] = 0;
            v104 = 4LL;
            if ( a2 )
              v40 = *(_QWORD *)(a2 + 8);
            else
              v40 = 0LL;
            v52 = v40;
            v105 = &v52;
            v106 = 8LL;
            if ( a2 )
              v41 = *(_DWORD *)(a2 + 4);
            else
              v41 = 0;
            LODWORD(v50) = v41;
            v107 = &v50;
            v108 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v42 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_69:
                v110 = 2LL;
                v109 = v112;
                v111 = *((_QWORD *)v12 + 1);
                v112[0] = *v12;
                v112[1] = 0;
                v113 = &v44;
                v44 = a3;
                v114 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1400962F8,
                  byte_140075D09,
                  0LL,
                  0LL,
                  0x1Eu,
                  (PEVENT_DATA_DESCRIPTOR)v60);
                if ( (unsigned int)dword_1400962F8 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
                {
                  v61.m128i_i64[0] = (__int64)&v52;
                  v52 = 1LL;
                  v61.m128i_i64[1] = 8LL;
                  if ( !v15 )
                  {
                    v13 = 0;
                    v15 = &word_140066E08;
                  }
                  v62.m128i_i64[1] = 2LL;
                  v62.m128i_i64[0] = (__int64)&v64;
                  v64 = v13;
                  v63 = (__int64 *)v15;
                  if ( !v22 )
                  {
                    epi16 = 0;
                    v22 = &word_140066E08;
                  }
                  v66 = 2LL;
                  v65 = &v68;
                  v68 = epi16;
                  v67 = (__int64 *)v22;
                  v69 = &v44;
                  v71 = &v51;
                  v44 = a3;
                  v70 = 4LL;
                  v51 = 0x1000000LL;
                  v72 = 8LL;
                  tlgWriteAgg((__int64)&dword_1400962F8, byte_140075E8B, v43, 9u, (__int64)v60);
                }
                v8 = v53;
                v10 = v54;
                v11 = v55;
                goto LABEL_77;
              }
            }
            else
            {
              v42 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
              v42 = &EEL_EmptyUnicodeString;
            if ( v42[1] && a2 && *(_DWORD *)(a2 + 4) )
              v12 = (unsigned __int16 *)(a2 + 16);
            goto LABEL_69;
          }
          v33 = (_QWORD *)(v58.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v58.m128i_i64[0] + 4) )
LABEL_40:
            v33 = &EEL_EmptyUnicodeString;
          if ( v33[1] )
          {
            if ( v58.m128i_i64[0] )
            {
              v34 = (unsigned __int16 *)(v58.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v58.m128i_i64[0] + 4) )
                goto LABEL_45;
            }
          }
          goto LABEL_44;
        }
      }
    }
LABEL_29:
    v29 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
  return result;
}
