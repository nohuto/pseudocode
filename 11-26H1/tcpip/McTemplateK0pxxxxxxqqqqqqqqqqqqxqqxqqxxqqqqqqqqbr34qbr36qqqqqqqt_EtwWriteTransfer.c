/*
 * XREFs of McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer @ 0x14010AAA8
 * Callers:
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0pxxxxxxqqqqqqqqqqqqxqqxqqxxqqqqqqqqbr34qbr36qqqqqqqt_EtwWriteTransfer(
        REGHANDLE *a1,
        __int64 a2,
        const GUID *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        int a38,
        __int64 a39,
        int a40,
        __int64 a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49)
{
  _BYTE v50[16]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 *v51; // [rsp+40h] [rbp-C0h]
  __int64 v52; // [rsp+48h] [rbp-B8h]
  char *v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  char *v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  char *v57; // [rsp+70h] [rbp-90h]
  __int64 v58; // [rsp+78h] [rbp-88h]
  char *v59; // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+88h] [rbp-78h]
  char *v61; // [rsp+90h] [rbp-70h]
  __int64 v62; // [rsp+98h] [rbp-68h]
  char *v63; // [rsp+A0h] [rbp-60h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  char *v65; // [rsp+B0h] [rbp-50h]
  __int64 v66; // [rsp+B8h] [rbp-48h]
  char *v67; // [rsp+C0h] [rbp-40h]
  __int64 v68; // [rsp+C8h] [rbp-38h]
  char *v69; // [rsp+D0h] [rbp-30h]
  __int64 v70; // [rsp+D8h] [rbp-28h]
  char *v71; // [rsp+E0h] [rbp-20h]
  __int64 v72; // [rsp+E8h] [rbp-18h]
  char *v73; // [rsp+F0h] [rbp-10h]
  __int64 v74; // [rsp+F8h] [rbp-8h]
  char *v75; // [rsp+100h] [rbp+0h]
  __int64 v76; // [rsp+108h] [rbp+8h]
  char *v77; // [rsp+110h] [rbp+10h]
  __int64 v78; // [rsp+118h] [rbp+18h]
  char *v79; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+128h] [rbp+28h]
  char *v81; // [rsp+130h] [rbp+30h]
  __int64 v82; // [rsp+138h] [rbp+38h]
  char *v83; // [rsp+140h] [rbp+40h]
  __int64 v84; // [rsp+148h] [rbp+48h]
  char *v85; // [rsp+150h] [rbp+50h]
  __int64 v86; // [rsp+158h] [rbp+58h]
  char *v87; // [rsp+160h] [rbp+60h]
  __int64 v88; // [rsp+168h] [rbp+68h]
  char *v89; // [rsp+170h] [rbp+70h]
  __int64 v90; // [rsp+178h] [rbp+78h]
  char *v91; // [rsp+180h] [rbp+80h]
  __int64 v92; // [rsp+188h] [rbp+88h]
  char *v93; // [rsp+190h] [rbp+90h]
  __int64 v94; // [rsp+198h] [rbp+98h]
  char *v95; // [rsp+1A0h] [rbp+A0h]
  __int64 v96; // [rsp+1A8h] [rbp+A8h]
  char *v97; // [rsp+1B0h] [rbp+B0h]
  __int64 v98; // [rsp+1B8h] [rbp+B8h]
  char *v99; // [rsp+1C0h] [rbp+C0h]
  __int64 v100; // [rsp+1C8h] [rbp+C8h]
  char *v101; // [rsp+1D0h] [rbp+D0h]
  __int64 v102; // [rsp+1D8h] [rbp+D8h]
  char *v103; // [rsp+1E0h] [rbp+E0h]
  __int64 v104; // [rsp+1E8h] [rbp+E8h]
  char *v105; // [rsp+1F0h] [rbp+F0h]
  __int64 v106; // [rsp+1F8h] [rbp+F8h]
  char *v107; // [rsp+200h] [rbp+100h]
  __int64 v108; // [rsp+208h] [rbp+108h]
  char *v109; // [rsp+210h] [rbp+110h]
  __int64 v110; // [rsp+218h] [rbp+118h]
  char *v111; // [rsp+220h] [rbp+120h]
  __int64 v112; // [rsp+228h] [rbp+128h]
  char *v113; // [rsp+230h] [rbp+130h]
  __int64 v114; // [rsp+238h] [rbp+138h]
  char *v115; // [rsp+240h] [rbp+140h]
  __int64 v116; // [rsp+248h] [rbp+148h]
  char *v117; // [rsp+250h] [rbp+150h]
  __int64 v118; // [rsp+258h] [rbp+158h]
  int *v119; // [rsp+260h] [rbp+160h]
  __int64 v120; // [rsp+268h] [rbp+168h]
  __int64 v121; // [rsp+270h] [rbp+170h]
  int v122; // [rsp+278h] [rbp+178h]
  int v123; // [rsp+27Ch] [rbp+17Ch]
  int *v124; // [rsp+280h] [rbp+180h]
  __int64 v125; // [rsp+288h] [rbp+188h]
  __int64 v126; // [rsp+290h] [rbp+190h]
  int v127; // [rsp+298h] [rbp+198h]
  int v128; // [rsp+29Ch] [rbp+19Ch]
  char *v129; // [rsp+2A0h] [rbp+1A0h]
  __int64 v130; // [rsp+2A8h] [rbp+1A8h]
  char *v131; // [rsp+2B0h] [rbp+1B0h]
  __int64 v132; // [rsp+2B8h] [rbp+1B8h]
  char *v133; // [rsp+2C0h] [rbp+1C0h]
  __int64 v134; // [rsp+2C8h] [rbp+1C8h]
  char *v135; // [rsp+2D0h] [rbp+1D0h]
  __int64 v136; // [rsp+2D8h] [rbp+1D8h]
  char *v137; // [rsp+2E0h] [rbp+1E0h]
  __int64 v138; // [rsp+2E8h] [rbp+1E8h]
  char *v139; // [rsp+2F0h] [rbp+1F0h]
  __int64 v140; // [rsp+2F8h] [rbp+1F8h]
  char *v141; // [rsp+300h] [rbp+200h]
  __int64 v142; // [rsp+308h] [rbp+208h]
  char *v143; // [rsp+310h] [rbp+210h]
  __int64 v144; // [rsp+318h] [rbp+218h]
  __int64 v145; // [rsp+358h] [rbp+258h] BYREF

  v145 = a4;
  v52 = 8LL;
  v51 = &v145;
  v54 = 8LL;
  v53 = &a5;
  v55 = &a6;
  v57 = &a7;
  v59 = &a8;
  v61 = &a9;
  v63 = &a10;
  v65 = &a11;
  v67 = &a12;
  v69 = &a13;
  v71 = &a14;
  v73 = &a15;
  v75 = &a16;
  v77 = &a17;
  v79 = &a18;
  v81 = &a19;
  v83 = &a20;
  v85 = &a21;
  v87 = &a22;
  v89 = &a23;
  v91 = &a24;
  v93 = &a25;
  v95 = &a26;
  v97 = &a27;
  v99 = &a28;
  v101 = &a29;
  v103 = &a30;
  v56 = 8LL;
  v58 = 8LL;
  v60 = 8LL;
  v62 = 8LL;
  v64 = 8LL;
  v66 = 4LL;
  v68 = 4LL;
  v70 = 4LL;
  v72 = 4LL;
  v74 = 4LL;
  v76 = 4LL;
  v78 = 4LL;
  v80 = 4LL;
  v82 = 4LL;
  v84 = 4LL;
  v86 = 4LL;
  v88 = 4LL;
  v90 = 8LL;
  v92 = 4LL;
  v94 = 4LL;
  v96 = 8LL;
  v98 = 4LL;
  v100 = 4LL;
  v102 = 8LL;
  v104 = 8LL;
  v105 = &a31;
  v106 = 4LL;
  v107 = &a32;
  v108 = 4LL;
  v109 = &a33;
  v111 = &a34;
  v113 = &a35;
  v115 = &a36;
  v117 = &a37;
  v119 = &a38;
  v121 = a39;
  v122 = a38;
  v124 = &a40;
  v126 = a41;
  v127 = a40;
  v129 = &a42;
  v131 = &a43;
  v133 = &a44;
  v135 = &a45;
  v137 = &a46;
  v139 = &a47;
  v141 = &a48;
  v143 = &a49;
  v110 = 4LL;
  v112 = 4LL;
  v114 = 4LL;
  v116 = 4LL;
  v118 = 4LL;
  v120 = 4LL;
  v123 = 0;
  v125 = 4LL;
  v128 = 0;
  v130 = 4LL;
  v132 = 4LL;
  v134 = 4LL;
  v136 = 4LL;
  v138 = 4LL;
  v140 = 4LL;
  v142 = 4LL;
  v144 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_CONNECTION_SUMMARY_V2, a3, 0x2Fu, (PEVENT_DATA_DESCRIPTOR)v50);
}
