/*
 * XREFs of StorpTelemetryMiniportEventWStr
 * Callers:
 *     StorEtwRaidMiniportEvent
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteEx_EtwWriteEx
 *     memmove
 *     memset_0
 *     RaidAdapterFindUnit
 */

char __fastcall StorpTelemetryMiniportEventWStr(
        int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        __int64 *a7,
        _QWORD *a8)
{
  __int64 *Unit; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  wchar_t v14; // r8
  unsigned int v15; // r12d
  _OWORD *v16; // r15
  _QWORD *v17; // r14
  _WORD *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  const wchar_t *v21; // rdx
  int v22; // r11d
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // r9
  unsigned __int8 *v26; // rdx
  const wchar_t *v27; // rdx
  __int64 v28; // r9
  __int64 *v29; // r10
  int v30; // r11d
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r9
  int v35; // r11d
  __int64 v36; // r8
  char v37; // r14
  char v38; // r15
  char v39; // di
  __int64 v40; // rcx
  __int64 v41; // r8
  __int64 *v42; // r9
  const wchar_t *v43; // rdx
  __int64 v44; // r9
  int v45; // ecx
  __int64 v46; // r9
  __int64 *v47; // r10
  __int64 v48; // r9
  __int64 v49; // r9
  int v50; // r11d
  __int64 v51; // r8
  __int64 v52; // r9
  int v54; // [rsp+28h] [rbp-E0h]
  int v55; // [rsp+30h] [rbp-D8h]
  ULONG v56; // [rsp+38h] [rbp-D0h]
  char v57; // [rsp+48h] [rbp-C0h] BYREF
  char v58; // [rsp+49h] [rbp-BFh] BYREF
  char v59; // [rsp+4Ah] [rbp-BEh] BYREF
  char v60; // [rsp+4Bh] [rbp-BDh] BYREF
  int v61; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v62; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v63; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v64; // [rsp+60h] [rbp-A8h]
  __int64 v65; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v66; // [rsp+70h] [rbp-98h] BYREF
  __int64 v67; // [rsp+78h] [rbp-90h] BYREF
  __int64 v68; // [rsp+80h] [rbp-88h] BYREF
  __int64 v69; // [rsp+88h] [rbp-80h] BYREF
  __int64 v70; // [rsp+90h] [rbp-78h] BYREF
  __int64 v71; // [rsp+98h] [rbp-70h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v73; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v74; // [rsp+B0h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v75[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v76; // [rsp+E8h] [rbp-20h]
  __int64 v77; // [rsp+F0h] [rbp-18h]
  char *v78; // [rsp+F8h] [rbp-10h]
  __int64 v79; // [rsp+100h] [rbp-8h]
  _BYTE v80[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v81; // [rsp+118h] [rbp+10h]
  __int64 v82; // [rsp+120h] [rbp+18h]
  __int64 *v83; // [rsp+128h] [rbp+20h]
  __int64 v84; // [rsp+130h] [rbp+28h]
  __int64 v85; // [rsp+138h] [rbp+30h]
  __int64 v86; // [rsp+140h] [rbp+38h]
  int *v87; // [rsp+148h] [rbp+40h]
  __int64 v88; // [rsp+150h] [rbp+48h]
  __int64 *v89; // [rsp+158h] [rbp+50h] BYREF
  int v90; // [rsp+160h] [rbp+58h]
  int v91; // [rsp+164h] [rbp+5Ch]
  char *v92; // [rsp+168h] [rbp+60h] BYREF
  __int64 v93; // [rsp+170h] [rbp+68h]
  char *v94; // [rsp+178h] [rbp+70h]
  __int64 v95; // [rsp+180h] [rbp+78h]
  char *v96; // [rsp+188h] [rbp+80h] BYREF
  __int64 v97; // [rsp+190h] [rbp+88h]
  __int64 *v98; // [rsp+198h] [rbp+90h]
  __int64 v99; // [rsp+1A0h] [rbp+98h]
  _BYTE v100[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v101[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v102[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 *v103; // [rsp+1D8h] [rbp+D0h]
  __int64 v104; // [rsp+1E0h] [rbp+D8h]
  _BYTE v105[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 *v106; // [rsp+1F8h] [rbp+F0h]
  __int64 v107; // [rsp+200h] [rbp+F8h]
  _BYTE v108[16]; // [rsp+208h] [rbp+100h] BYREF
  __int64 *v109; // [rsp+218h] [rbp+110h]
  __int64 v110; // [rsp+220h] [rbp+118h]
  _BYTE v111[16]; // [rsp+228h] [rbp+120h] BYREF
  __int64 *v112; // [rsp+238h] [rbp+130h]
  __int64 v113; // [rsp+240h] [rbp+138h]
  _BYTE v114[16]; // [rsp+248h] [rbp+140h] BYREF
  __int64 *v115; // [rsp+258h] [rbp+150h]
  __int64 v116; // [rsp+260h] [rbp+158h]
  _BYTE v117[16]; // [rsp+268h] [rbp+160h] BYREF
  __int64 *v118; // [rsp+278h] [rbp+170h]
  __int64 v119; // [rsp+280h] [rbp+178h]
  _BYTE v120[16]; // [rsp+288h] [rbp+180h] BYREF
  __int64 *v121; // [rsp+298h] [rbp+190h]
  __int64 v122; // [rsp+2A0h] [rbp+198h]
  _BYTE v123[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 *v124; // [rsp+2B8h] [rbp+1B0h]
  __int64 v125; // [rsp+2C0h] [rbp+1B8h]
  _BYTE v126[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 *v127; // [rsp+2D8h] [rbp+1D0h]
  __int64 v128; // [rsp+2E0h] [rbp+1D8h]
  _OWORD v129[8]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v130; // [rsp+370h] [rbp+268h]
  wchar_t v131[68]; // [rsp+378h] [rbp+270h] BYREF
  __int64 v132; // [rsp+400h] [rbp+2F8h]
  wchar_t v133[68]; // [rsp+408h] [rbp+300h] BYREF
  __int64 v134; // [rsp+490h] [rbp+388h]
  wchar_t v135[68]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v136; // [rsp+520h] [rbp+418h]
  wchar_t v137[68]; // [rsp+528h] [rbp+420h] BYREF
  __int64 v138; // [rsp+5B0h] [rbp+4A8h]
  wchar_t v139[68]; // [rsp+5B8h] [rbp+4B0h] BYREF
  __int64 v140; // [rsp+640h] [rbp+538h]
  wchar_t v141[68]; // [rsp+648h] [rbp+540h] BYREF
  __int64 v142; // [rsp+6D0h] [rbp+5C8h]
  wchar_t v143[68]; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v144[2]; // [rsp+760h] [rbp+658h]
  __int128 v145; // [rsp+768h] [rbp+660h] BYREF
  char v146; // [rsp+778h] [rbp+670h]
  __int64 v147; // [rsp+788h] [rbp+680h] BYREF
  wchar_t v148; // [rsp+790h] [rbp+688h]

  LODWORD(v64) = a1;
  v63 = a7;
  memset_0(v129, 0, 0x480uLL);
  memset_0(&v147, 0, 0x82uLL);
  LOBYTE(Unit) = 0;
  v61 = 0;
  v12 = -1LL;
  v146 = 0;
  v13 = -1LL;
  v145 = 0LL;
  v74 = 0LL;
  do
  {
    ++v13;
  }
  while ( a2[v13] );
  if ( (_DWORD)v13 )
  {
    v36 = 64LL;
    if ( (unsigned int)v13 < 0x40 )
    {
      v36 = (unsigned int)v13;
    }
    LOBYTE(Unit) = (unsigned __int8)memmove(&v147, a2, 2 * v36);
    v14 = aNull_0[4];
  }
  else
  {
    v14 = aNull_0[4];
    v148 = aNull_0[4];
    v147 = *(_QWORD *)L"NULL";
  }
  v15 = 0;
  if ( a6 )
  {
    v16 = v129;
    v17 = a8;
    Unit = (__int64 *)((char *)v63 - (char *)a8);
    v63 = (__int64 *)((char *)v63 - (__int64)a8);
    do
    {
      v18 = *(_WORD **)((char *)Unit + (_QWORD)v17);
      if ( !v18 )
      {
        goto LABEL_11;
      }
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( v18[v19] );
      if ( (_DWORD)v19 )
      {
        v20 = 64LL;
        if ( (unsigned int)v19 < 0x40 )
        {
          v20 = (unsigned int)v19;
        }
        memmove(&v129[9 * v15], v18, 2 * v20);
        v14 = aNull_0[4];
        *((_QWORD *)v16 + 17) = *v17;
        Unit = v63;
      }
      else
      {
LABEL_11:
        *(_QWORD *)v16 = *(_QWORD *)L"NULL";
        *((_WORD *)v16 + 4) = v14;
      }
      ++v15;
      ++v17;
      v16 += 9;
    }
    while ( v15 < a6 );
  }
  if ( !a4 )
  {
    goto LABEL_52;
  }
  if ( *(_WORD *)a4 != 1 )
  {
    goto LABEL_52;
  }
  if ( *(_DWORD *)(a4 + 4) < 4u )
  {
    goto LABEL_52;
  }
  v37 = *(_BYTE *)(a4 + 8);
  v38 = *(_BYTE *)(a4 + 9);
  v39 = *(_BYTE *)(a4 + 10);
  BYTE2(v61) = v39;
  LOBYTE(v61) = v37;
  BYTE1(v61) = v38;
  Unit = RaidAdapterFindUnit(a3, v61);
  v42 = Unit;
  if ( Unit )
  {
    Unit = (__int64 *)Unit[20];
    if ( Unit )
    {
      v145 = *(_OWORD *)((char *)Unit + 90);
    }
    if ( a5 )
    {
      if ( (unsigned int)dword_140177178 > 5 && (qword_140177188 & 0x400000000000LL) != 0 )
      {
        LOBYTE(Unit) = 0;
        if ( (qword_140177190 & 0x400000000000LL) == qword_140177190 )
        {
          v27 = *(const wchar_t **)(a3 + 4784);
          v76 = &v73;
          v73 = 0x1000000LL;
          v78 = &v57;
          v77 = 8LL;
          v57 = 1;
          v79 = 1LL;
          tlgCreate1Sz_wchar_t((__int64)v80, v27);
          v31 = *(_DWORD *)(v28 + 3432);
          v81 = (int *)&v63;
          LODWORD(v62) = *(_DWORD *)(a3 + 56);
          v83 = &v62;
          v85 = a3 + 5128;
          v61 = v64;
          v87 = &v61;
          v32 = -1LL;
          LODWORD(v63) = v31;
          v82 = 4LL;
          v84 = 4LL;
          v86 = 16LL;
          v88 = 4LL;
          do
          {
            ++v32;
          }
          while ( *((_WORD *)&v147 + v32) != (_WORD)v30 );
          v91 = v30;
          v90 = 2 * v32 + 2;
          v89 = &v147;
          v92 = &v60;
          v60 = v37;
          v94 = &v59;
          v93 = 1LL;
          v96 = &v58;
          v59 = v38;
          v95 = 1LL;
          v58 = v39;
          v97 = 1LL;
          v98 = v29;
          v99 = 16LL;
          tlgCreate1Sz_char((__int64)v100, (char *)(v28 + 168));
          tlgCreate1Sz_char((__int64)v101, (char *)(v33 + 177));
          tlgCreate1Sz_char((__int64)v102, (char *)(v34 + 242));
          do
          {
            ++v12;
          }
          while ( *((_BYTE *)&v145 + v12) != (_BYTE)v35 );
          HIDWORD(v104) = v35;
          v103 = (__int64 *)&v145;
          LODWORD(v104) = v12 + 1;
          tlgCreate1Sz_wchar_t((__int64)v105, (const wchar_t *)v129);
          v72 = v130;
          v106 = &v72;
          v107 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v108, v131);
          v71 = v132;
          v109 = &v71;
          v110 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v111, v133);
          v70 = v134;
          v112 = &v70;
          v113 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v114, v135);
          v69 = v136;
          v115 = &v69;
          v116 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v117, v137);
          v68 = v138;
          v118 = &v68;
          v119 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v120, v139);
          v67 = v140;
          v121 = &v67;
          v122 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v123, v141);
          v66 = v142;
          v124 = &v66;
          v125 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v126, v143);
          v128 = 8LL;
          v127 = &v65;
          v26 = (unsigned __int8 *)&dword_140165970;
          v56 = 34;
          goto LABEL_30;
        }
      }
    }
    else if ( (unsigned int)dword_140177178 > 5 )
    {
      LOBYTE(Unit) = tlgKeywordOn(v40, 0x400000000000LL, v41, v42);
      if ( (_BYTE)Unit )
      {
        v43 = *(const wchar_t **)(a3 + 4784);
        v76 = &v65;
        v65 = 0x1000000LL;
        v78 = &v58;
        v77 = 8LL;
        v58 = 1;
        v79 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v80, v43);
        v45 = *(_DWORD *)(v44 + 3432);
        v81 = &v61;
        LODWORD(v62) = *(_DWORD *)(a3 + 56);
        v83 = &v62;
        v85 = a3 + 5128;
        LODWORD(v63) = v64;
        v61 = v45;
        v87 = (int *)&v63;
        v82 = 4LL;
        v84 = 4LL;
        v86 = 16LL;
        v88 = 4LL;
        tlgCreate1Sz_wchar_t((__int64)&v89, (const wchar_t *)&v147);
        v59 = v37;
        v92 = &v59;
        v93 = 1LL;
        v94 = &v60;
        v60 = v38;
        v96 = &v57;
        v95 = 1LL;
        v57 = v39;
        v97 = 1LL;
        v98 = v47;
        v99 = 16LL;
        tlgCreate1Sz_char((__int64)v100, (char *)(v46 + 168));
        tlgCreate1Sz_char((__int64)v101, (char *)(v48 + 177));
        tlgCreate1Sz_char((__int64)v102, (char *)(v49 + 242));
        do
        {
          ++v12;
        }
        while ( *((_BYTE *)&v145 + v12) != (_BYTE)v50 );
        HIDWORD(v104) = v50;
        v103 = (__int64 *)&v145;
        LODWORD(v104) = v12 + 1;
        tlgCreate1Sz_wchar_t((__int64)v105, (const wchar_t *)v129);
        v66 = v130;
        v106 = &v66;
        v107 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v108, v131);
        v67 = v132;
        v109 = &v67;
        v110 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v111, v133);
        v68 = v134;
        v112 = &v68;
        v113 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v114, v135);
        v69 = v136;
        v115 = &v69;
        v116 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v117, v137);
        v70 = v138;
        v118 = &v70;
        v119 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v120, v139);
        v71 = v140;
        v121 = &v71;
        v122 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v123, v141);
        v72 = v142;
        v124 = &v72;
        v125 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v126, v143);
        v127 = &v73;
        v73 = *(_QWORD *)v144;
        v128 = 8LL;
        LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v144, byte_140168512, v51, v52, v54, v55, 0x22u, v75);
      }
    }
  }
  else
  {
LABEL_52:
    if ( (unsigned int)dword_140177178 > 5 && (qword_140177188 & 0x400000000000LL) != 0 )
    {
      LOBYTE(Unit) = 0;
      if ( (qword_140177190 & 0x400000000000LL) == qword_140177190 )
      {
        v21 = *(const wchar_t **)(a3 + 4784);
        v76 = &v73;
        v73 = 0x1000000LL;
        v78 = &v57;
        v77 = 8LL;
        v57 = 1;
        v79 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v80, v21);
        v23 = *(_DWORD *)(a3 + 4340);
        v81 = (int *)&v63;
        LODWORD(v62) = *(_DWORD *)(a3 + 56);
        v83 = &v62;
        v85 = a3 + 5128;
        v61 = v64;
        v87 = &v61;
        LODWORD(v63) = v23;
        v82 = 4LL;
        v84 = 4LL;
        v86 = 16LL;
        v88 = 4LL;
        do
        {
          ++v12;
        }
        while ( *((_WORD *)&v147 + v12) != (_WORD)v22 );
        v91 = v22;
        v89 = &v147;
        v90 = 2 * v12 + 2;
        tlgCreate1Sz_wchar_t((__int64)&v92, (const wchar_t *)v129);
        v72 = v130;
        v94 = (char *)&v72;
        v95 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)&v96, v131);
        v71 = v132;
        v98 = &v71;
        v99 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v100, v133);
        v70 = v134;
        v101[0] = &v70;
        v101[1] = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v102, v135);
        v69 = v136;
        v103 = &v69;
        v104 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v105, v137);
        v68 = v138;
        v106 = &v68;
        v107 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v108, v139);
        v67 = v140;
        v109 = &v67;
        v110 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v111, v141);
        v66 = v142;
        v112 = &v66;
        v113 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v114, v143);
        v116 = 8LL;
        v115 = &v65;
        v26 = (unsigned __int8 *)&unk_1401691F7;
        v56 = 26;
LABEL_30:
        v65 = *(_QWORD *)v144;
        LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v144, v26, v24, v25, v54, v55, v56, v75);
      }
    }
  }
  return (char)Unit;
}
