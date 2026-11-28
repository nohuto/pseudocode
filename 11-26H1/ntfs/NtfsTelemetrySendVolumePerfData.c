/*
 * XREFs of NtfsTelemetrySendVolumePerfData @ 0x1400F8B6C
 * Callers:
 *     NtfsIoPerfSendVolumeData @ 0x1401C2330 (NtfsIoPerfSendVolumeData.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1400367BC (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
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
  char v27; // [rsp+38h] [rbp-D0h] BYREF
  bool v28; // [rsp+39h] [rbp-CFh] BYREF
  __int16 v29; // [rsp+3Ch] [rbp-CCh] BYREF
  __int16 v30; // [rsp+40h] [rbp-C8h] BYREF
  __int16 v31; // [rsp+44h] [rbp-C4h] BYREF
  int v32; // [rsp+48h] [rbp-C0h] BYREF
  int v33; // [rsp+4Ch] [rbp-BCh] BYREF
  int v34; // [rsp+50h] [rbp-B8h] BYREF
  int v35; // [rsp+54h] [rbp-B4h] BYREF
  int v36; // [rsp+58h] [rbp-B0h] BYREF
  int v37; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v48; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v51; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v52; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v53; // [rsp+D8h] [rbp-30h] BYREF
  char v54[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v55; // [rsp+108h] [rbp+0h]
  __int64 v56; // [rsp+110h] [rbp+8h]
  __int64 v57; // [rsp+118h] [rbp+10h]
  __int64 v58; // [rsp+120h] [rbp+18h]
  int *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  __int64 v61; // [rsp+138h] [rbp+30h]
  __int64 v62; // [rsp+140h] [rbp+38h]
  __int64 v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  char *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h]
  __int64 v67; // [rsp+168h] [rbp+60h]
  __int64 v68; // [rsp+170h] [rbp+68h]
  _DWORD *v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h]
  __int64 v71; // [rsp+188h] [rbp+80h]
  _DWORD v72[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v73; // [rsp+198h] [rbp+90h]
  __int64 v74; // [rsp+1A0h] [rbp+98h]
  __int64 v75; // [rsp+1A8h] [rbp+A0h]
  _DWORD v76[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v77; // [rsp+1B8h] [rbp+B0h]
  __int64 v78; // [rsp+1C0h] [rbp+B8h]
  __int64 v79; // [rsp+1C8h] [rbp+C0h]
  _DWORD v80[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  _DWORD *v81; // [rsp+1D8h] [rbp+D0h]
  __int64 v82; // [rsp+1E0h] [rbp+D8h]
  __int64 v83; // [rsp+1E8h] [rbp+E0h]
  _DWORD v84[2]; // [rsp+1F0h] [rbp+E8h] BYREF
  int *v85; // [rsp+1F8h] [rbp+F0h]
  __int64 v86; // [rsp+200h] [rbp+F8h]
  int *v87; // [rsp+208h] [rbp+100h]
  __int64 v88; // [rsp+210h] [rbp+108h]
  bool *v89; // [rsp+218h] [rbp+110h]
  __int64 v90; // [rsp+220h] [rbp+118h]
  int *v91; // [rsp+228h] [rbp+120h]
  __int64 v92; // [rsp+230h] [rbp+128h]
  __int64 *v93; // [rsp+238h] [rbp+130h]
  __int64 v94; // [rsp+240h] [rbp+138h]
  char v95[16]; // [rsp+248h] [rbp+140h] BYREF
  __int64 *v96; // [rsp+258h] [rbp+150h]
  __int64 v97; // [rsp+260h] [rbp+158h]
  __int64 *v98; // [rsp+268h] [rbp+160h]
  __int64 v99; // [rsp+270h] [rbp+168h]
  __int64 *v100; // [rsp+278h] [rbp+170h]
  __int64 v101; // [rsp+280h] [rbp+178h]
  __int64 *v102; // [rsp+288h] [rbp+180h]
  __int64 v103; // [rsp+290h] [rbp+188h]
  __int64 *v104; // [rsp+298h] [rbp+190h]
  __int64 v105; // [rsp+2A0h] [rbp+198h]
  __int64 *v106; // [rsp+2A8h] [rbp+1A0h]
  __int64 v107; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v108; // [rsp+2B8h] [rbp+1B0h]
  __int64 v109; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v110; // [rsp+2C8h] [rbp+1C0h]
  __int64 v111; // [rsp+2D0h] [rbp+1C8h]
  __int64 *v112; // [rsp+2D8h] [rbp+1D0h]
  __int64 v113; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v114; // [rsp+2E8h] [rbp+1E0h]
  __int64 v115; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v116; // [rsp+2F8h] [rbp+1F0h]
  __int64 v117; // [rsp+300h] [rbp+1F8h]
  __int64 *v118; // [rsp+308h] [rbp+200h]
  __int64 v119; // [rsp+310h] [rbp+208h]
  __int64 *v120; // [rsp+318h] [rbp+210h]
  __int64 v121; // [rsp+320h] [rbp+218h]
  __int64 *v122; // [rsp+328h] [rbp+220h]
  __int64 v123; // [rsp+330h] [rbp+228h]
  __int16 *v124; // [rsp+338h] [rbp+230h]
  __int64 v125; // [rsp+340h] [rbp+238h]
  void *v126; // [rsp+348h] [rbp+240h]
  int v127; // [rsp+350h] [rbp+248h]
  int v128; // [rsp+354h] [rbp+24Ch]
  __int16 *v129; // [rsp+358h] [rbp+250h]
  __int64 v130; // [rsp+360h] [rbp+258h]
  __int64 v131; // [rsp+368h] [rbp+260h]
  int v132; // [rsp+370h] [rbp+268h]
  int v133; // [rsp+374h] [rbp+26Ch]
  __int16 *v134; // [rsp+378h] [rbp+270h]
  __int64 v135; // [rsp+380h] [rbp+278h]
  __int64 v136; // [rsp+388h] [rbp+280h]
  int v137; // [rsp+390h] [rbp+288h]
  int v138; // [rsp+394h] [rbp+28Ch]
  int *v139; // [rsp+398h] [rbp+290h]
  __int64 v140; // [rsp+3A0h] [rbp+298h]
  __int64 v141; // [rsp+3A8h] [rbp+2A0h]
  int v142; // [rsp+3B0h] [rbp+2A8h]
  int v143; // [rsp+3B4h] [rbp+2ACh]
  int *v144; // [rsp+3B8h] [rbp+2B0h]
  __int64 v145; // [rsp+3C0h] [rbp+2B8h]
  __int64 v146; // [rsp+3C8h] [rbp+2C0h]
  int v147; // [rsp+3D0h] [rbp+2C8h]
  int v148; // [rsp+3D4h] [rbp+2CCh]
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
        v39 = 0x1000000LL;
        v55 = &v39;
        v57 = a2 + 7824;
        v34 = *(_DWORD *)(a2 + 8536);
        v59 = &v34;
        v61 = a2 + 8512;
        v63 = a2 + 8528;
        v8 = *(_DWORD *)(a2 + 4) & 0xC00;
        v56 = 8LL;
        v58 = 16LL;
        v60 = 4LL;
        v62 = 16LL;
        v64 = 8LL;
        if ( v8 != 2048 && (v9 = *(_QWORD *)(a2 + 248)) != 0 && (v10 = *(_QWORD *)(v9 + 16)) != 0 )
          v11 = BYTE1(*(_DWORD *)(v10 + 48)) & 1;
        else
          v11 = 0;
        v12 = *(_DWORD *)(a2 + 6660);
        v13 = 0;
        v27 = v11;
        v65 = &v27;
        v67 = a2 + 7808;
        v69 = v72;
        v71 = *(_QWORD *)(a2 + 6672);
        v72[0] = *(unsigned __int16 *)(a2 + 6664);
        v73 = v76;
        v75 = *(_QWORD *)(a2 + 6688);
        v76[0] = *(unsigned __int16 *)(a2 + 6680);
        v77 = v80;
        v79 = *(_QWORD *)(a2 + 6704);
        v80[0] = *(unsigned __int16 *)(a2 + 6696);
        v81 = v84;
        v83 = *(_QWORD *)(a2 + 6720);
        v84[0] = *(unsigned __int16 *)(a2 + 6712);
        v66 = 1LL;
        v68 = 16LL;
        v85 = &v35;
        if ( (unsigned int)(v12 - 1) <= 0x13 )
          v13 = v12;
        v14 = (const WCHAR *)(&NtfsIoTypeStringMap)[v7];
        v36 = *(_DWORD *)(a2 + 6792);
        v87 = &v36;
        v15 = (*(_DWORD *)(a2 + 28) & 4) != 0;
        v35 = v13;
        v28 = v15;
        v70 = 2LL;
        v89 = &v28;
        v91 = &v37;
        v40 = qword_140098B50;
        v93 = &v40;
        v72[1] = 0;
        v74 = 2LL;
        v76[1] = 0;
        v78 = 2LL;
        v80[1] = 0;
        v82 = 2LL;
        v84[1] = 0;
        v86 = 4LL;
        v88 = 4LL;
        v90 = 1LL;
        v37 = 5;
        v92 = 4LL;
        v94 = 8LL;
        tlgCreate1Sz_wchar_t((__int64)v95, v14);
        v96 = &v41;
        v42 = *(_QWORD *)(v5 + 8 * v16 + 24);
        v41 = qword_140098B48;
        v97 = 8LL;
        v98 = &v42;
        LODWORD(v38) = *(_DWORD *)(v17 + v6 + 440);
        v100 = &v38;
        v43 = *(_QWORD *)(v17 + v6 + 40);
        v102 = &v43;
        v44 = *(_QWORD *)(v17 + v6 + 48);
        v104 = &v44;
        v45 = *(_QWORD *)(v17 + v6 + 416);
        v106 = &v45;
        v46 = *(_QWORD *)(v17 + v6 + 432);
        v108 = &v46;
        v47 = *(_QWORD *)(v17 + v6 + 408);
        v110 = &v47;
        v48 = *(_QWORD *)(v17 + v6 + 424);
        v112 = &v48;
        v49 = *(_QWORD *)(v17 + v6 + 56);
        v114 = &v49;
        v50 = *(_QWORD *)(v17 + v6 + 288);
        v116 = &v50;
        v51 = *(_QWORD *)(v17 + v6 + 296);
        v118 = &v51;
        v52 = *(_QWORD *)(v17 + v6 + 168);
        v120 = &v52;
        v53 = *(_QWORD *)(v17 + v6 + 280);
        v122 = &v53;
        v29 = WORD1(qword_140098900);
        v124 = &v29;
        v127 = 8 * WORD1(qword_140098900);
        v126 = &unk_140098908;
        v18 = *(unsigned __int16 *)(v17 + v6 + 36);
        v129 = &v30;
        v19 = *(_QWORD *)(v17 + v6);
        v30 = v18;
        v131 = v19;
        v99 = 8LL;
        v101 = 4LL;
        v103 = 8LL;
        v105 = 8LL;
        v107 = 8LL;
        v109 = 8LL;
        v111 = 8LL;
        v113 = 8LL;
        v115 = 8LL;
        v117 = 8LL;
        v119 = 8LL;
        v121 = 8LL;
        v123 = 8LL;
        v125 = 2LL;
        v128 = 0;
        v130 = 2LL;
        v132 = 8 * v18;
        v20 = *(unsigned __int16 *)(v17 + v6 + 32);
        v134 = &v31;
        v21 = *(_QWORD *)(v17 + v6 + 16);
        v31 = v20;
        v136 = v21;
        v137 = 8 * v20;
        v22 = *(unsigned __int16 *)(v17 + v6 + 34);
        v139 = &v32;
        v23 = *(_QWORD *)(v17 + v6 + 8);
        LOWORD(v32) = v22;
        v141 = v23;
        v142 = 8 * v22;
        v24 = *(unsigned __int16 *)(v17 + v6 + 38);
        v144 = &v33;
        v25 = *(_QWORD *)(v17 + v6 + 24);
        LOWORD(v33) = v24;
        v146 = v25;
        v147 = 8 * v24;
        v133 = 0;
        v135 = 2LL;
        v138 = 0;
        v140 = 2LL;
        v143 = 0;
        v145 = 2LL;
        v148 = 0;
        LOBYTE(v2) = tlgWriteTransfer_EtwWriteTransfer(
                       (__int64)&dword_1400961B8,
                       byte_14007140B,
                       0LL,
                       0LL,
                       0x2Fu,
                       (PEVENT_DATA_DESCRIPTOR)v54);
      }
    }
  }
  return (char)v2;
}
