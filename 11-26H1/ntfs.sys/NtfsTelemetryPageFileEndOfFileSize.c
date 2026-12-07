/*
 * XREFs of NtfsTelemetryPageFileEndOfFileSize
 * Callers:
 *     NtfsSetEndOfFileInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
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
  char v20; // al
  int v21; // edx
  int v22; // ecx
  bool v23; // al
  __int64 v24; // r9
  __int64 v25; // r10
  int v26; // eax
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // al
  int v30; // edx
  int v31; // ecx
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  __int64 v42; // [rsp+80h] [rbp-88h] BYREF
  __int64 v43; // [rsp+88h] [rbp-80h] BYREF
  _EVENT_DATA_DESCRIPTOR v44[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v45; // [rsp+B8h] [rbp-50h]
  __int64 v46; // [rsp+C0h] [rbp-48h]
  __int64 v47; // [rsp+C8h] [rbp-40h]
  __int64 v48; // [rsp+D0h] [rbp-38h]
  char *v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E0h] [rbp-28h]
  __int64 v51; // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  __int64 v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  char *v55; // [rsp+108h] [rbp+0h]
  __int64 v56; // [rsp+110h] [rbp+8h]
  __int64 v57; // [rsp+118h] [rbp+10h]
  __int64 v58; // [rsp+120h] [rbp+18h]
  int *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  __int64 v61; // [rsp+138h] [rbp+30h]
  int v62; // [rsp+140h] [rbp+38h] BYREF
  int v63; // [rsp+144h] [rbp+3Ch]
  int *v64; // [rsp+148h] [rbp+40h]
  __int64 v65; // [rsp+150h] [rbp+48h]
  __int64 v66; // [rsp+158h] [rbp+50h]
  int v67; // [rsp+160h] [rbp+58h] BYREF
  int v68; // [rsp+164h] [rbp+5Ch]
  int *v69; // [rsp+168h] [rbp+60h]
  __int64 v70; // [rsp+170h] [rbp+68h]
  __int64 v71; // [rsp+178h] [rbp+70h]
  int v72; // [rsp+180h] [rbp+78h] BYREF
  int v73; // [rsp+184h] [rbp+7Ch]
  int *v74; // [rsp+188h] [rbp+80h]
  __int64 v75; // [rsp+190h] [rbp+88h]
  __int64 v76; // [rsp+198h] [rbp+90h]
  int v77; // [rsp+1A0h] [rbp+98h] BYREF
  int v78; // [rsp+1A4h] [rbp+9Ch]
  char *v79; // [rsp+1A8h] [rbp+A0h]
  __int64 v80; // [rsp+1B0h] [rbp+A8h]
  char *v81; // [rsp+1B8h] [rbp+B0h]
  __int64 v82; // [rsp+1C0h] [rbp+B8h]
  char *v83; // [rsp+1C8h] [rbp+C0h]
  __int64 v84; // [rsp+1D0h] [rbp+C8h]
  __int64 *v85; // [rsp+1D8h] [rbp+D0h]
  __int64 v86; // [rsp+1E0h] [rbp+D8h]
  __int64 *v87; // [rsp+1E8h] [rbp+E0h]
  __int64 v88; // [rsp+1F0h] [rbp+E8h]
  __int64 *v89; // [rsp+1F8h] [rbp+F0h]
  __int64 v90; // [rsp+200h] [rbp+F8h]
  __int64 *v91; // [rsp+208h] [rbp+100h]
  __int64 v92; // [rsp+210h] [rbp+108h]
  char *v93; // [rsp+218h] [rbp+110h]
  __int64 v94; // [rsp+220h] [rbp+118h]
  char *v95; // [rsp+228h] [rbp+120h]
  __int64 v96; // [rsp+230h] [rbp+128h]
  __int64 *v97; // [rsp+238h] [rbp+130h]
  __int64 v98; // [rsp+240h] [rbp+138h]
  char *v99; // [rsp+248h] [rbp+140h]
  __int64 v100; // [rsp+250h] [rbp+148h]
  __int64 *v101; // [rsp+258h] [rbp+150h]
  __int64 v102; // [rsp+260h] [rbp+158h]
  char *v103; // [rsp+268h] [rbp+160h]
  __int64 v104; // [rsp+270h] [rbp+168h]
  _UNKNOWN *retaddr; // [rsp+2A0h] [rbp+198h] BYREF

  v12 = &retaddr;
  if ( (a11 & 1) != 0 )
  {
    if ( (unsigned int)dword_1400961B8 > 5 )
    {
      LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
      if ( (_BYTE)v12 )
      {
        v41 = 0x1000000LL;
        v45 = &v41;
        v47 = v16 + 7824;
        HIDWORD(v33) = *(_DWORD *)(v16 + 8536);
        v49 = (char *)&v33 + 4;
        v51 = v16 + 8512;
        v53 = v16 + 8528;
        v17 = *(_DWORD *)(v16 + 4) & 0xC00;
        v46 = 8LL;
        v48 = 16LL;
        v50 = 4LL;
        v52 = 16LL;
        v54 = 8LL;
        if ( v17 != 2048 && (v18 = *(_QWORD *)(v16 + 248)) != 0 && (v19 = *(_QWORD *)(v18 + 16)) != 0 )
        {
          v20 = BYTE1(*(_DWORD *)(v19 + 48)) & 1;
        }
        else
        {
          v20 = 0;
        }
        v21 = *(_DWORD *)(v16 + 6660);
        v22 = 0;
        LOBYTE(v33) = v20;
        v55 = (char *)&v33;
        v57 = v16 + 7808;
        v59 = &v62;
        v61 = *(_QWORD *)(v16 + 6672);
        v62 = *(unsigned __int16 *)(v16 + 6664);
        v64 = &v67;
        v66 = *(_QWORD *)(v16 + 6688);
        v67 = *(unsigned __int16 *)(v16 + 6680);
        v69 = &v72;
        v71 = *(_QWORD *)(v16 + 6704);
        v72 = *(unsigned __int16 *)(v16 + 6696);
        v74 = &v77;
        v76 = *(_QWORD *)(v16 + 6720);
        v77 = *(unsigned __int16 *)(v16 + 6712);
        v56 = 1LL;
        v58 = 16LL;
        v79 = (char *)&v34;
        if ( (unsigned int)(v21 - 1) <= 0x13 )
        {
          v22 = v21;
        }
        HIDWORD(v34) = *(_DWORD *)(v16 + 6792);
        v81 = (char *)&v34 + 4;
        v23 = (*(_DWORD *)(v16 + 28) & 4) != 0;
        v60 = 2LL;
        BYTE1(v33) = v23;
        v83 = (char *)&v33 + 1;
        v85 = &v42;
        v87 = &v43;
        v89 = &v36;
        v91 = &v37;
        v63 = 0;
        v65 = 2LL;
        v68 = 0;
        v70 = 2LL;
        v73 = 0;
        v75 = 2LL;
        v78 = 0;
        LODWORD(v34) = v22;
        v80 = 4LL;
        v82 = 4LL;
        v84 = 1LL;
        v86 = 8LL;
        v88 = 8LL;
        v90 = 8LL;
        v92 = 8LL;
        v93 = (char *)&v38;
        v94 = 8LL;
        v95 = (char *)&v39;
        v97 = &v40;
        BYTE3(v33) = a3 - a2 <= 10000000;
        v99 = (char *)&v33 + 2;
        LODWORD(v35) = a12;
        v101 = &v35;
        v103 = (char *)&v33 + 3;
        v96 = 8LL;
        v98 = 8LL;
        BYTE2(v33) = (a11 & 4) != 0;
        v100 = 1LL;
        v102 = 4LL;
        v104 = 1LL;
        LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                        (__int64)&dword_1400961B8,
                        byte_140073C93,
                        0LL,
                        0LL,
                        0x1Eu,
                        v44,
                        v33,
                        v34,
                        v35,
                        a8,
                        a9,
                        a10,
                        v15,
                        a5,
                        v41,
                        a6,
                        a7);
      }
    }
  }
  else if ( (unsigned int)dword_1400961B8 > 5 )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v40 = 0x1000000LL;
      v45 = &v40;
      v47 = v25 + 7824;
      LODWORD(v35) = *(_DWORD *)(v25 + 8536);
      v49 = (char *)&v35;
      v51 = v25 + 8512;
      v53 = v25 + 8528;
      v26 = *(_DWORD *)(v25 + 4) & 0xC00;
      v46 = 8LL;
      v48 = 16LL;
      v50 = 4LL;
      v52 = 16LL;
      v54 = 8LL;
      if ( v26 != 2048 && (v27 = *(_QWORD *)(v25 + 248)) != 0 && (v28 = *(_QWORD *)(v27 + 16)) != 0 )
      {
        v29 = BYTE1(*(_DWORD *)(v28 + 48)) & 1;
      }
      else
      {
        v29 = 0;
      }
      v30 = *(_DWORD *)(v25 + 6660);
      v31 = 0;
      BYTE3(v33) = v29;
      v55 = (char *)&v33 + 3;
      v57 = v25 + 7808;
      v59 = &v62;
      v61 = *(_QWORD *)(v25 + 6672);
      v62 = *(unsigned __int16 *)(v25 + 6664);
      v64 = &v67;
      v66 = *(_QWORD *)(v25 + 6688);
      v67 = *(unsigned __int16 *)(v25 + 6680);
      v69 = &v72;
      v71 = *(_QWORD *)(v25 + 6704);
      v72 = *(unsigned __int16 *)(v25 + 6696);
      v74 = &v77;
      v76 = *(_QWORD *)(v25 + 6720);
      v77 = *(unsigned __int16 *)(v25 + 6712);
      v56 = 1LL;
      v58 = 16LL;
      v79 = (char *)&v34 + 4;
      if ( (unsigned int)(v30 - 1) <= 0x13 )
      {
        v31 = v30;
      }
      LODWORD(v34) = *(_DWORD *)(v25 + 6792);
      v81 = (char *)&v34;
      BYTE2(v33) = (*(_DWORD *)(v25 + 28) & 4) != 0;
      v60 = 2LL;
      v83 = (char *)&v33 + 2;
      v85 = &v39;
      v87 = &v38;
      v89 = &v37;
      v91 = &v36;
      v63 = 0;
      v65 = 2LL;
      v68 = 0;
      v70 = 2LL;
      v73 = 0;
      v75 = 2LL;
      v78 = 0;
      HIDWORD(v34) = v31;
      v80 = 4LL;
      v82 = 4LL;
      v84 = 1LL;
      v86 = 8LL;
      v88 = 8LL;
      v90 = 8LL;
      v92 = 8LL;
      BYTE1(v33) = (a11 & 4) != 0;
      v93 = (char *)&v33 + 1;
      HIDWORD(v33) = a12;
      v94 = 1LL;
      v95 = (char *)&v33 + 4;
      LOBYTE(v33) = a3 - a2 <= 10000000;
      v96 = 4LL;
      v97 = &v33;
      v98 = 1LL;
      LOBYTE(v12) = tlgWriteTransfer_EtwWriteTransfer(
                      (__int64)&dword_1400961B8,
                      byte_140073E22,
                      0LL,
                      0LL,
                      0x1Bu,
                      v44,
                      v33,
                      v34,
                      v35,
                      v24,
                      a8,
                      a7,
                      a6,
                      v40,
                      v41,
                      v42,
                      v43);
    }
  }
  return (char)v12;
}
