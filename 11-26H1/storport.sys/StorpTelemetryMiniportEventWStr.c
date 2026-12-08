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
  const wchar_t *v41; // rdx
  __int64 v42; // r9
  int v43; // ecx
  __int64 v44; // r9
  __int64 *v45; // r10
  __int64 v46; // r9
  __int64 v47; // r9
  int v48; // r11d
  __int64 v49; // r8
  __int64 v50; // r9
  int v52; // [rsp+28h] [rbp-E0h]
  int v53; // [rsp+30h] [rbp-D8h]
  ULONG v54; // [rsp+38h] [rbp-D0h]
  char v55; // [rsp+48h] [rbp-C0h] BYREF
  char v56; // [rsp+49h] [rbp-BFh] BYREF
  char v57; // [rsp+4Ah] [rbp-BEh] BYREF
  char v58; // [rsp+4Bh] [rbp-BDh] BYREF
  int v59; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v60; // [rsp+50h] [rbp-B8h] BYREF
  __int64 *v61; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v62; // [rsp+60h] [rbp-A8h]
  __int64 v63; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v64; // [rsp+70h] [rbp-98h] BYREF
  __int64 v65; // [rsp+78h] [rbp-90h] BYREF
  __int64 v66; // [rsp+80h] [rbp-88h] BYREF
  __int64 v67; // [rsp+88h] [rbp-80h] BYREF
  __int64 v68; // [rsp+90h] [rbp-78h] BYREF
  __int64 v69; // [rsp+98h] [rbp-70h] BYREF
  __int64 v70; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v72; // [rsp+B0h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v73[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v74; // [rsp+E8h] [rbp-20h]
  __int64 v75; // [rsp+F0h] [rbp-18h]
  char *v76; // [rsp+F8h] [rbp-10h]
  __int64 v77; // [rsp+100h] [rbp-8h]
  _BYTE v78[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v79; // [rsp+118h] [rbp+10h]
  __int64 v80; // [rsp+120h] [rbp+18h]
  __int64 *v81; // [rsp+128h] [rbp+20h]
  __int64 v82; // [rsp+130h] [rbp+28h]
  __int64 v83; // [rsp+138h] [rbp+30h]
  __int64 v84; // [rsp+140h] [rbp+38h]
  int *v85; // [rsp+148h] [rbp+40h]
  __int64 v86; // [rsp+150h] [rbp+48h]
  __int64 *v87; // [rsp+158h] [rbp+50h] BYREF
  int v88; // [rsp+160h] [rbp+58h]
  int v89; // [rsp+164h] [rbp+5Ch]
  char *v90; // [rsp+168h] [rbp+60h] BYREF
  __int64 v91; // [rsp+170h] [rbp+68h]
  char *v92; // [rsp+178h] [rbp+70h]
  __int64 v93; // [rsp+180h] [rbp+78h]
  char *v94; // [rsp+188h] [rbp+80h] BYREF
  __int64 v95; // [rsp+190h] [rbp+88h]
  __int64 *v96; // [rsp+198h] [rbp+90h]
  __int64 v97; // [rsp+1A0h] [rbp+98h]
  _BYTE v98[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v99[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _BYTE v100[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 *v101; // [rsp+1D8h] [rbp+D0h]
  __int64 v102; // [rsp+1E0h] [rbp+D8h]
  _BYTE v103[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  __int64 *v104; // [rsp+1F8h] [rbp+F0h]
  __int64 v105; // [rsp+200h] [rbp+F8h]
  _BYTE v106[16]; // [rsp+208h] [rbp+100h] BYREF
  __int64 *v107; // [rsp+218h] [rbp+110h]
  __int64 v108; // [rsp+220h] [rbp+118h]
  _BYTE v109[16]; // [rsp+228h] [rbp+120h] BYREF
  __int64 *v110; // [rsp+238h] [rbp+130h]
  __int64 v111; // [rsp+240h] [rbp+138h]
  _BYTE v112[16]; // [rsp+248h] [rbp+140h] BYREF
  __int64 *v113; // [rsp+258h] [rbp+150h]
  __int64 v114; // [rsp+260h] [rbp+158h]
  _BYTE v115[16]; // [rsp+268h] [rbp+160h] BYREF
  __int64 *v116; // [rsp+278h] [rbp+170h]
  __int64 v117; // [rsp+280h] [rbp+178h]
  _BYTE v118[16]; // [rsp+288h] [rbp+180h] BYREF
  __int64 *v119; // [rsp+298h] [rbp+190h]
  __int64 v120; // [rsp+2A0h] [rbp+198h]
  _BYTE v121[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __int64 *v122; // [rsp+2B8h] [rbp+1B0h]
  __int64 v123; // [rsp+2C0h] [rbp+1B8h]
  _BYTE v124[16]; // [rsp+2C8h] [rbp+1C0h] BYREF
  __int64 *v125; // [rsp+2D8h] [rbp+1D0h]
  __int64 v126; // [rsp+2E0h] [rbp+1D8h]
  _OWORD v127[8]; // [rsp+2E8h] [rbp+1E0h] BYREF
  __int64 v128; // [rsp+370h] [rbp+268h]
  wchar_t v129[68]; // [rsp+378h] [rbp+270h] BYREF
  __int64 v130; // [rsp+400h] [rbp+2F8h]
  wchar_t v131[68]; // [rsp+408h] [rbp+300h] BYREF
  __int64 v132; // [rsp+490h] [rbp+388h]
  wchar_t v133[68]; // [rsp+498h] [rbp+390h] BYREF
  __int64 v134; // [rsp+520h] [rbp+418h]
  wchar_t v135[68]; // [rsp+528h] [rbp+420h] BYREF
  __int64 v136; // [rsp+5B0h] [rbp+4A8h]
  wchar_t v137[68]; // [rsp+5B8h] [rbp+4B0h] BYREF
  __int64 v138; // [rsp+640h] [rbp+538h]
  wchar_t v139[68]; // [rsp+648h] [rbp+540h] BYREF
  __int64 v140; // [rsp+6D0h] [rbp+5C8h]
  wchar_t v141[68]; // [rsp+6D8h] [rbp+5D0h] BYREF
  int v142[2]; // [rsp+760h] [rbp+658h]
  __int128 v143; // [rsp+768h] [rbp+660h] BYREF
  char v144; // [rsp+778h] [rbp+670h]
  __int64 v145; // [rsp+788h] [rbp+680h] BYREF
  wchar_t v146; // [rsp+790h] [rbp+688h]

  LODWORD(v62) = a1;
  v61 = a7;
  memset_0(v127, 0, 0x480uLL);
  memset_0(&v145, 0, 0x82uLL);
  LOBYTE(Unit) = 0;
  v59 = 0;
  v12 = -1LL;
  v144 = 0;
  v13 = -1LL;
  v143 = 0LL;
  v72 = 0LL;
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
    LOBYTE(Unit) = (unsigned __int8)memmove(&v145, a2, 2 * v36);
    v14 = aNull_0[4];
  }
  else
  {
    v14 = aNull_0[4];
    v146 = aNull_0[4];
    v145 = *(_QWORD *)L"NULL";
  }
  v15 = 0;
  if ( a6 )
  {
    v16 = v127;
    v17 = a8;
    Unit = (__int64 *)((char *)v61 - (char *)a8);
    v61 = (__int64 *)((char *)v61 - (__int64)a8);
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
        memmove(&v127[9 * v15], v18, 2 * v20);
        v14 = aNull_0[4];
        *((_QWORD *)v16 + 17) = *v17;
        Unit = v61;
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
  if ( a4
    && *(_WORD *)a4 == 1
    && *(_DWORD *)(a4 + 4) >= 4u
    && (v37 = *(_BYTE *)(a4 + 8),
        v38 = *(_BYTE *)(a4 + 9),
        v39 = *(_BYTE *)(a4 + 10),
        BYTE2(v59) = v39,
        LOBYTE(v59) = v37,
        BYTE1(v59) = v38,
        (Unit = RaidAdapterFindUnit(a3, v59)) != 0LL) )
  {
    Unit = (__int64 *)Unit[20];
    if ( Unit )
    {
      v143 = *(_OWORD *)((char *)Unit + 90);
    }
    if ( a5 )
    {
      if ( (unsigned int)dword_140177178 > 5 && (qword_140177188 & 0x400000000000LL) != 0 )
      {
        LOBYTE(Unit) = 0;
        if ( (qword_140177190 & 0x400000000000LL) == qword_140177190 )
        {
          v27 = *(const wchar_t **)(a3 + 4784);
          v74 = &v71;
          v71 = 0x1000000LL;
          v76 = &v55;
          v75 = 8LL;
          v55 = 1;
          v77 = 1LL;
          tlgCreate1Sz_wchar_t((__int64)v78, v27);
          v31 = *(_DWORD *)(v28 + 3432);
          v79 = (int *)&v61;
          LODWORD(v60) = *(_DWORD *)(a3 + 56);
          v81 = &v60;
          v83 = a3 + 5128;
          v59 = v62;
          v85 = &v59;
          v32 = -1LL;
          LODWORD(v61) = v31;
          v80 = 4LL;
          v82 = 4LL;
          v84 = 16LL;
          v86 = 4LL;
          do
          {
            ++v32;
          }
          while ( *((_WORD *)&v145 + v32) != (_WORD)v30 );
          v89 = v30;
          v88 = 2 * v32 + 2;
          v87 = &v145;
          v90 = &v58;
          v58 = v37;
          v92 = &v57;
          v91 = 1LL;
          v94 = &v56;
          v57 = v38;
          v93 = 1LL;
          v56 = v39;
          v95 = 1LL;
          v96 = v29;
          v97 = 16LL;
          tlgCreate1Sz_char((__int64)v98, (char *)(v28 + 168));
          tlgCreate1Sz_char((__int64)v99, (char *)(v33 + 177));
          tlgCreate1Sz_char((__int64)v100, (char *)(v34 + 242));
          do
          {
            ++v12;
          }
          while ( *((_BYTE *)&v143 + v12) != (_BYTE)v35 );
          HIDWORD(v102) = v35;
          v101 = (__int64 *)&v143;
          LODWORD(v102) = v12 + 1;
          tlgCreate1Sz_wchar_t((__int64)v103, (const wchar_t *)v127);
          v70 = v128;
          v104 = &v70;
          v105 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v106, v129);
          v69 = v130;
          v107 = &v69;
          v108 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v109, v131);
          v68 = v132;
          v110 = &v68;
          v111 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v112, v133);
          v67 = v134;
          v113 = &v67;
          v114 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v115, v135);
          v66 = v136;
          v116 = &v66;
          v117 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v118, v137);
          v65 = v138;
          v119 = &v65;
          v120 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v121, v139);
          v64 = v140;
          v122 = &v64;
          v123 = 8LL;
          tlgCreate1Sz_wchar_t((__int64)v124, v141);
          v126 = 8LL;
          v125 = &v63;
          v26 = (unsigned __int8 *)&dword_140165970;
          v54 = 34;
          goto LABEL_30;
        }
      }
    }
    else if ( (unsigned int)dword_140177178 > 5 )
    {
      LOBYTE(Unit) = tlgKeywordOn(v40, 0x400000000000LL);
      if ( (_BYTE)Unit )
      {
        v41 = *(const wchar_t **)(a3 + 4784);
        v74 = &v63;
        v63 = 0x1000000LL;
        v76 = &v56;
        v75 = 8LL;
        v56 = 1;
        v77 = 1LL;
        tlgCreate1Sz_wchar_t((__int64)v78, v41);
        v43 = *(_DWORD *)(v42 + 3432);
        v79 = &v59;
        LODWORD(v60) = *(_DWORD *)(a3 + 56);
        v81 = &v60;
        v83 = a3 + 5128;
        LODWORD(v61) = v62;
        v59 = v43;
        v85 = (int *)&v61;
        v80 = 4LL;
        v82 = 4LL;
        v84 = 16LL;
        v86 = 4LL;
        tlgCreate1Sz_wchar_t((__int64)&v87, (const wchar_t *)&v145);
        v57 = v37;
        v90 = &v57;
        v91 = 1LL;
        v92 = &v58;
        v58 = v38;
        v94 = &v55;
        v93 = 1LL;
        v55 = v39;
        v95 = 1LL;
        v96 = v45;
        v97 = 16LL;
        tlgCreate1Sz_char((__int64)v98, (char *)(v44 + 168));
        tlgCreate1Sz_char((__int64)v99, (char *)(v46 + 177));
        tlgCreate1Sz_char((__int64)v100, (char *)(v47 + 242));
        do
        {
          ++v12;
        }
        while ( *((_BYTE *)&v143 + v12) != (_BYTE)v48 );
        HIDWORD(v102) = v48;
        v101 = (__int64 *)&v143;
        LODWORD(v102) = v12 + 1;
        tlgCreate1Sz_wchar_t((__int64)v103, (const wchar_t *)v127);
        v64 = v128;
        v104 = &v64;
        v105 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v106, v129);
        v65 = v130;
        v107 = &v65;
        v108 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v109, v131);
        v66 = v132;
        v110 = &v66;
        v111 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v112, v133);
        v67 = v134;
        v113 = &v67;
        v114 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v115, v135);
        v68 = v136;
        v116 = &v68;
        v117 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v118, v137);
        v69 = v138;
        v119 = &v69;
        v120 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v121, v139);
        v70 = v140;
        v122 = &v70;
        v123 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v124, v141);
        v125 = &v71;
        v71 = *(_QWORD *)v142;
        v126 = 8LL;
        LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v142, byte_140168512, v49, v50, v52, v53, 0x22u, v73);
      }
    }
  }
  else if ( (unsigned int)dword_140177178 > 5 && (qword_140177188 & 0x400000000000LL) != 0 )
  {
    LOBYTE(Unit) = 0;
    if ( (qword_140177190 & 0x400000000000LL) == qword_140177190 )
    {
      v21 = *(const wchar_t **)(a3 + 4784);
      v74 = &v71;
      v71 = 0x1000000LL;
      v76 = &v55;
      v75 = 8LL;
      v55 = 1;
      v77 = 1LL;
      tlgCreate1Sz_wchar_t((__int64)v78, v21);
      v23 = *(_DWORD *)(a3 + 4340);
      v79 = (int *)&v61;
      LODWORD(v60) = *(_DWORD *)(a3 + 56);
      v81 = &v60;
      v83 = a3 + 5128;
      v59 = v62;
      v85 = &v59;
      LODWORD(v61) = v23;
      v80 = 4LL;
      v82 = 4LL;
      v84 = 16LL;
      v86 = 4LL;
      do
      {
        ++v12;
      }
      while ( *((_WORD *)&v145 + v12) != (_WORD)v22 );
      v89 = v22;
      v87 = &v145;
      v88 = 2 * v12 + 2;
      tlgCreate1Sz_wchar_t((__int64)&v90, (const wchar_t *)v127);
      v70 = v128;
      v92 = (char *)&v70;
      v93 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)&v94, v129);
      v69 = v130;
      v96 = &v69;
      v97 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v98, v131);
      v68 = v132;
      v99[0] = &v68;
      v99[1] = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v100, v133);
      v67 = v134;
      v101 = &v67;
      v102 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v103, v135);
      v66 = v136;
      v104 = &v66;
      v105 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v106, v137);
      v65 = v138;
      v107 = &v65;
      v108 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v109, v139);
      v64 = v140;
      v110 = &v64;
      v111 = 8LL;
      tlgCreate1Sz_wchar_t((__int64)v112, v141);
      v114 = 8LL;
      v113 = &v63;
      v26 = (unsigned __int8 *)&unk_1401691F7;
      v54 = 26;
LABEL_30:
      v63 = *(_QWORD *)v142;
      LOBYTE(Unit) = tlgWriteEx_EtwWriteEx(*(__int64 *)v142, v26, v24, v25, v52, v53, v54, v73);
    }
  }
  return (char)Unit;
}
