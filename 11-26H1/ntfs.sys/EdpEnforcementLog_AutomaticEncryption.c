/*
 * XREFs of EdpEnforcementLog_AutomaticEncryption
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     EEL_FreeProcessInfo
 *     EEL_GetProcessInfo
 */

void __fastcall EdpEnforcementLog_AutomaticEncryption(unsigned __int16 *a1, __int64 a2, unsigned int a3)
{
  _QWORD *ProcessInfo; // rax
  _EVENT_DATA_DESCRIPTOR v7; // xmm1
  _EVENT_DATA_DESCRIPTOR v8; // xmm3
  __m128i v9; // xmm2
  unsigned __int16 *v10; // rdx
  unsigned __int16 *Ptr; // rax
  int v12; // ecx
  __int64 v13; // rax
  unsigned __int16 epi16; // si
  const WCHAR *v15; // rdi
  unsigned __int16 v16; // cx
  const WCHAR *v17; // rax
  unsigned __int64 v18; // xmm0_8
  __int64 v19; // rax
  int v20; // eax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // r8
  int v24; // eax
  unsigned __int16 *v25; // rax
  int v26; // ecx
  __int64 v27; // rax
  int v28; // eax
  _QWORD *v29; // rax
  unsigned __int16 *v30; // rax
  int v31; // ecx
  const WCHAR *v32; // rax
  unsigned __int16 v33; // cx
  __int64 v34; // rax
  const WCHAR *v35; // rax
  unsigned __int16 v36; // cx
  unsigned int v37; // [rsp+38h] [rbp-D0h] BYREF
  BOOL v38; // [rsp+3Ch] [rbp-CCh] BYREF
  int v39; // [rsp+40h] [rbp-C8h] BYREF
  BOOL v40; // [rsp+44h] [rbp-C4h] BYREF
  int v41; // [rsp+48h] [rbp-C0h] BYREF
  BOOL v42; // [rsp+4Ch] [rbp-BCh] BYREF
  int v43; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v44; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v45; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+60h] [rbp-A8h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+68h] [rbp-A0h]
  __m128i v48; // [rsp+78h] [rbp-90h]
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+88h] [rbp-80h]
  __int64 v50; // [rsp+98h] [rbp-70h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v52; // [rsp+B0h] [rbp-58h]
  const WCHAR *v53; // [rsp+108h] [rbp+0h]
  _EVENT_DATA_DESCRIPTOR v54[2]; // [rsp+118h] [rbp+10h] BYREF
  __m128i v55; // [rsp+138h] [rbp+30h]
  __m128i v56; // [rsp+148h] [rbp+40h]
  const WCHAR *v57; // [rsp+158h] [rbp+50h]
  _DWORD v58[2]; // [rsp+160h] [rbp+58h] BYREF
  unsigned int *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  __int64 *v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+188h] [rbp+80h] BYREF
  void *v64; // [rsp+198h] [rbp+90h]
  int v65; // [rsp+1A0h] [rbp+98h]
  int v66; // [rsp+1A4h] [rbp+9Ch]
  _DWORD *v67; // [rsp+1A8h] [rbp+A0h]
  __int64 v68; // [rsp+1B0h] [rbp+A8h]
  __int64 v69; // [rsp+1B8h] [rbp+B0h]
  _DWORD v70[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v71; // [rsp+1C8h] [rbp+C0h]
  __int64 v72; // [rsp+1D0h] [rbp+C8h]
  __int64 v73; // [rsp+1D8h] [rbp+D0h]
  _DWORD v74[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v75; // [rsp+1E8h] [rbp+E0h]
  __int64 v76; // [rsp+1F0h] [rbp+E8h]
  const WCHAR *v77; // [rsp+1F8h] [rbp+F0h]
  _DWORD v78[2]; // [rsp+200h] [rbp+F8h] BYREF
  BOOL *v79; // [rsp+208h] [rbp+100h]
  __int64 v80; // [rsp+210h] [rbp+108h]
  __int64 *v81; // [rsp+218h] [rbp+110h]
  __int64 v82; // [rsp+220h] [rbp+118h]
  int *v83; // [rsp+228h] [rbp+120h]
  __int64 v84; // [rsp+230h] [rbp+128h]
  _DWORD *v85; // [rsp+238h] [rbp+130h]
  __int64 v86; // [rsp+240h] [rbp+138h]
  __int64 v87; // [rsp+248h] [rbp+140h]
  _DWORD v88[2]; // [rsp+250h] [rbp+148h] BYREF
  BOOL *v89; // [rsp+258h] [rbp+150h]
  __int64 v90; // [rsp+260h] [rbp+158h]
  __int64 *v91; // [rsp+268h] [rbp+160h]
  __int64 v92; // [rsp+270h] [rbp+168h]
  int *v93; // [rsp+278h] [rbp+170h]
  __int64 v94; // [rsp+280h] [rbp+178h]
  _DWORD *v95; // [rsp+288h] [rbp+180h]
  __int64 v96; // [rsp+290h] [rbp+188h]
  __int64 v97; // [rsp+298h] [rbp+190h]
  _DWORD v98[2]; // [rsp+2A0h] [rbp+198h] BYREF
  _DWORD *v99; // [rsp+2A8h] [rbp+1A0h]
  __int64 v100; // [rsp+2B0h] [rbp+1A8h]
  const WCHAR *v101; // [rsp+2B8h] [rbp+1B0h]
  _DWORD v102[2]; // [rsp+2C0h] [rbp+1B8h] BYREF
  _DWORD *v103; // [rsp+2C8h] [rbp+1C0h]
  __int64 v104; // [rsp+2D0h] [rbp+1C8h]
  const WCHAR *v105; // [rsp+2D8h] [rbp+1D0h]
  _DWORD v106[2]; // [rsp+2E0h] [rbp+1D8h] BYREF
  BOOL *v107; // [rsp+2E8h] [rbp+1E0h]
  __int64 v108; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v109; // [rsp+2F8h] [rbp+1F0h]
  __int64 v110; // [rsp+300h] [rbp+1F8h]
  int *v111; // [rsp+308h] [rbp+200h]
  __int64 v112; // [rsp+310h] [rbp+208h]
  _DWORD *v113; // [rsp+318h] [rbp+210h]
  __int64 v114; // [rsp+320h] [rbp+218h]
  __int64 v115; // [rsp+328h] [rbp+220h]
  _DWORD v116[2]; // [rsp+330h] [rbp+228h] BYREF
  unsigned int *v117; // [rsp+338h] [rbp+230h]
  __int64 v118; // [rsp+340h] [rbp+238h]

  if ( dword_1400962F8 )
  {
    ProcessInfo = EEL_GetProcessInfo(v54);
    v7 = *(_EVENT_DATA_DESCRIPTOR *)ProcessInfo;
    v8 = (_EVENT_DATA_DESCRIPTOR)*((_OWORD *)ProcessInfo + 1);
    v9 = *((__m128i *)ProcessInfo + 3);
    v52 = *((__m128i *)ProcessInfo + 2);
    v53 = (const WCHAR *)ProcessInfo[8];
    v47 = v7;
    v49 = v8;
    v48 = v9;
    if ( (unsigned int)dword_1400962F8 <= 5 )
    {
LABEL_20:
      v54[0] = v7;
      v55 = v52;
      v57 = v53;
      v54[1] = v8;
      v56 = v9;
      EEL_FreeProcessInfo((__int64)v54);
      return;
    }
    v10 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    if ( !a1 || !*((_QWORD *)a1 + 1) )
    {
      a1 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v70[1] = 0;
    v67 = v70;
    v69 = *((_QWORD *)a1 + 1);
    v70[0] = *a1;
    Ptr = (unsigned __int16 *)v47.Ptr;
    v68 = 2LL;
    if ( !v47.Ptr || !*(_QWORD *)(v47.Ptr + 8) )
    {
      Ptr = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    }
    v12 = *Ptr;
    v13 = *((_QWORD *)Ptr + 1);
    epi16 = _mm_extract_epi16((__m128i)v47, 4);
    v71 = v74;
    v15 = (const WCHAR *)v49.Ptr;
    v72 = 2LL;
    v73 = v13;
    v74[0] = v12;
    v74[1] = 0;
    if ( v49.Ptr )
    {
      v16 = epi16;
      v17 = (const WCHAR *)v49.Ptr;
    }
    else
    {
      v16 = 0;
      v17 = &word_140066E08;
    }
    v77 = v17;
    v78[0] = v16;
    v18 = _mm_srli_si128((__m128i)v49, 8).m128i_u64[0];
    v75 = v78;
    v76 = 2LL;
    v78[1] = 0;
    v80 = 4LL;
    v38 = v18 != 0;
    v79 = &v38;
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 8);
    }
    else
    {
      v19 = 0LL;
    }
    v50 = v19;
    v81 = &v50;
    v82 = 8LL;
    if ( v18 )
    {
      v20 = *(_DWORD *)(v18 + 4);
    }
    else
    {
      v20 = 0;
    }
    v39 = v20;
    v83 = &v39;
    v84 = 4LL;
    if ( !v18 )
    {
      goto LABEL_68;
    }
    if ( *(_DWORD *)(v18 + 4) && v18 == -16LL )
    {
      goto LABEL_44;
    }
    v21 = (_QWORD *)(v18 + 16);
    if ( !*(_DWORD *)(v18 + 4) )
    {
LABEL_68:
      v21 = &EEL_EmptyUnicodeString;
    }
    if ( v21[1] )
    {
      if ( v18 )
      {
        v25 = (unsigned __int16 *)(v18 + 16);
        if ( *(_DWORD *)(v18 + 4) )
        {
LABEL_45:
          v26 = *v25;
          v87 = *((_QWORD *)v25 + 1);
          v88[0] = v26;
          v85 = v88;
          v86 = 2LL;
          v88[1] = 0;
          v90 = 4LL;
          v40 = v52.m128i_i64[0] != 0;
          v89 = &v40;
          if ( v52.m128i_i64[0] )
          {
            v27 = *(_QWORD *)(v52.m128i_i64[0] + 8);
          }
          else
          {
            v27 = 0LL;
          }
          v45 = v27;
          v91 = &v45;
          v92 = 8LL;
          if ( v52.m128i_i64[0] )
          {
            v28 = *(_DWORD *)(v52.m128i_i64[0] + 4);
          }
          else
          {
            v28 = 0;
          }
          v41 = v28;
          v93 = &v41;
          v94 = 4LL;
          if ( !v52.m128i_i64[0] )
          {
            goto LABEL_73;
          }
          if ( *(_DWORD *)(v52.m128i_i64[0] + 4) && v52.m128i_i64[0] == -16 )
          {
LABEL_56:
            v30 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
LABEL_57:
            v31 = *v30;
            v97 = *((_QWORD *)v30 + 1);
            v95 = v98;
            v32 = (const WCHAR *)v48.m128i_i64[0];
            v96 = 2LL;
            v98[0] = v31;
            v98[1] = 0;
            if ( v48.m128i_i64[0] )
            {
              v33 = _mm_extract_epi16(v52, 4);
            }
            else
            {
              v33 = 0;
              v32 = &word_140066E08;
            }
            v101 = v32;
            v102[0] = v33;
            v35 = v53;
            v99 = v102;
            v100 = 2LL;
            v102[1] = 0;
            if ( v53 )
            {
              v36 = _mm_extract_epi16(v48, 4);
            }
            else
            {
              v36 = 0;
              v35 = &word_140066E08;
            }
            v105 = v35;
            v106[0] = v36;
            v103 = v106;
            v42 = a2 != 0;
            v107 = &v42;
            v104 = 2LL;
            v106[1] = 0;
            v108 = 4LL;
            if ( a2 )
            {
              v34 = *(_QWORD *)(a2 + 8);
            }
            else
            {
              v34 = 0LL;
            }
            v46 = v34;
            v109 = &v46;
            v110 = 8LL;
            if ( a2 )
            {
              v24 = *(_DWORD *)(a2 + 4);
            }
            else
            {
              v24 = 0;
            }
            v43 = v24;
            v111 = &v43;
            v112 = 4LL;
            if ( a2 && *(_DWORD *)(a2 + 4) )
            {
              v22 = (_QWORD *)(a2 + 16);
              if ( a2 == -16 )
              {
LABEL_18:
                v114 = 2LL;
                v113 = v116;
                v115 = *((_QWORD *)v10 + 1);
                v116[0] = *v10;
                v116[1] = 0;
                v117 = &v44;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData.Ptr = (ULONGLONG)off_140096300;
                v44 = a3;
                v118 = 4LL;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                EventDescriptor.Keyword = 0LL;
                UserData.Size = *(unsigned __int16 *)off_140096300;
                v64 = &unk_14007627F;
                UserData.Reserved = 2;
                v65 = 357;
                v66 = 1;
                v37 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EtwWriteTransfer(qword_140096318, &EventDescriptor, 0LL, 0LL, 0x1Cu, &UserData);
                if ( (unsigned int)dword_1400962F8 > 5
                  && (qword_140096308 & 0x400000000000LL) != 0
                  && (qword_140096310 & 0x400000000000LL) == qword_140096310 )
                {
                  v46 = 1LL;
                  v55.m128i_i64[0] = (__int64)&v46;
                  v55.m128i_i64[1] = 8LL;
                  if ( !v15 )
                  {
                    v15 = &word_140066E08;
                    epi16 = 0;
                  }
                  v56.m128i_i64[1] = 2LL;
                  v56.m128i_i64[0] = (__int64)v58;
                  v58[0] = epi16;
                  v57 = v15;
                  v59 = &v37;
                  v61 = &v45;
                  v58[1] = 0;
                  v37 = a3;
                  v60 = 4LL;
                  v45 = 0x1000000LL;
                  v62 = 8LL;
                  tlgWriteAgg((__int64)&dword_1400962F8, byte_1400763E5, v23, 7u, v54);
                }
                v8 = v49;
                v9 = v48;
                v7 = v47;
                goto LABEL_20;
              }
            }
            else
            {
              v22 = (_QWORD *)(a2 + 16);
            }
            if ( !a2 || !*(_DWORD *)(a2 + 4) )
            {
              v22 = &EEL_EmptyUnicodeString;
            }
            if ( v22[1] && a2 && *(_DWORD *)(a2 + 4) )
            {
              v10 = (unsigned __int16 *)(a2 + 16);
            }
            goto LABEL_18;
          }
          v29 = (_QWORD *)(v52.m128i_i64[0] + 16);
          if ( !*(_DWORD *)(v52.m128i_i64[0] + 4) )
          {
LABEL_73:
            v29 = &EEL_EmptyUnicodeString;
          }
          if ( v29[1] )
          {
            if ( v52.m128i_i64[0] )
            {
              v30 = (unsigned __int16 *)(v52.m128i_i64[0] + 16);
              if ( *(_DWORD *)(v52.m128i_i64[0] + 4) )
              {
                goto LABEL_57;
              }
            }
          }
          goto LABEL_56;
        }
      }
    }
LABEL_44:
    v25 = (unsigned __int16 *)&EEL_EmptyUnicodeString;
    goto LABEL_45;
  }
}
