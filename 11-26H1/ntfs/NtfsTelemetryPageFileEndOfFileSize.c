/*
 * XREFs of NtfsTelemetryPageFileEndOfFileSize @ 0x1400519D0
 * Callers:
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryPageFileEndOfFileSize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        char a11,
        int a12)
{
  _UNKNOWN **v12; // rax
  __int64 v15; // r9
  __int64 v16; // r10
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // rax
  bool v20; // al
  int v21; // edx
  int v22; // ecx
  bool v23; // al
  __int64 v24; // r9
  __int64 v25; // r10
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  bool v29; // al
  int v30; // edx
  int v31; // ecx
  bool v33; // [rsp+38h] [rbp-D0h] BYREF
  bool v34; // [rsp+39h] [rbp-CFh] BYREF
  bool v35; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v36; // [rsp+3Bh] [rbp-CDh] BYREF
  int v37; // [rsp+3Ch] [rbp-CCh] BYREF
  int v38; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v40; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+70h] [rbp-98h] BYREF
  __int64 v46; // [rsp+78h] [rbp-90h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h] BYREF
  __int64 v48; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v49[32]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v50; // [rsp+B8h] [rbp-50h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  __int64 v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]
  __int64 *v54; // [rsp+D8h] [rbp-30h]
  __int64 v55; // [rsp+E0h] [rbp-28h]
  __int64 v56; // [rsp+E8h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-18h]
  __int64 v58; // [rsp+F8h] [rbp-10h]
  __int64 v59; // [rsp+100h] [rbp-8h]
  bool *v60; // [rsp+108h] [rbp+0h]
  __int64 v61; // [rsp+110h] [rbp+8h]
  __int64 v62; // [rsp+118h] [rbp+10h]
  __int64 v63; // [rsp+120h] [rbp+18h]
  int *v64; // [rsp+128h] [rbp+20h]
  __int64 v65; // [rsp+130h] [rbp+28h]
  __int64 v66; // [rsp+138h] [rbp+30h]
  int v67; // [rsp+140h] [rbp+38h] BYREF
  int v68; // [rsp+144h] [rbp+3Ch]
  int *v69; // [rsp+148h] [rbp+40h]
  __int64 v70; // [rsp+150h] [rbp+48h]
  __int64 v71; // [rsp+158h] [rbp+50h]
  int v72; // [rsp+160h] [rbp+58h] BYREF
  int v73; // [rsp+164h] [rbp+5Ch]
  int *v74; // [rsp+168h] [rbp+60h]
  __int64 v75; // [rsp+170h] [rbp+68h]
  __int64 v76; // [rsp+178h] [rbp+70h]
  int v77; // [rsp+180h] [rbp+78h] BYREF
  int v78; // [rsp+184h] [rbp+7Ch]
  int *v79; // [rsp+188h] [rbp+80h]
  __int64 v80; // [rsp+190h] [rbp+88h]
  __int64 v81; // [rsp+198h] [rbp+90h]
  int v82; // [rsp+1A0h] [rbp+98h] BYREF
  int v83; // [rsp+1A4h] [rbp+9Ch]
  int *v84; // [rsp+1A8h] [rbp+A0h]
  __int64 v85; // [rsp+1B0h] [rbp+A8h]
  int *v86; // [rsp+1B8h] [rbp+B0h]
  __int64 v87; // [rsp+1C0h] [rbp+B8h]
  bool *v88; // [rsp+1C8h] [rbp+C0h]
  __int64 v89; // [rsp+1D0h] [rbp+C8h]
  __int64 *v90; // [rsp+1D8h] [rbp+D0h]
  __int64 v91; // [rsp+1E0h] [rbp+D8h]
  __int64 *v92; // [rsp+1E8h] [rbp+E0h]
  __int64 v93; // [rsp+1F0h] [rbp+E8h]
  __int64 *v94; // [rsp+1F8h] [rbp+F0h]
  __int64 v95; // [rsp+200h] [rbp+F8h]
  __int64 *v96; // [rsp+208h] [rbp+100h]
  __int64 v97; // [rsp+210h] [rbp+108h]
  bool *v98; // [rsp+218h] [rbp+110h]
  __int64 v99; // [rsp+220h] [rbp+118h]
  __int64 *v100; // [rsp+228h] [rbp+120h]
  __int64 v101; // [rsp+230h] [rbp+128h]
  bool *v102; // [rsp+238h] [rbp+130h]
  __int64 v103; // [rsp+240h] [rbp+138h]
  bool *v104; // [rsp+248h] [rbp+140h]
  __int64 v105; // [rsp+250h] [rbp+148h]
  __int64 *v106; // [rsp+258h] [rbp+150h]
  __int64 v107; // [rsp+260h] [rbp+158h]
  bool *v108; // [rsp+268h] [rbp+160h]
  __int64 v109; // [rsp+270h] [rbp+168h]
  _UNKNOWN *retaddr; // [rsp+2A0h] [rbp+198h] BYREF

  v12 = &retaddr;
  if ( (a11 & 1) != 0 )
  {
    if ( (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v46 = 0x1000000LL;
        v50 = &v46;
        v52 = v16 + 7824;
        v37 = *(_DWORD *)(v16 + 8536);
        v54 = (__int64 *)&v37;
        v56 = v16 + 8512;
        v58 = v16 + 8528;
        v17 = *(_DWORD *)(v16 + 4) & 0xC00;
        v51 = 8LL;
        v53 = 16LL;
        v55 = 4LL;
        v57 = 16LL;
        v59 = 8LL;
        if ( v17 != 2048 && (v18 = *(_QWORD *)(v16 + 248)) != 0 && (v19 = *(_QWORD *)(v18 + 16)) != 0 )
          v20 = BYTE1(*(_DWORD *)(v19 + 48)) & 1;
        else
          v20 = 0;
        v21 = *(_DWORD *)(v16 + 6660);
        v22 = 0;
        v33 = v20;
        v60 = &v33;
        v62 = v16 + 7808;
        v64 = &v67;
        v66 = *(_QWORD *)(v16 + 6672);
        v67 = *(unsigned __int16 *)(v16 + 6664);
        v69 = &v72;
        v71 = *(_QWORD *)(v16 + 6688);
        v72 = *(unsigned __int16 *)(v16 + 6680);
        v74 = &v77;
        v76 = *(_QWORD *)(v16 + 6704);
        v77 = *(unsigned __int16 *)(v16 + 6696);
        v79 = &v82;
        v81 = *(_QWORD *)(v16 + 6720);
        v82 = *(unsigned __int16 *)(v16 + 6712);
        v61 = 1LL;
        v63 = 16LL;
        v84 = &v38;
        if ( (unsigned int)(v21 - 1) <= 0x13 )
          v22 = v21;
        v39 = *(_DWORD *)(v16 + 6792);
        v86 = &v39;
        v23 = (*(_DWORD *)(v16 + 28) & 4) != 0;
        v65 = 2LL;
        v34 = v23;
        v88 = &v34;
        v47 = a6;
        v90 = &v47;
        v48 = a7;
        v92 = &v48;
        v41 = a8;
        v94 = &v41;
        v42 = a9;
        v96 = &v42;
        v68 = 0;
        v70 = 2LL;
        v73 = 0;
        v75 = 2LL;
        v78 = 0;
        v80 = 2LL;
        v83 = 0;
        v38 = v22;
        v85 = 4LL;
        v87 = 4LL;
        v89 = 1LL;
        v91 = 8LL;
        v93 = 8LL;
        v95 = 8LL;
        v97 = 8LL;
        v43 = a10;
        v98 = (bool *)&v43;
        v99 = 8LL;
        v100 = &v44;
        v45 = a5;
        v102 = (bool *)&v45;
        v36 = a3 - a2 <= 10000000;
        v44 = v15;
        v104 = &v35;
        LODWORD(v40) = a12;
        v106 = &v40;
        v108 = &v36;
        v101 = 8LL;
        v103 = 8LL;
        v35 = (a11 & 4) != 0;
        v105 = 1LL;
        v107 = 4LL;
        v109 = 1LL;
        LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140073C93,
                        0LL,
                        0LL,
                        0x1Eu,
                        (PEVENT_DATA_DESCRIPTOR)v49);
      }
    }
  }
  else if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v45 = 0x1000000LL;
      v50 = &v45;
      v52 = v25 + 7824;
      LODWORD(v40) = *(_DWORD *)(v25 + 8536);
      v54 = &v40;
      v56 = v25 + 8512;
      v58 = v25 + 8528;
      v26 = *(_DWORD *)(v25 + 4) & 0xC00;
      v51 = 8LL;
      v53 = 16LL;
      v55 = 4LL;
      v57 = 16LL;
      v59 = 8LL;
      if ( v26 != 2048 && (v27 = *(_QWORD *)(v25 + 248)) != 0 && (v28 = *(_QWORD *)(v27 + 16)) != 0 )
        v29 = BYTE1(*(_DWORD *)(v28 + 48)) & 1;
      else
        v29 = 0;
      v30 = *(_DWORD *)(v25 + 6660);
      v31 = 0;
      v36 = v29;
      v60 = &v36;
      v62 = v25 + 7808;
      v64 = &v67;
      v66 = *(_QWORD *)(v25 + 6672);
      v67 = *(unsigned __int16 *)(v25 + 6664);
      v69 = &v72;
      v71 = *(_QWORD *)(v25 + 6688);
      v72 = *(unsigned __int16 *)(v25 + 6680);
      v74 = &v77;
      v76 = *(_QWORD *)(v25 + 6704);
      v77 = *(unsigned __int16 *)(v25 + 6696);
      v79 = &v82;
      v81 = *(_QWORD *)(v25 + 6720);
      v82 = *(unsigned __int16 *)(v25 + 6712);
      v61 = 1LL;
      v63 = 16LL;
      v84 = &v39;
      if ( (unsigned int)(v30 - 1) <= 0x13 )
        v31 = v30;
      v38 = *(_DWORD *)(v25 + 6792);
      v86 = &v38;
      v35 = (*(_DWORD *)(v25 + 28) & 4) != 0;
      v65 = 2LL;
      v88 = &v35;
      v44 = a6;
      v90 = &v44;
      v43 = a7;
      v92 = &v43;
      v42 = a8;
      v94 = &v42;
      v96 = &v41;
      v68 = 0;
      v70 = 2LL;
      v73 = 0;
      v75 = 2LL;
      v78 = 0;
      v80 = 2LL;
      v83 = 0;
      v39 = v31;
      v85 = 4LL;
      v87 = 4LL;
      v89 = 1LL;
      v91 = 8LL;
      v93 = 8LL;
      v95 = 8LL;
      v41 = v24;
      v97 = 8LL;
      v34 = (a11 & 4) != 0;
      v98 = &v34;
      v37 = a12;
      v99 = 1LL;
      v100 = (__int64 *)&v37;
      v33 = a3 - a2 <= 10000000;
      v101 = 4LL;
      v102 = &v33;
      v103 = 1LL;
      LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1400961B8,
                      byte_140073E22,
                      0LL,
                      0LL,
                      0x1Bu,
                      (PEVENT_DATA_DESCRIPTOR)v49);
    }
  }
  return (char)v12;
}
