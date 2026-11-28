/*
 * XREFs of NtfsTelemetryUsnEnableRanges @ 0x1400F9D00
 * Callers:
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  _OWORD *v8; // rax
  __int128 *v9; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v11; // xmm0
  __int128 *v12; // rdi
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v15; // r9
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // al
  int v20; // edx
  int v21; // ecx
  bool v22; // al
  int v23; // ecx
  char v24; // [rsp+38h] [rbp-D0h] BYREF
  bool v25; // [rsp+39h] [rbp-CFh] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  int v31; // [rsp+50h] [rbp-B8h] BYREF
  int v32; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h] BYREF
  __int64 v39; // [rsp+88h] [rbp-80h] BYREF
  __int64 v40; // [rsp+90h] [rbp-78h] BYREF
  __int64 v41; // [rsp+98h] [rbp-70h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v44[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v45; // [rsp+D0h] [rbp-38h] BYREF
  char v46[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  __int128 *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __int64 v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  int *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]
  __int64 v55; // [rsp+148h] [rbp+40h]
  __int64 v56; // [rsp+150h] [rbp+48h]
  __int64 v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  char *v59; // [rsp+168h] [rbp+60h]
  __int64 v60; // [rsp+170h] [rbp+68h]
  __int64 v61; // [rsp+178h] [rbp+70h]
  __int64 v62; // [rsp+180h] [rbp+78h]
  _DWORD *v63; // [rsp+188h] [rbp+80h]
  __int64 v64; // [rsp+190h] [rbp+88h]
  __int64 v65; // [rsp+198h] [rbp+90h]
  _DWORD v66[2]; // [rsp+1A0h] [rbp+98h] BYREF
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
  __int64 v77; // [rsp+1F8h] [rbp+F0h]
  _DWORD v78[2]; // [rsp+200h] [rbp+F8h] BYREF
  int *v79; // [rsp+208h] [rbp+100h]
  __int64 v80; // [rsp+210h] [rbp+108h]
  int *v81; // [rsp+218h] [rbp+110h]
  __int64 v82; // [rsp+220h] [rbp+118h]
  bool *v83; // [rsp+228h] [rbp+120h]
  __int64 v84; // [rsp+230h] [rbp+128h]
  char v85[16]; // [rsp+238h] [rbp+130h] BYREF
  int *v86; // [rsp+248h] [rbp+140h]
  __int64 v87; // [rsp+250h] [rbp+148h]
  __int64 *v88; // [rsp+258h] [rbp+150h]
  __int64 v89; // [rsp+260h] [rbp+158h]
  __int64 *v90; // [rsp+268h] [rbp+160h]
  __int64 v91; // [rsp+270h] [rbp+168h]
  int *v92; // [rsp+278h] [rbp+170h]
  __int64 v93; // [rsp+280h] [rbp+178h]
  __int64 *v94; // [rsp+288h] [rbp+180h]
  __int64 v95; // [rsp+290h] [rbp+188h]
  __int64 *v96; // [rsp+298h] [rbp+190h]
  __int64 v97; // [rsp+2A0h] [rbp+198h]
  int *v98; // [rsp+2A8h] [rbp+1A0h]
  __int64 v99; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v100; // [rsp+2B8h] [rbp+1B0h]
  __int64 v101; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v102; // [rsp+2C8h] [rbp+1C0h]
  __int64 v103; // [rsp+2D0h] [rbp+1C8h]
  int *v104; // [rsp+2D8h] [rbp+1D0h]
  __int64 v105; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v106; // [rsp+2E8h] [rbp+1E0h]
  __int64 v107; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v108; // [rsp+2F8h] [rbp+1F0h]
  __int64 v109; // [rsp+300h] [rbp+1F8h]
  __int64 *v110; // [rsp+308h] [rbp+200h]
  __int64 v111; // [rsp+310h] [rbp+208h]
  __int64 *v112; // [rsp+318h] [rbp+210h]
  __int64 v113; // [rsp+320h] [rbp+218h]
  _OWORD *v114; // [rsp+328h] [rbp+220h]
  __int64 v115; // [rsp+330h] [rbp+228h]

  v45 = 0LL;
  memset((char *)v44 + 8, 0, 24);
  if ( a1 && (v8 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    v44[1] = *v8;
    *((_QWORD *)&v44[0] + 1) = &v44[1];
    v9 = &v44[1];
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v11 = *ActivityIdThread;
      v9 = &v44[1];
      v44[1] = v11;
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)&v44[0] + 1) = v9;
  }
  v12 = &v45;
  if ( v9 )
    v12 = v9;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v33 = 0x1000000LL;
      v47 = &v33;
      v48 = 8LL;
      v51 = a2 + 7824;
      v26 = *(_DWORD *)(a2 + 8536);
      v53 = &v26;
      v55 = a2 + 8512;
      v57 = a2 + 8528;
      v16 = *(_DWORD *)(a2 + 4) & 0xC00;
      v49 = v12;
      v50 = 16LL;
      v52 = 16LL;
      v54 = 4LL;
      v56 = 16LL;
      v58 = 8LL;
      if ( v16 != 2048 && (v17 = *(_QWORD *)(a2 + 248)) != 0 && (v18 = *(_QWORD *)(v17 + 16)) != 0 )
        v19 = BYTE1(*(_DWORD *)(v18 + 48)) & 1;
      else
        v19 = 0;
      v20 = *(_DWORD *)(a2 + 6660);
      v21 = 0;
      v24 = v19;
      v59 = &v24;
      v61 = a2 + 7808;
      v63 = v66;
      v65 = *(_QWORD *)(a2 + 6672);
      v66[0] = *(unsigned __int16 *)(a2 + 6664);
      v67 = v70;
      v69 = *(_QWORD *)(a2 + 6688);
      v70[0] = *(unsigned __int16 *)(a2 + 6680);
      v71 = v74;
      v73 = *(_QWORD *)(a2 + 6704);
      v74[0] = *(unsigned __int16 *)(a2 + 6696);
      v75 = v78;
      v77 = *(_QWORD *)(a2 + 6720);
      v78[0] = *(unsigned __int16 *)(a2 + 6712);
      v60 = 1LL;
      v62 = 16LL;
      v79 = &v27;
      if ( (unsigned int)(v20 - 1) <= 0x13 )
        v21 = v20;
      v28 = *(_DWORD *)(a2 + 6792);
      v81 = &v28;
      v22 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v27 = v21;
      v25 = v22;
      v64 = 2LL;
      v83 = &v25;
      v66[1] = 0;
      v68 = 2LL;
      v70[1] = 0;
      v72 = 2LL;
      v74[1] = 0;
      v76 = 2LL;
      v78[1] = 0;
      v80 = 4LL;
      v82 = 4LL;
      v84 = 1LL;
      tlgCreate1Sz_char((__int64)v85, v15);
      v23 = *a3;
      v86 = &v29;
      v34 = *((_QWORD *)a3 + 1);
      v88 = &v34;
      v35 = *((_QWORD *)a3 + 2);
      v29 = v23;
      v90 = &v35;
      v87 = 4LL;
      v89 = 8LL;
      v30 = *a5;
      v91 = 8LL;
      v93 = 4LL;
      v92 = &v30;
      v36 = *((_QWORD *)a5 + 1);
      v95 = 8LL;
      v94 = &v36;
      v37 = *((_QWORD *)a5 + 2);
      v96 = &v37;
      v31 = *a4;
      v98 = &v31;
      v38 = *((_QWORD *)a4 + 1);
      v100 = &v38;
      v39 = *((_QWORD *)a4 + 2);
      v102 = &v39;
      v32 = *(_DWORD *)(a2 + 8008);
      v104 = &v32;
      v40 = *(_QWORD *)(a2 + 8016);
      v106 = &v40;
      v41 = *(_QWORD *)(a2 + 8024);
      v108 = &v41;
      v42 = *(_QWORD *)(a2 + 1896);
      v110 = &v42;
      v43 = *(_QWORD *)(a2 + 1904);
      v112 = &v43;
      *(_QWORD *)&v44[0] = *(_QWORD *)(a2 + 1912);
      v114 = v44;
      v97 = 8LL;
      v99 = 4LL;
      v101 = 8LL;
      v103 = 8LL;
      v105 = 4LL;
      v107 = 8LL;
      v109 = 8LL;
      v111 = 8LL;
      v113 = 8LL;
      v115 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1400961B8,
               byte_14007217B,
               0LL,
               0LL,
               0x25u,
               (PEVENT_DATA_DESCRIPTOR)v46);
    }
  }
  return result;
}
