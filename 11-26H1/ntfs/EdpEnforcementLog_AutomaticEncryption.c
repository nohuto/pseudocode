/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption @ 0x140249C78
 * Callers:
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 * Callees:
 *     _tlgWriteAgg @ 0x140031464 (_tlgWriteAgg.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     EEL_FreeProcessInfo @ 0x14024A34C (EEL_FreeProcessInfo.c)
 *     EEL_GetProcessInfo @ 0x14024A3CC (EEL_GetProcessInfo.c)
 */

_UNKNOWN **__fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  _UNKNOWN **result; // rax
  __int64 ProcessInfo; // rax
  __m128i v8; // xmm1
  __m128i v9; // xmm3
  __m128i v10; // xmm2
  unsigned __int16 *v11; // rdx
  unsigned __int16 *v12; // rax
  int v13; // ecx
  __int64 v14; // rax
  unsigned __int16 epi16; // si
  const WCHAR *v16; // rdi
  unsigned __int16 v17; // cx
  const WCHAR *v18; // rax
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // rax
  int v21; // eax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // r8
  int v25; // eax
  unsigned __int16 *v26; // rax
  int v27; // ecx
  __int64 v28; // rax
  int v29; // eax
  _QWORD *v30; // rax
  unsigned __int16 *v31; // rax
  int v32; // ecx
  const WCHAR *v33; // rax
  unsigned __int16 v34; // cx
  __int64 v35; // rax
  const WCHAR *v36; // rax
  unsigned __int16 v37; // cx
  unsigned int v38; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v39; // [rsp+3Ch] [rbp-CCh] BYREF
  int v40; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v41; // [rsp+44h] [rbp-C4h] BYREF
  int v42; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v43; // [rsp+4Ch] [rbp-BCh] BYREF
  int v44; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v45; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v46; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v48; // [rsp+68h] [rbp-A0h]
  __m128i v49; // [rsp+78h] [rbp-90h]
  __m128i v50; // [rsp+88h] [rbp-80h]
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v53; // [rsp+B0h] [rbp-58h]
  const WCHAR *v54; // [rsp+108h] [rbp+0h]
  _OWORD v55[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v56; // [rsp+138h] [rbp+30h]
  __m128i v57; // [rsp+148h] [rbp+40h]
  const WCHAR *v58; // [rsp+158h] [rbp+50h]
  _DWORD v59[2]; // [rsp+160h] [rbp+58h] BYREF
  unsigned int *v60; // [rsp+168h] [rbp+60h]
  __int64 v61; // [rsp+170h] [rbp+68h]
  __int64 *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  void *UserData; // [rsp+188h] [rbp+80h] BYREF
  int v65; // [rsp+190h] [rbp+88h]
  int v66; // [rsp+194h] [rbp+8Ch]
  void *v67; // [rsp+198h] [rbp+90h]
  int v68; // [rsp+1A0h] [rbp+98h]
  int v69; // [rsp+1A4h] [rbp+9Ch]
  _DWORD *v70; // [rsp+1A8h] [rbp+A0h]
  __int64 v71; // [rsp+1B0h] [rbp+A8h]
  __int64 v72; // [rsp+1B8h] [rbp+B0h]
  _DWORD v73[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v74; // [rsp+1C8h] [rbp+C0h]
  __int64 v75; // [rsp+1D0h] [rbp+C8h]
  __int64 v76; // [rsp+1D8h] [rbp+D0h]
  _DWORD v77[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v78; // [rsp+1E8h] [rbp+E0h]
  __int64 v79; // [rsp+1F0h] [rbp+E8h]
  const WCHAR *v80; // [rsp+1F8h] [rbp+F0h]
  _DWORD v81[2]; // [rsp+200h] [rbp+F8h] BYREF
  BOOL *v82; // [rsp+208h] [rbp+100h]
  __int64 v83; // [rsp+210h] [rbp+108h]
  __int64 *v84; // [rsp+218h] [rbp+110h]
  __int64 v85; // [rsp+220h] [rbp+118h]
  int *v86; // [rsp+228h] [rbp+120h]
  __int64 v87; // [rsp+230h] [rbp+128h]
  _DWORD *v88; // [rsp+238h] [rbp+130h]
  __int64 v89; // [rsp+240h] [rbp+138h]
  __int64 v90; // [rsp+248h] [rbp+140h]
  _DWORD v91[2]; // [rsp+250h] [rbp+148h] BYREF
  BOOL *v92; // [rsp+258h] [rbp+150h]
  __int64 v93; // [rsp+260h] [rbp+158h]
  __int64 *v94; // [rsp+268h] [rbp+160h]
  __int64 v95; // [rsp+270h] [rbp+168h]
  int *v96; // [rsp+278h] [rbp+170h]
  __int64 v97; // [rsp+280h] [rbp+178h]
  _DWORD *v98; // [rsp+288h] [rbp+180h]
  __int64 v99; // [rsp+290h] [rbp+188h]
  __int64 v100; // [rsp+298h] [rbp+190h]
  _DWORD v101[2]; // [rsp+2A0h] [rbp+198h] BYREF
  _DWORD *v102; // [rsp+2A8h] [rbp+1A0h]
  __int64 v103; // [rsp+2B0h] [rbp+1A8h]
  const WCHAR *v104; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v105[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  _DWORD *v106; // [rsp+2C8h] [rbp+1C0h]
  __int64 v107; // [rsp+2D0h] [rbp+1C8h]
  const WCHAR *v108; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v109[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  BOOL *v110; // [rsp+2E8h] [rbp+1E0h]
  __int64 v111; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v112; // [rsp+2F8h] [rbp+1F0h]
  __int64 v113; // [rsp+300h] [rbp+1F8h]
  int *v114; // [rsp+308h] [rbp+200h]
  __int64 v115; // [rsp+310h] [rbp+208h]
  _DWORD *v116; // [rsp+318h] [rbp+210h]
  __int64 v117; // [rsp+320h] [rbp+218h]
  __int64 v118; // [rsp+328h] [rbp+220h]
  _DWORD v119[2]; // [rsp+330h] [rbp+228h] BYREF
  unsigned int *v120; // [rsp+338h] [rbp+230h]
  __int64 v121; // [rsp+340h] [rbp+238h]
  _UNKNOWN *retaddr; // [rsp+380h] [rbp+278h] BYREF

  result = &retaddr;
  if ( dword_1400962F8 )
  {
    ProcessInfo = EEL_GetProcessInfo(v55);
    v8 = *(__m128i *)ProcessInfo;
    v9 = *(__m128i *)(ProcessInfo + 16);
    v10 = *(__m128i *)(ProcessInfo + 48);
    v53 = *(__m128i *)(ProcessInfo + 32);
    v54 = *(const WCHAR **)(ProcessInfo + 64);
    v48 = v8;
    v50 = v9;
    v49 = v10;
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_20:
      v55[0] = v8;
      v56 = v53;
      v58 = v54;
      v55[1] = v9;
      v57 = v10;
      return (_UNKNOWN **)EEL_FreeProcessInfo(v55);
    }
    v11 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v73[1] = 0;
    v70 = v73;
    v72 = *((_QWORD *)a1 + 1);
    v73[0] = *a1;
    v12 = (unsigned __int16 *)v48.m128i_i64[0];
    v71 = 2LL;
    if ( !v48.m128i_i64[0] || !*(_QWORD *)(v48.m128i_i64[0] + 8) )
      v12 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    v13 = *v12;
    v14 = *((_QWORD *)v12 + 1);
    epi16 = _mm_extract_epi16(v48, 4);
    v74 = v77;
    v16 = (const WCHAR *)v50.m128i_i64[0];
    v75 = 2LL;
    v76 = v14;
    v77[0] = v13;
    v77[1] = 0;
    if ( v50.m128i_i64[0] )
    {
      v17 = epi16;
      v18 = (const WCHAR *)v50.m128i_i64[0];
    }
    else
    {
      v17 = 0;
      v18 = &word_140066E08;
    }
    v80 = v18;
    v81[0] = v17;
    v19 = _mm_srli_si128(v50, 8).m128i_u64[0];
    v78 = v81;
    v79 = 2LL;
    v81[1] = 0;
    v83 = 4LL;
    v39 = v19 != 0;
    v82 = &v39;
    if ( v19 )
      v20 = *(_QWORD *)(v19 + 8);
    else
      v20 = 0LL;
    v51 = v20;
    v84 = &v51;
    v85 = 8LL;
    if ( v19 )
      v21 = *(_DWORD *)(v19 + 4);
    else
      v21 = 0;
    v40 = v21;
    v86 = &v40;
    v87 = 4LL;
    if ( !v19 )
      goto LABEL_68;
    if ( *(_DWORD *)(v19 + 4) && v19 == -16LL )
      goto LABEL_44;
    v22 = (_QWORD *)(v19 + 16);
    if ( !*(_DWORD *)(v19 + 4) )
LABEL_68:
      v22 = &EEL_EmptyUnicodeString;
    if ( v22[1] )
    {
      if ( v19 )
      {
        v26 = (unsigned __int16 *)(v19 + 16);
        if ( *(_DWORD *)(v19 + 4) )
        {
LABEL_45:
          v27 = *v26;
          v90 = *((_QWORD *)v26 + 1);
          v91[0] = v27;
          v88 = v91;
          v89 = 2LL;
          v91[1] = 0;
          v93 = 4LL;
          v41 = v53.m128i_i64[0] != 0;
          v92 = &v41;
          if ( v53.m128i_i64[0] )
            v28 = *(_QWORD *)(v53.m128i_i64[0] + 8);
          else
            v28 = 0LL;
          v46 = v28;
          v94 = &v46;
          v95 = 8LL;
          if ( v53.m128i_i64[0] )
            v29 = *(_DWORD *)(v53.m128i_i64[0] + 4);
          else
            v29 = 0;
          v42 = v29;
          v96 = &v42;
          v97 = 4LL;
          if ( !v53.m128i_i64[0] )
            goto LABEL_73;
          if ( *(_DWORD *)(v53.m128i_i64[0] + 4) && v53.m128i_i64[0] == -16 )
          {
LABEL_56:
            v31 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_57:
            v32 = *v31;
            v100 = *((_QWORD *)v31 + 1);
            v98 = v101;
            v33 = (const WCHAR *)v49.m128i_i64[0];
            v99 = 2LL;
            v101[0] = v32;
            v101[1] = 0;
            if ( v49.m128i_i64[0] )
            {
              v34 = _mm_extract_epi16(v53, 4);
            }
            else
            {
              v34 = 0;
              v33 = &word_140066E08;
            }
            v104 = v33;
            v105[0] = v34;
            v36 = v54;
            v102 = v105;
            v103 = 2LL;
            v105[1] = 0;
            if ( v54 )
            {
              v37 = _mm_extract_epi16(v49, 4);
            }
            else
            {
              v37 = 0;
              v36 = &word_140066E08;
            }
            v108 = v36;
            v109[0] = v37;
            v106 = v109;
            v43 = a2 != 0;
            v110 = &v43;
            v107 = 2LL;
            v109[1] = 0;
            v111 = 4LL;
            if ( a2 )
              v35 = *(_QWORD *)(a2 + 8);
            else
              v35 = 0LL;
            v47 = v35;
            v112 = &v47;
            v113 = 8LL;
            if ( a2 )
              v25 = *(_DWORD *)(a2 + 4);
            else
              v25 = 0;
            v44 = v25;
            v114 = &v44;
            v115 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v23 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_18:
                v117 = 2LL;
                v116 = v119;
                v118 = *((_QWORD *)v11 + 1);
                v119[0] = *v11;
                v119[1] = 0;
                v120 = &v45;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData = off_140096300;
                v45 = a3;
                v121 = 4LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                EventDescriptor.Keyword = 0LL;
                v65 = *(unsigned __int16 *)off_140096300;
                v67 = &unk_14007627F;
                v66 = 2;
                v68 = 357;
                v69 = 1;
                v38 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(qword_140096318, &EventDescriptor, 0LL, 0LL, 0x1Cu, (PEVENT_DATA_DESCRIPTOR)&UserData);
                if ( (unsigned int)dword_1400962F8 > 5
                  && (qword_140096308 & 0x400000000000LL) != 0
                  && (qword_140096310 & 0x400000000000LL) == qword_140096310 )
                {
                  v47 = 1LL;
                  v56.m128i_i64[0] = (__int64)&v47;
                  v56.m128i_i64[1] = 8LL;
                  if ( !v16 )
                  {
                    v16 = &word_140066E08;
                    epi16 = 0;
                  }
                  v57.m128i_i64[1] = 2LL;
                  v57.m128i_i64[0] = (__int64)v59;
                  v59[0] = epi16;
                  v58 = v16;
                  v60 = &v38;
                  v62 = &v46;
                  v59[1] = 0;
                  v38 = a3;
                  v61 = 4LL;
                  v46 = 0x1000000LL;
                  v63 = 8LL;
                  tlgWriteAgg((__int64)&dword_1400962F8, byte_1400763E5, v24, 7u, (__int64)v55);
                }
                v9 = v50;
                v10 = v49;
                v8 = v48;
                goto LABEL_20;
              }
            }
            else
            {
              v23 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
              v23 = &EEL_EmptyUnicodeString;
            if ( v23[1] && a2 && *(_DWORD *)(a2 + 4) )
              v11 = (unsigned __int16 *)(a2 + 16);
            goto LABEL_18;
          }
          v30 = (_QWORD *)(v53.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v53.m128i_i64[0] + 4) )
LABEL_73:
            v30 = &EEL_EmptyUnicodeString;
          if ( v30[1] )
          {
            if ( v53.m128i_i64[0] )
            {
              v31 = (unsigned __int16 *)(v53.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v53.m128i_i64[0] + 4) )
                goto LABEL_57;
            }
          }
          goto LABEL_56;
        }
      }
    }
LABEL_44:
    v26 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_45;
  }
  return result;
}
