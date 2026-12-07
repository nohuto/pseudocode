/*
 * XREFs of NtfsTelemetrySendVolumePerfData
 * Callers:
 *     NtfsIoPerfSendVolumeData
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetrySendVolumePerfData(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  unsigned __int16 i; // di
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // al
  int v12; // edx
  int v13; // ecx
  const WCHAR *v14; // rdx
  bool v15; // al
  __int64 v16; // r10
  __int64 v17; // r11
  int v18; // ecx
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  __int64 v27; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  int v31; // [rsp+58h] [rbp-B0h] BYREF
  int v32; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  __int64 v36; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+80h] [rbp-88h] BYREF
  __int64 v38; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+90h] [rbp-78h] BYREF
  __int64 v40; // [rsp+98h] [rbp-70h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v42; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v46; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v47; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-30h] BYREF
  _EVENT_DATA_DESCRIPTOR v49; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  __int64 v52; // [rsp+118h] [rbp+10h]
  __int64 v53; // [rsp+120h] [rbp+18h]
  __int64 *v54; // [rsp+128h] [rbp+20h]
  __int64 v55; // [rsp+130h] [rbp+28h]
  __int64 v56; // [rsp+138h] [rbp+30h]
  __int64 v57; // [rsp+140h] [rbp+38h]
  __int64 v58; // [rsp+148h] [rbp+40h]
  __int64 v59; // [rsp+150h] [rbp+48h]
  __int64 *v60; // [rsp+158h] [rbp+50h]
  __int64 v61; // [rsp+160h] [rbp+58h]
  __int64 v62; // [rsp+168h] [rbp+60h]
  __int64 v63; // [rsp+170h] [rbp+68h]
  _DWORD *v64; // [rsp+178h] [rbp+70h]
  __int64 v65; // [rsp+180h] [rbp+78h]
  __int64 v66; // [rsp+188h] [rbp+80h]
  _DWORD v67[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v68; // [rsp+198h] [rbp+90h]
  __int64 v69; // [rsp+1A0h] [rbp+98h]
  __int64 v70; // [rsp+1A8h] [rbp+A0h]
  _DWORD v71[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v72; // [rsp+1B8h] [rbp+B0h]
  __int64 v73; // [rsp+1C0h] [rbp+B8h]
  __int64 v74; // [rsp+1C8h] [rbp+C0h]
  _DWORD v75[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v76; // [rsp+1D8h] [rbp+D0h]
  __int64 v77; // [rsp+1E0h] [rbp+D8h]
  __int64 v78; // [rsp+1E8h] [rbp+E0h]
  _DWORD v79[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  char *v80; // [rsp+1F8h] [rbp+F0h]
  __int64 v81; // [rsp+200h] [rbp+F8h]
  int *v82; // [rsp+208h] [rbp+100h]
  __int64 v83; // [rsp+210h] [rbp+108h]
  char *v84; // [rsp+218h] [rbp+110h]
  __int64 v85; // [rsp+220h] [rbp+118h]
  int *v86; // [rsp+228h] [rbp+120h]
  __int64 v87; // [rsp+230h] [rbp+128h]
  __int64 *v88; // [rsp+238h] [rbp+130h]
  __int64 v89; // [rsp+240h] [rbp+138h]
  _BYTE v90[16]; // [rsp+248h] [rbp+140h] BYREF
  __int64 *v91; // [rsp+258h] [rbp+150h]
  __int64 v92; // [rsp+260h] [rbp+158h]
  __int64 *v93; // [rsp+268h] [rbp+160h]
  __int64 v94; // [rsp+270h] [rbp+168h]
  __int64 *v95; // [rsp+278h] [rbp+170h]
  __int64 v96; // [rsp+280h] [rbp+178h]
  __int64 *v97; // [rsp+288h] [rbp+180h]
  __int64 v98; // [rsp+290h] [rbp+188h]
  __int64 *v99; // [rsp+298h] [rbp+190h]
  __int64 v100; // [rsp+2A0h] [rbp+198h]
  __int64 *v101; // [rsp+2A8h] [rbp+1A0h]
  __int64 v102; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v103; // [rsp+2B8h] [rbp+1B0h]
  __int64 v104; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v105; // [rsp+2C8h] [rbp+1C0h]
  __int64 v106; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v107; // [rsp+2D8h] [rbp+1D0h]
  __int64 v108; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v109; // [rsp+2E8h] [rbp+1E0h]
  __int64 v110; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v111; // [rsp+2F8h] [rbp+1F0h]
  __int64 v112; // [rsp+300h] [rbp+1F8h]
  __int64 *v113; // [rsp+308h] [rbp+200h]
  __int64 v114; // [rsp+310h] [rbp+208h]
  __int64 *v115; // [rsp+318h] [rbp+210h]
  __int64 v116; // [rsp+320h] [rbp+218h]
  __int64 *v117; // [rsp+328h] [rbp+220h]
  __int64 v118; // [rsp+330h] [rbp+228h]
  char *v119; // [rsp+338h] [rbp+230h]
  __int64 v120; // [rsp+340h] [rbp+238h]
  void *v121; // [rsp+348h] [rbp+240h]
  int v122; // [rsp+350h] [rbp+248h]
  int v123; // [rsp+354h] [rbp+24Ch]
  __int64 *v124; // [rsp+358h] [rbp+250h]
  __int64 v125; // [rsp+360h] [rbp+258h]
  __int64 v126; // [rsp+368h] [rbp+260h]
  int v127; // [rsp+370h] [rbp+268h]
  int v128; // [rsp+374h] [rbp+26Ch]
  char *v129; // [rsp+378h] [rbp+270h]
  __int64 v130; // [rsp+380h] [rbp+278h]
  __int64 v131; // [rsp+388h] [rbp+280h]
  int v132; // [rsp+390h] [rbp+288h]
  int v133; // [rsp+394h] [rbp+28Ch]
  __int64 *v134; // [rsp+398h] [rbp+290h]
  __int64 v135; // [rsp+3A0h] [rbp+298h]
  __int64 v136; // [rsp+3A8h] [rbp+2A0h]
  int v137; // [rsp+3B0h] [rbp+2A8h]
  int v138; // [rsp+3B4h] [rbp+2ACh]
  char *v139; // [rsp+3B8h] [rbp+2B0h]
  __int64 v140; // [rsp+3C0h] [rbp+2B8h]
  __int64 v141; // [rsp+3C8h] [rbp+2C0h]
  int v142; // [rsp+3D0h] [rbp+2C8h]
  int v143; // [rsp+3D4h] [rbp+2CCh]
  _UNKNOWN *retaddr; // [rsp+410h] [rbp+308h] BYREF

  v2 = &retaddr;
  for ( i = 0; i < (unsigned __int16)dword_1400989D8; ++i )
  {
    v5 = IoPerfGlobalContext;
    v6 = qword_140098B28;
    v2 = *(_UNKNOWN ***)(IoPerfGlobalContext + 48LL * i + 16);
    if ( *(_QWORD *)(448LL * i + qword_140098B28 + 40) > (__int64)v2 && (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v2) = tlgKeywordOn((__int64)&dword_1400961B8, 0x200000000000LL);
      if ( (_BYTE)v2 )
      {
        v34 = 0x1000000LL;
        v50 = &v34;
        v52 = a2 + 7824;
        LODWORD(v30) = *(_DWORD *)(a2 + 8536);
        v54 = &v30;
        v56 = a2 + 8512;
        v58 = a2 + 8528;
        v8 = *(_DWORD *)(a2 + 4) & 0xC00;
        v51 = 8LL;
        v53 = 16LL;
        v55 = 4LL;
        v57 = 16LL;
        v59 = 8LL;
        if ( v8 != 2048 && (v9 = *(_QWORD *)(a2 + 248)) != 0 && (v10 = *(_QWORD *)(v9 + 16)) != 0 )
        {
          v11 = BYTE1(*(_DWORD *)(v10 + 48)) & 1;
        }
        else
        {
          v11 = 0;
        }
        v12 = *(_DWORD *)(a2 + 6660);
        v13 = 0;
        LOBYTE(v27) = v11;
        v60 = &v27;
        v62 = a2 + 7808;
        v64 = v67;
        v66 = *(_QWORD *)(a2 + 6672);
        v67[0] = *(unsigned __int16 *)(a2 + 6664);
        v68 = v71;
        v70 = *(_QWORD *)(a2 + 6688);
        v71[0] = *(unsigned __int16 *)(a2 + 6680);
        v72 = v75;
        v74 = *(_QWORD *)(a2 + 6704);
        v75[0] = *(unsigned __int16 *)(a2 + 6696);
        v76 = v79;
        v78 = *(_QWORD *)(a2 + 6720);
        v79[0] = *(unsigned __int16 *)(a2 + 6712);
        v61 = 1LL;
        v63 = 16LL;
        v80 = (char *)&v30 + 4;
        if ( (unsigned int)(v12 - 1) <= 0x13 )
        {
          v13 = v12;
        }
        v14 = (&NtfsIoTypeStringMap)[v7];
        v31 = *(_DWORD *)(a2 + 6792);
        v82 = &v31;
        v15 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        HIDWORD(v30) = v13;
        BYTE1(v27) = v15;
        v65 = 2LL;
        v84 = (char *)&v27 + 1;
        v86 = &v32;
        v35 = qword_140098B50;
        v88 = &v35;
        v67[1] = 0;
        v69 = 2LL;
        v71[1] = 0;
        v73 = 2LL;
        v75[1] = 0;
        v77 = 2LL;
        v79[1] = 0;
        v81 = 4LL;
        v83 = 4LL;
        v85 = 1LL;
        v32 = 5;
        v87 = 4LL;
        v89 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v90, v14);
        v91 = &v36;
        v37 = *(_QWORD *)(v5 + 8 * v16 + 24);
        v36 = qword_140098B48;
        v92 = 8LL;
        v93 = &v37;
        LODWORD(v33) = *(_DWORD *)(v17 + v6 + 440);
        v95 = &v33;
        v38 = *(_QWORD *)(v17 + v6 + 40);
        v97 = &v38;
        v39 = *(_QWORD *)(v17 + v6 + 48);
        v99 = &v39;
        v40 = *(_QWORD *)(v17 + v6 + 416);
        v101 = &v40;
        v41 = *(_QWORD *)(v17 + v6 + 432);
        v103 = &v41;
        v42 = *(_QWORD *)(v17 + v6 + 408);
        v105 = &v42;
        v43 = *(_QWORD *)(v17 + v6 + 424);
        v107 = &v43;
        v44 = *(_QWORD *)(v17 + v6 + 56);
        v109 = &v44;
        v45 = *(_QWORD *)(v17 + v6 + 288);
        v111 = &v45;
        v46 = *(_QWORD *)(v17 + v6 + 296);
        v113 = &v46;
        v47 = *(_QWORD *)(v17 + v6 + 168);
        v115 = &v47;
        v48 = *(_QWORD *)(v17 + v6 + 280);
        v117 = &v48;
        WORD2(v27) = WORD1(qword_140098900[0]);
        v119 = (char *)&v27 + 4;
        v122 = 8 * WORD1(qword_140098900[0]);
        v121 = &unk_140098908;
        v18 = *(unsigned __int16 *)(v17 + v6 + 36);
        v124 = &v28;
        v19 = *(_QWORD *)(v17 + v6);
        LOWORD(v28) = v18;
        v126 = v19;
        v94 = 8LL;
        v96 = 4LL;
        v98 = 8LL;
        v100 = 8LL;
        v102 = 8LL;
        v104 = 8LL;
        v106 = 8LL;
        v108 = 8LL;
        v110 = 8LL;
        v112 = 8LL;
        v114 = 8LL;
        v116 = 8LL;
        v118 = 8LL;
        v120 = 2LL;
        v123 = 0;
        v125 = 2LL;
        v127 = 8 * v18;
        v20 = *(unsigned __int16 *)(v17 + v6 + 32);
        v129 = (char *)&v28 + 4;
        v21 = *(_QWORD *)(v17 + v6 + 16);
        WORD2(v28) = v20;
        v131 = v21;
        v132 = 8 * v20;
        v22 = *(unsigned __int16 *)(v17 + v6 + 34);
        v134 = &v29;
        v23 = *(_QWORD *)(v17 + v6 + 8);
        LOWORD(v29) = v22;
        v136 = v23;
        v137 = 8 * v22;
        v24 = *(unsigned __int16 *)(v17 + v6 + 38);
        v139 = (char *)&v29 + 4;
        v25 = *(_QWORD *)(v17 + v6 + 24);
        WORD2(v29) = v24;
        v141 = v25;
        v142 = 8 * v24;
        v128 = 0;
        v130 = 2LL;
        v133 = 0;
        v135 = 2LL;
        v138 = 0;
        v140 = 2LL;
        v143 = 0;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1400961B8,
                       byte_14007140B,
                       0LL,
                       0LL,
                       0x2Fu,
                       &v49,
                       v27,
                       v28,
                       v29,
                       v30);
      }
    }
  }
  return (char)v2;
}
