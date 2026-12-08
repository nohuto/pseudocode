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
  _EVENT_DATA_DESCRIPTOR v10; // xmm4
  unsigned __int16 *v11; // rdx
  unsigned __int16 v12; // r15
  unsigned int v13; // eax
  const WCHAR *v14; // rbx
  unsigned __int16 v15; // cx
  const WCHAR *v16; // rax
  unsigned __int16 *Ptr; // rax
  unsigned int v18; // ecx
  __int64 *v19; // rax
  unsigned __int16 epi16; // r14
  const WCHAR *v21; // rsi
  unsigned __int16 v22; // cx
  const WCHAR *v23; // rax
  unsigned __int64 v24; // xmm0_8
  __int64 v25; // rax
  int v26; // eax
  _QWORD *v27; // rax
  unsigned __int16 *v28; // rax
  int v29; // ecx
  __int64 v30; // rax
  int v31; // eax
  _QWORD *v32; // rax
  unsigned __int16 *v33; // rax
  int v34; // ecx
  const WCHAR *v35; // rax
  unsigned __int16 v36; // cx
  const WCHAR *v37; // rax
  unsigned __int16 v38; // cx
  __int64 v39; // rax
  int v40; // eax
  _QWORD *v41; // rax
  __int64 v42; // r8
  __int64 v43; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v47; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+68h] [rbp-A0h]
  __m128i v50; // [rsp+78h] [rbp-90h]
  __m128i v51; // [rsp+88h] [rbp-80h]
  __int64 v52; // [rsp+98h] [rbp-70h] BYREF
  __int128 v53; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v54; // [rsp+B0h] [rbp-58h]
  __int64 *v55; // [rsp+108h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v56[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v57; // [rsp+138h] [rbp+30h]
  __m128i v58; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v59; // [rsp+158h] [rbp+50h]
  __int64 v60; // [rsp+160h] [rbp+58h] BYREF
  __int64 *v61; // [rsp+168h] [rbp+60h]
  __int64 v62; // [rsp+170h] [rbp+68h] BYREF
  __int64 *v63; // [rsp+178h] [rbp+70h]
  __int64 v64; // [rsp+180h] [rbp+78h] BYREF
  __int64 *v65; // [rsp+188h] [rbp+80h]
  __int64 v66; // [rsp+190h] [rbp+88h] BYREF
  __int64 *v67; // [rsp+198h] [rbp+90h]
  __int64 v68; // [rsp+1A0h] [rbp+98h]
  const WCHAR *v69; // [rsp+1A8h] [rbp+A0h]
  _DWORD v70[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  char *v71; // [rsp+1B8h] [rbp+B0h]
  __int64 v72; // [rsp+1C0h] [rbp+B8h]
  __int64 *v73; // [rsp+1C8h] [rbp+C0h]
  __int64 v74; // [rsp+1D0h] [rbp+C8h]
  __int64 *v75; // [rsp+1D8h] [rbp+D0h]
  __int64 v76; // [rsp+1E0h] [rbp+D8h]
  _DWORD *v77; // [rsp+1E8h] [rbp+E0h]
  __int64 v78; // [rsp+1F0h] [rbp+E8h]
  __int64 v79; // [rsp+1F8h] [rbp+F0h]
  _DWORD v80[2]; // [rsp+200h] [rbp+F8h] BYREF
  char *v81; // [rsp+208h] [rbp+100h]
  __int64 v82; // [rsp+210h] [rbp+108h]
  __int64 *v83; // [rsp+218h] [rbp+110h]
  __int64 v84; // [rsp+220h] [rbp+118h]
  __int64 *v85; // [rsp+228h] [rbp+120h]
  __int64 v86; // [rsp+230h] [rbp+128h]
  _DWORD *v87; // [rsp+238h] [rbp+130h]
  __int64 v88; // [rsp+240h] [rbp+138h]
  __int64 v89; // [rsp+248h] [rbp+140h]
  _DWORD v90[2]; // [rsp+250h] [rbp+148h] BYREF
  _DWORD *v91; // [rsp+258h] [rbp+150h]
  __int64 v92; // [rsp+260h] [rbp+158h]
  const WCHAR *v93; // [rsp+268h] [rbp+160h]
  _DWORD v94[2]; // [rsp+270h] [rbp+168h] BYREF
  _DWORD *v95; // [rsp+278h] [rbp+170h]
  __int64 v96; // [rsp+280h] [rbp+178h]
  const WCHAR *v97; // [rsp+288h] [rbp+180h]
  _DWORD v98[2]; // [rsp+290h] [rbp+188h] BYREF
  char *v99; // [rsp+298h] [rbp+190h]
  __int64 v100; // [rsp+2A0h] [rbp+198h]
  __int64 *v101; // [rsp+2A8h] [rbp+1A0h]
  __int64 v102; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v103; // [rsp+2B8h] [rbp+1B0h]
  __int64 v104; // [rsp+2C0h] [rbp+1B8h]
  _DWORD *v105; // [rsp+2C8h] [rbp+1C0h]
  __int64 v106; // [rsp+2D0h] [rbp+1C8h]
  __int64 v107; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v108[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  __int64 *v109; // [rsp+2E8h] [rbp+1E0h]
  __int64 v110; // [rsp+2F0h] [rbp+1E8h]

  if ( dword_1400962F8 )
  {
    ProcessInfo = (__m128i *)EEL_GetProcessInfo(v56);
    v53 = 0LL;
    v7 = (_EVENT_DATA_DESCRIPTOR)*ProcessInfo;
    v8 = ProcessInfo[1];
    v9 = ProcessInfo[3];
    v54 = ProcessInfo[2];
    v55 = (__int64 *)ProcessInfo[4].m128i_i64[0];
    v49 = v7;
    v51 = v8;
    v50 = v9;
    EEL_GetExtension((__int64)a1, (__int64)&v53);
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_77:
      v56[0] = v7;
      v57 = v54;
      v59 = v55;
      v56[1] = v10;
      v58 = v9;
      EEL_FreeProcessInfo((__int64)v56);
      return;
    }
    v11 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v12 = v53;
    v57.m128i_i64[0] = (__int64)&v58.m128i_i64[1];
    v58.m128i_i64[0] = *((_QWORD *)a1 + 1);
    v13 = *a1;
    v14 = (const WCHAR *)*((_QWORD *)&v53 + 1);
    v57.m128i_i64[1] = 2LL;
    v58.m128i_i64[1] = v13;
    if ( *((_QWORD *)&v53 + 1) )
    {
      v15 = v53;
      v16 = (const WCHAR *)*((_QWORD *)&v53 + 1);
    }
    else
    {
      v15 = 0;
      v16 = &word_140066E08;
    }
    v61 = (__int64 *)v16;
    v62 = v15;
    Ptr = (unsigned __int16 *)v49.Ptr;
    v59 = &v62;
    v60 = 2LL;
    if ( !v49.Ptr || !*(_QWORD *)(v49.Ptr + 8) )
    {
      Ptr = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v18 = *Ptr;
    v19 = (__int64 *)*((_QWORD *)Ptr + 1);
    epi16 = _mm_extract_epi16((__m128i)v49, 4);
    v63 = &v66;
    v64 = 2LL;
    v21 = (const WCHAR *)v51.m128i_i64[0];
    v65 = v19;
    v66 = v18;
    if ( v51.m128i_i64[0] )
    {
      v22 = epi16;
      v23 = (const WCHAR *)v51.m128i_i64[0];
    }
    else
    {
      v22 = 0;
      v23 = &word_140066E08;
    }
    v69 = v23;
    v70[0] = v22;
    v24 = _mm_srli_si128(v51, 8).m128i_u64[0];
    v67 = (__int64 *)v70;
    v68 = 2LL;
    v70[1] = 0;
    v72 = 4LL;
    HIDWORD(v43) = v24 != 0;
    v71 = (char *)&v43 + 4;
    if ( v24 )
    {
      v25 = *(_QWORD *)(v24 + 8);
    }
    else
    {
      v25 = 0LL;
    }
    v52 = v25;
    v73 = &v52;
    v74 = 8LL;
    if ( v24 )
    {
      v26 = *(_DWORD *)(v24 + 4);
    }
    else
    {
      v26 = 0;
    }
    LODWORD(v44) = v26;
    v75 = &v44;
    v76 = 4LL;
    if ( !v24 )
    {
      goto LABEL_25;
    }
    if ( *(_DWORD *)(v24 + 4) && v24 == -16LL )
    {
      goto LABEL_29;
    }
    v27 = (_QWORD *)(v24 + 16);
    if ( !*(_DWORD *)(v24 + 4) )
    {
LABEL_25:
      v27 = &EEL_EmptyUnicodeString;
    }
    if ( v27[1] )
    {
      if ( v24 )
      {
        v28 = (unsigned __int16 *)(v24 + 16);
        if ( *(_DWORD *)(v24 + 4) )
        {
LABEL_30:
          v29 = *v28;
          v79 = *((_QWORD *)v28 + 1);
          v80[0] = v29;
          v77 = v80;
          v78 = 2LL;
          v80[1] = 0;
          v82 = 4LL;
          HIDWORD(v44) = v54.m128i_i64[0] != 0;
          v81 = (char *)&v44 + 4;
          if ( v54.m128i_i64[0] )
          {
            v30 = *(_QWORD *)(v54.m128i_i64[0] + 8);
          }
          else
          {
            v30 = 0LL;
          }
          v47 = v30;
          v83 = &v47;
          v84 = 8LL;
          if ( v54.m128i_i64[0] )
          {
            v31 = *(_DWORD *)(v54.m128i_i64[0] + 4);
          }
          else
          {
            v31 = 0;
          }
          LODWORD(v45) = v31;
          v85 = &v45;
          v86 = 4LL;
          if ( !v54.m128i_i64[0] )
          {
            goto LABEL_40;
          }
          if ( *(_DWORD *)(v54.m128i_i64[0] + 4) && v54.m128i_i64[0] == -16 )
          {
LABEL_44:
            v33 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_45:
            v34 = *v33;
            v89 = *((_QWORD *)v33 + 1);
            v87 = v90;
            v35 = (const WCHAR *)v50.m128i_i64[0];
            v88 = 2LL;
            v90[0] = v34;
            v90[1] = 0;
            if ( v50.m128i_i64[0] )
            {
              v36 = _mm_extract_epi16(v54, 4);
            }
            else
            {
              v36 = 0;
              v35 = &word_140066E08;
            }
            v93 = v35;
            v94[0] = v36;
            v37 = (const WCHAR *)v55;
            v91 = v94;
            v92 = 2LL;
            v94[1] = 0;
            if ( v55 )
            {
              v38 = _mm_extract_epi16(v50, 4);
            }
            else
            {
              v38 = 0;
              v37 = &word_140066E08;
            }
            v97 = v37;
            v98[0] = v38;
            v95 = v98;
            HIDWORD(v45) = a2 != 0;
            v99 = (char *)&v45 + 4;
            v96 = 2LL;
            v98[1] = 0;
            v100 = 4LL;
            if ( a2 )
            {
              v39 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v39 = 0LL;
            }
            v48 = v39;
            v101 = &v48;
            v102 = 8LL;
            if ( a2 )
            {
              v40 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v40 = 0;
            }
            LODWORD(v46) = v40;
            v103 = &v46;
            v104 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v41 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_69:
                v106 = 2LL;
                v105 = v108;
                v107 = *((_QWORD *)v11 + 1);
                v108[0] = *v11;
                v108[1] = 0;
                v109 = &v43;
                LODWORD(v43) = a3;
                v110 = 4LL;
                tlgWriteTransfer_EtwWriteTransfer(
                  (__int64)&dword_1400962F8,
                  byte_140075D09,
                  0LL,
                  0LL,
                  0x1Eu,
                  v56,
                  v43,
                  v44,
                  v45,
                  v46,
                  v47,
                  v48);
                if ( (unsigned int)dword_1400962F8 > 5 && tlgKeywordOn((__int64)&dword_1400962F8, 0x400000000000LL) )
                {
                  v57.m128i_i64[0] = (__int64)&v48;
                  v48 = 1LL;
                  v57.m128i_i64[1] = 8LL;
                  if ( !v14 )
                  {
                    v12 = 0;
                    v14 = &word_140066E08;
                  }
                  v58.m128i_i64[1] = 2LL;
                  v58.m128i_i64[0] = (__int64)&v60;
                  v60 = v12;
                  v59 = (__int64 *)v14;
                  if ( !v21 )
                  {
                    epi16 = 0;
                    v21 = &word_140066E08;
                  }
                  v62 = 2LL;
                  v61 = &v64;
                  v64 = epi16;
                  v63 = (__int64 *)v21;
                  v65 = &v43;
                  v67 = &v47;
                  LODWORD(v43) = a3;
                  v66 = 4LL;
                  v47 = 0x1000000LL;
                  v68 = 8LL;
                  tlgWriteAgg((__int64)&dword_1400962F8, byte_140075E8B, v42, 9u, v56);
                }
                v7 = v49;
                v9 = v50;
                v10 = (_EVENT_DATA_DESCRIPTOR)v51;
                goto LABEL_77;
              }
            }
            else
            {
              v41 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
            {
              v41 = &EEL_EmptyUnicodeString;
            }
            if ( v41[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              v11 = (unsigned __int16 *)(a2 + 16);
            }
            goto LABEL_69;
          }
          v32 = (_QWORD *)(v54.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v54.m128i_i64[0] + 4) )
          {
LABEL_40:
            v32 = &EEL_EmptyUnicodeString;
          }
          if ( v32[1] )
          {
            if ( v54.m128i_i64[0] )
            {
              v33 = (unsigned __int16 *)(v54.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v54.m128i_i64[0] + 4) )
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
    v28 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_30;
  }
}
