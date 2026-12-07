/*
 * XREFs of EdpEnforcementLog_FileAccessDenied
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteAgg
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EEL_FreeProcessInfo
 *     EEL_GetExtension
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_FileAccessDenied(unsigned __int16 *a1, __int64 a2, int a3)
{
  __m128i *ProcessInfo; // rax
  _EVENT_DATA_DESCRIPTOR v7; // xmm2
  __m128i v8; // xmm4
  __m128i v9; // xmm3
  __int64 v10; // r8
  __int64 v11; // r9
  _EVENT_DATA_DESCRIPTOR v12; // xmm4
  unsigned __int16 *v13; // rdx
  unsigned __int16 v14; // r15
  unsigned int v15; // eax
  const WCHAR *v16; // rbx
  unsigned __int16 v17; // cx
  const WCHAR *v18; // rax
  unsigned __int16 *Ptr; // rax
  unsigned int v20; // ecx
  __int64 *v21; // rax
  unsigned __int16 epi16; // r14
  const WCHAR *v23; // rsi
  unsigned __int16 v24; // cx
  const WCHAR *v25; // rax
  unsigned __int64 v26; // xmm0_8
  __int64 v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int16 *v30; // rax
  int v31; // ecx
  __int64 v32; // rax
  int v33; // eax
  _QWORD *v34; // rax
  unsigned __int16 *v35; // rax
  int v36; // ecx
  const WCHAR *v37; // rax
  unsigned __int16 v38; // cx
  const WCHAR *v39; // rax
  unsigned __int16 v40; // cx
  __int64 v41; // rax
  int v42; // eax
  _QWORD *v43; // rax
  __int64 v44; // r8
  __int64 v45; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v46; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v47; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v51; // [rsp+68h] [rbp-A0h]
  __m128i v52; // [rsp+78h] [rbp-90h]
  __m128i v53; // [rsp+88h] [rbp-80h]
  __int64 v54; // [rsp+98h] [rbp-70h] BYREF
  __int128 v55; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v56; // [rsp+B0h] [rbp-58h]
  __int64 *v57; // [rsp+108h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v58[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v59; // [rsp+138h] [rbp+30h]
  __m128i v60; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v61; // [rsp+158h] [rbp+50h]
  __int64 v62; // [rsp+160h] [rbp+58h] BYREF
  __int64 *v63; // [rsp+168h] [rbp+60h]
  __int64 v64; // [rsp+170h] [rbp+68h] BYREF
  __int64 *v65; // [rsp+178h] [rbp+70h]
  __int64 v66; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v67; // [rsp+188h] [rbp+80h]
  __int64 v68; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v69; // [rsp+198h] [rbp+90h]
  __int64 v70; // [rsp+1A0h] [rbp+98h]
  const WCHAR *v71; // [rsp+1A8h] [rbp+A0h]
  _DWORD v72[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  char *v73; // [rsp+1B8h] [rbp+B0h]
  __int64 v74; // [rsp+1C0h] [rbp+B8h]
  __int64 *v75; // [rsp+1C8h] [rbp+C0h]
  __int64 v76; // [rsp+1D0h] [rbp+C8h]
  __int64 *v77; // [rsp+1D8h] [rbp+D0h]
  __int64 v78; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v79; // [rsp+1E8h] [rbp+E0h]
  __int64 v80; // [rsp+1F0h] [rbp+E8h]
  __int64 v81; // [rsp+1F8h] [rbp+F0h]
  _DWORD v82[2]; // [rsp+200h] [rbp+F8h] BYREF
  char *v83; // [rsp+208h] [rbp+100h]
  __int64 v84; // [rsp+210h] [rbp+108h]
  __int64 *v85; // [rsp+218h] [rbp+110h]
  __int64 v86; // [rsp+220h] [rbp+118h]
  __int64 *v87; // [rsp+228h] [rbp+120h]
  __int64 v88; // [rsp+230h] [rbp+128h]
  _DWORD *v89; // [rsp+238h] [rbp+130h]
  __int64 v90; // [rsp+240h] [rbp+138h]
  __int64 v91; // [rsp+248h] [rbp+140h]
  _DWORD v92[2]; // [rsp+250h] [rbp+148h] BYREF
  _DWORD *v93; // [rsp+258h] [rbp+150h]
  __int64 v94; // [rsp+260h] [rbp+158h]
  const WCHAR *v95; // [rsp+268h] [rbp+160h]
  _DWORD v96[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v97; // [rsp+278h] [rbp+170h]
  __int64 v98; // [rsp+280h] [rbp+178h]
  const WCHAR *v99; // [rsp+288h] [rbp+180h]
  _DWORD v100[2]; // [rsp+290h] [rbp+188h] BYREF
  char *v101; // [rsp+298h] [rbp+190h]
  __int64 v102; // [rsp+2A0h] [rbp+198h]
  __int64 *v103; // [rsp+2A8h] [rbp+1A0h]
  __int64 v104; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v105; // [rsp+2B8h] [rbp+1B0h]
  __int64 v106; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v107; // [rsp+2C8h] [rbp+1C0h]
  __int64 v108; // [rsp+2D0h] [rbp+1C8h]
  __int64 v109; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v110[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 *v111; // [rsp+2E8h] [rbp+1E0h]
  __int64 v112; // [rsp+2F0h] [rbp+1E8h]

  if ( dword_1400962F8 )
  {
    ProcessInfo = (__m128i *)EEL_GetProcessInfo(v58);
    v55 = 0LL;
    v7 = (_EVENT_DATA_DESCRIPTOR)*ProcessInfo;
    v8 = ProcessInfo[1];
    v9 = ProcessInfo[3];
    v56 = ProcessInfo[2];
    v57 = (__int64 *)ProcessInfo[4].m128i_i64[0];
    v51 = v7;
    v53 = v8;
    v52 = v9;
    EEL_GetExtension((__int64)a1, (__int64)&v55, v10, v11);
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_77:
      v58[0] = v7;
      v59 = v56;
      v61 = v57;
      v58[1] = v12;
      v60 = v9;
      EEL_FreeProcessInfo((__int64)v58);
      return;
    }
    v13 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v14 = v55;
    v59.m128i_i64[0] = (__int64)&v60.m128i_i64[1];
    v60.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v15 = *a1;
    v16 = (const WCHAR *)*((_QWORD *)&v55 + 1);
    v59.m128i_i64[1] = 2LL;
    v60.m128i_i64[1] = v15;
    if ( *((_QWORD *)&v55 + 1) )
    {
      v17 = v55;
      v18 = (const WCHAR *)*((_QWORD *)&v55 + 1);
    }
    else
    {
      v17 = 0;
      v18 = &word_140066E08;
    }
    v63 = (__int64 *)v18;
    v64 = v17;
    Ptr = (unsigned __int16 *)v51.Ptr;
    v61 = &v64;
    v62 = 2LL;
    if ( !v51.Ptr || !*(_QWORD *)(v51.Ptr + 8) )
    {
      Ptr = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v20 = *Ptr;
    v21 = (__int64 *)*((_QWORD *)Ptr + 1);
    epi16 = _mm_extract_epi16((__m128i)v51, 4);
    v65 = &v68;
    v66 = 2LL;
    v23 = (const WCHAR *)v53.m128i_i64[0];
    v67 = v21;
    v68 = v20;
    if ( v53.m128i_i64[0] )
    {
      v24 = epi16;
      v25 = (const WCHAR *)v53.m128i_i64[0];
    }
    else
    {
      v24 = 0;
      v25 = &word_140066E08;
    }
    v71 = v25;
    v72[0] = v24;
    v26 = _mm_srli_si128(v53, 8).m128i_u64[0];
    v69 = (__int64 *)v72;
    v70 = 2LL;
    v72[1] = 0;
    v74 = 4LL;
    HIDWORD(v45) = v26 != 0;
    v73 = (char *)&v45 + 4;
    if ( v26 )
    {
      v27 = *(_QWORD *)(v26 + 8);
    }
    else
    {
      v27 = 0LL;
    }
    v54 = v27;
    v75 = &v54;
    v76 = 8LL;
    if ( v26 )
    {
      v28 = *(_DWORD *)(v26 + 4);
    }
    else
    {
      v28 = 0;
    }
    LODWORD(v46) = v28;
    v77 = &v46;
    v78 = 4LL;
    if ( !v26 )
    {
      goto LABEL_25;
    }
    if ( *(_DWORD *)(v26 + 4) && v26 == -16LL )
    {
      goto LABEL_29;
    }
    v29 = (_QWORD *)(v26 + 16);
    if ( !*(_DWORD *)(v26 + 4) )
    {
LABEL_25:
      v29 = &EEL_EmptyUnicodeString;
    }
    if ( v29[1] )
    {
      if ( v26 )
      {
        v30 = (unsigned __int16 *)(v26 + 16);
        if ( *(_DWORD *)(v26 + 4) )
        {
LABEL_30:
          v31 = *v30;
          v81 = *((_QWORD *)v30 + 1);
          v82[0] = v31;
          v79 = v82;
          v80 = 2LL;
          v82[1] = 0;
          v84 = 4LL;
          HIDWORD(v46) = v56.m128i_i64[0] != 0;
          v83 = (char *)&v46 + 4;
          if ( v56.m128i_i64[0] )
          {
            v32 = *(_QWORD *)(v56.m128i_i64[0] + 8);
          }
          else
          {
            v32 = 0LL;
          }
          v49 = v32;
          v85 = &v49;
          v86 = 8LL;
          if ( v56.m128i_i64[0] )
          {
            v33 = *(_DWORD *)(v56.m128i_i64[0] + 4);
          }
          else
          {
            v33 = 0;
          }
          LODWORD(v47) = v33;
          v87 = &v47;
          v88 = 4LL;
          if ( !v56.m128i_i64[0] )
          {
            goto LABEL_40;
          }
          if ( *(_DWORD *)(v56.m128i_i64[0] + 4) && v56.m128i_i64[0] == -16 )
          {
LABEL_44:
            v35 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v36 = *v35;
            v91 = *((_QWORD *)v35 + 1);
            v89 = v92;
            v37 = (const WCHAR *)v52.m128i_i64[0];
            v90 = 2LL;
            v92[0] = v36;
            v92[1] = 0;
            if ( v52.m128i_i64[0] )
            {
              v38 = _mm_extract_epi16(v56, 4);
            }
            else
            {
              v38 = 0;
              v37 = &word_140066E08;
            }
            v95 = v37;
            v96[0] = v38;
            v39 = (const WCHAR *)v57;
            v93 = v96;
            v94 = 2LL;
            v96[1] = 0;
            if ( v57 )
            {
              v40 = _mm_extract_epi16(v52, 4);
            }
            else
            {
              v40 = 0;
              v39 = &word_140066E08;
            }
            v99 = v39;
            v100[0] = v40;
            v97 = v100;
            HIDWORD(v47) = a2 != 0;
            v101 = (char *)&v47 + 4;
            v98 = 2LL;
            v100[1] = 0;
            v102 = 4LL;
            if ( a2 )
            {
              v41 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v41 = 0LL;
            }
            v50 = v41;
            v103 = &v50;
            v104 = 8LL;
            if ( a2 )
            {
              v42 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v42 = 0;
            }
            LODWORD(v48) = v42;
            v105 = &v48;
            v106 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v43 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_69:
                v108 = 2LL;
                v107 = v110;
                v109 = *((_QWORD *)v13 + 1);
                v110[0] = *v13;
                v110[1] = 0;
                v111 = &v45;
                LODWORD(v45) = a3;
                v112 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1400962F8,
                  byte_140075D09,
                  0LL,
                  0LL,
                  0x1Eu,
                  v58,
                  v45,
                  v46,
                  v47,
                  v48,
                  v49,
                  v50);
                if ( (unsigned int)dword_1400962F8 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
                {
                  v59.m128i_i64[0] = (__int64)&v50;
                  v50 = 1LL;
                  v59.m128i_i64[1] = 8LL;
                  if ( !v16 )
                  {
                    v14 = 0;
                    v16 = &word_140066E08;
                  }
                  v60.m128i_i64[1] = 2LL;
                  v60.m128i_i64[0] = (__int64)&v62;
                  v62 = v14;
                  v61 = (__int64 *)v16;
                  if ( !v23 )
                  {
                    epi16 = 0;
                    v23 = &word_140066E08;
                  }
                  v64 = 2LL;
                  v63 = &v66;
                  v66 = epi16;
                  v65 = (__int64 *)v23;
                  v67 = &v45;
                  v69 = &v49;
                  LODWORD(v45) = a3;
                  v68 = 4LL;
                  v49 = 0x1000000LL;
                  v70 = 8LL;
                  tlgWriteAgg((__int64)&dword_1400962F8, byte_140075E8B, v44, 9u, v58);
                }
                v7 = v51;
                v9 = v52;
                v12 = (_EVENT_DATA_DESCRIPTOR)v53;
                goto LABEL_77;
              }
            }
            else
            {
              v43 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
            {
              v43 = &EEL_EmptyUnicodeString;
            }
            if ( v43[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              v13 = (unsigned __int16 *)(a2 + 16);
            }
            goto LABEL_69;
          }
          v34 = (_QWORD *)(v56.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v56.m128i_i64[0] + 4) )
          {
LABEL_40:
            v34 = &EEL_EmptyUnicodeString;
          }
          if ( v34[1] )
          {
            if ( v56.m128i_i64[0] )
            {
              v35 = (unsigned __int16 *)(v56.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v56.m128i_i64[0] + 4) )
              {
                goto LABEL_45;
              }
            }
          }
          goto LABEL_44;
        }
      }
    }
LABEL_29:
    v30 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
}
