/*
 * XREFs of PopPotsLogHibernatePerformance
 * Callers:
 *     PopDiagTraceHiberStats
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PpmConvertTime
 */

void __fastcall PopPotsLogHibernatePerformance(__int64 a1, char a2)
{
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rax
  _QWORD *v6; // r11
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rax
  __int64 v12; // r11
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  _QWORD *v15; // r11
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  _QWORD *v19; // r11
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r14
  unsigned __int64 v23; // r15
  unsigned __int64 v24; // r12
  unsigned __int64 v25; // r13
  __int64 v26; // r8
  __int64 v27; // r11
  __int64 v28; // rcx
  __int64 v29; // rcx
  bool v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v31; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v38; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v39; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v40; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v41; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v42; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v43; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v44; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v49; // [rsp+C8h] [rbp-38h] BYREF
  unsigned __int64 v50; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v51; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v52; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v53; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v54; // [rsp+F0h] [rbp-10h] BYREF
  unsigned __int64 v55; // [rsp+F8h] [rbp-8h] BYREF
  unsigned __int64 v56; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v57; // [rsp+108h] [rbp+8h] BYREF
  __int64 v58; // [rsp+110h] [rbp+10h] BYREF
  __int64 v59; // [rsp+118h] [rbp+18h] BYREF
  __int64 v60; // [rsp+120h] [rbp+20h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v61; // [rsp+130h] [rbp+30h] BYREF
  __int64 *v62; // [rsp+150h] [rbp+50h]
  __int64 v63; // [rsp+158h] [rbp+58h]
  __int64 *v64; // [rsp+160h] [rbp+60h]
  __int64 v65; // [rsp+168h] [rbp+68h]
  __int64 *v66; // [rsp+170h] [rbp+70h]
  __int64 v67; // [rsp+178h] [rbp+78h]
  __int64 *v68; // [rsp+180h] [rbp+80h]
  __int64 v69; // [rsp+188h] [rbp+88h]
  unsigned __int64 *v70; // [rsp+190h] [rbp+90h]
  __int64 v71; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v72; // [rsp+1A0h] [rbp+A0h]
  __int64 v73; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *v74; // [rsp+1B0h] [rbp+B0h]
  __int64 v75; // [rsp+1B8h] [rbp+B8h]
  __int64 *v76; // [rsp+1C0h] [rbp+C0h]
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  __int64 *v78; // [rsp+1D0h] [rbp+D0h]
  __int64 v79; // [rsp+1D8h] [rbp+D8h]
  __int64 *v80; // [rsp+1E0h] [rbp+E0h]
  __int64 v81; // [rsp+1E8h] [rbp+E8h]
  __int64 *v82; // [rsp+1F0h] [rbp+F0h]
  __int64 v83; // [rsp+1F8h] [rbp+F8h]
  unsigned __int64 *v84; // [rsp+200h] [rbp+100h]
  __int64 v85; // [rsp+208h] [rbp+108h]
  unsigned __int64 *v86; // [rsp+210h] [rbp+110h]
  __int64 v87; // [rsp+218h] [rbp+118h]
  __int64 *v88; // [rsp+220h] [rbp+120h]
  __int64 v89; // [rsp+228h] [rbp+128h]
  unsigned __int64 *v90; // [rsp+230h] [rbp+130h]
  __int64 v91; // [rsp+238h] [rbp+138h]
  unsigned __int64 *v92; // [rsp+240h] [rbp+140h]
  __int64 v93; // [rsp+248h] [rbp+148h]
  unsigned __int64 *v94; // [rsp+250h] [rbp+150h]
  __int64 v95; // [rsp+258h] [rbp+158h]
  unsigned __int64 *v96; // [rsp+260h] [rbp+160h]
  __int64 v97; // [rsp+268h] [rbp+168h]
  unsigned __int64 *v98; // [rsp+270h] [rbp+170h]
  __int64 v99; // [rsp+278h] [rbp+178h]
  unsigned __int64 *v100; // [rsp+280h] [rbp+180h]
  __int64 v101; // [rsp+288h] [rbp+188h]
  unsigned __int64 *v102; // [rsp+290h] [rbp+190h]
  __int64 v103; // [rsp+298h] [rbp+198h]
  unsigned __int64 *v104; // [rsp+2A0h] [rbp+1A0h]
  __int64 v105; // [rsp+2A8h] [rbp+1A8h]
  __int64 v106; // [rsp+2B0h] [rbp+1B0h]
  __int64 v107; // [rsp+2B8h] [rbp+1B8h]
  __int64 v108; // [rsp+2C0h] [rbp+1C0h]
  __int64 v109; // [rsp+2C8h] [rbp+1C8h]
  unsigned __int64 *v110; // [rsp+2D0h] [rbp+1D0h]
  __int64 v111; // [rsp+2D8h] [rbp+1D8h]
  unsigned __int64 *v112; // [rsp+2E0h] [rbp+1E0h]
  __int64 v113; // [rsp+2E8h] [rbp+1E8h]
  unsigned __int64 *v114; // [rsp+2F0h] [rbp+1F0h]
  __int64 v115; // [rsp+2F8h] [rbp+1F8h]
  unsigned __int64 *v116; // [rsp+300h] [rbp+200h]
  __int64 v117; // [rsp+308h] [rbp+208h]
  bool *v118; // [rsp+310h] [rbp+210h]
  __int64 v119; // [rsp+318h] [rbp+218h]
  unsigned __int64 *v120; // [rsp+320h] [rbp+220h]
  __int64 v121; // [rsp+328h] [rbp+228h]
  __int64 *v122; // [rsp+330h] [rbp+230h]
  __int64 v123; // [rsp+338h] [rbp+238h]
  __int64 *v124; // [rsp+340h] [rbp+240h]
  __int64 v125; // [rsp+348h] [rbp+248h]
  __int64 *v126; // [rsp+350h] [rbp+250h]
  __int64 v127; // [rsp+358h] [rbp+258h]

  if ( PotsPowerTransitionsHandleRegistered )
  {
    v3 = *(_QWORD *)(a1 + 248);
    v4 = PopQpcFrequency;
    v5 = PpmConvertTime(*(_QWORD *)(a1 + 256), PopQpcFrequency, 0x3E8uLL);
    v7 = v6[60];
    v41 = v5;
    v8 = v6[59];
    v30 = (a2 & 8) != 0;
    v33 = v8;
    v34 = v6[42];
    v39 = v6[91];
    v36 = v6[19];
    v9 = v6[90];
    v35 = v7;
    v10 = v6[67] - v6[14];
    v38 = v9;
    v40 = v6[92];
    v11 = PpmConvertTime(v10, v4, 0x3E8uLL);
    v13 = *(_QWORD *)(v12 + 552) - *(_QWORD *)(v12 + 544);
    v31 = v11;
    v14 = PpmConvertTime(v13, v4, 0x3E8uLL);
    v16 = v15[69];
    v17 = v15[30];
    v32 = v14;
    if ( v16 )
    {
      v18 = v17 - v16;
    }
    else
    {
      v18 = v17 - v15[67];
    }
    v20 = PpmConvertTime(v18, v4, 0x3E8uLL);
    v21 = v19[32] - v19[39];
    v22 = v19[4];
    v23 = v19[5];
    v24 = v19[41];
    v25 = v19[20];
    v37 = v19[78];
    v42 = v19[93];
    v43 = v19[94];
    v44 = v19[95];
    PpmConvertTime(v21, v4, 0x3E8uLL);
    if ( (unsigned int)dword_140E082A8 > 5 && tlgKeywordOn((__int64)&dword_140E082A8, 0x400000000000LL) )
    {
      v28 = *(_QWORD *)(v27 + 280);
      v62 = &v45;
      v46 = *(unsigned int *)(v27 + 288);
      v64 = &v46;
      v47 = *(unsigned int *)(v27 + 88);
      v66 = &v47;
      v48 = *(unsigned int *)(v27 + 92);
      v68 = &v48;
      v49 = v31;
      v70 = &v49;
      v72 = &v32;
      v74 = &v50;
      v51 = *(_QWORD *)(v27 + 456);
      v76 = &v51;
      v52 = *(_QWORD *)(v27 + 448);
      v78 = &v52;
      v80 = &v53;
      v82 = &v33;
      v45 = v28;
      v29 = *(_QWORD *)(v27 + 440);
      v34 /= v3;
      v84 = &v34;
      v53 = v29;
      v54 = v24 / v3;
      v86 = &v54;
      v35 <<= 12;
      v88 = &v35;
      v63 = 8LL;
      v36 /= v3;
      v90 = &v36;
      v65 = 8LL;
      v67 = 8LL;
      v69 = 8LL;
      v71 = 8LL;
      v73 = 8LL;
      v50 = v20;
      v75 = 8LL;
      v77 = 8LL;
      v79 = 8LL;
      v81 = 8LL;
      v83 = 8LL;
      v85 = 8LL;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      v93 = 8LL;
      v95 = 8LL;
      v97 = 8LL;
      v55 = v25 / v3;
      v106 = v27 + 640;
      v92 = &v55;
      v99 = 8LL;
      v37 /= v3;
      v94 = &v37;
      v101 = 8LL;
      v56 = v22 / v3;
      v96 = &v56;
      v103 = 8LL;
      v57 = v23 / v3;
      v98 = &v57;
      v105 = 8LL;
      v38 /= v3;
      v100 = &v38;
      v107 = 40LL;
      v39 /= v3;
      v102 = &v39;
      v108 = v27 + 680;
      v40 /= v3;
      v104 = &v40;
      v110 = &v41;
      v109 = 40LL;
      v42 /= v3;
      v112 = &v42;
      v111 = 8LL;
      v43 /= v3;
      v114 = &v43;
      v113 = 8LL;
      v44 /= v3;
      v116 = &v44;
      v115 = 8LL;
      v117 = 8LL;
      v58 = v26;
      v118 = &v30;
      LODWORD(v31) = *(_DWORD *)(v27 + 432);
      v120 = &v31;
      v122 = &v58;
      v59 = *(unsigned int *)(v27 + 96);
      v124 = &v59;
      v126 = &v60;
      v119 = 1LL;
      v121 = 4LL;
      v123 = 8LL;
      v125 = 8LL;
      v60 = 0x1000000LL;
      v127 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_140E082A8,
        (unsigned __int8 *)&dword_14005344C,
        0LL,
        0LL,
        0x23u,
        &v61);
    }
  }
}
