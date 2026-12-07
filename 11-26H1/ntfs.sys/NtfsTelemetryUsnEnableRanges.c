/*
 * XREFs of NtfsTelemetryUsnEnableRanges
 * Callers:
 *     NtfsUsnTrackModifiedRanges
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char __fastcall NtfsTelemetryUsnEnableRanges(__int64 a1, __int64 a2, int *a3, int *a4, int *a5)
{
  _OWORD *v8; // rax
  __int128 *v9; // rax
  LPCGUID ActivityIdThread; // rax
  GUID v11; // xmm0
  __int128 *v12; // rdi
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const char *v15; // r9
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  char v19; // al
  int v20; // edx
  int v21; // ecx
  bool v22; // al
  int v23; // ecx
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  int v30; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-90h] BYREF
  __int64 v36; // [rsp+80h] [rbp-88h] BYREF
  __int64 v37; // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h] BYREF
  __int64 v39; // [rsp+98h] [rbp-70h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v41; // [rsp+A8h] [rbp-60h] BYREF
  _OWORD v42[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v43; // [rsp+D0h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]
  __int128 *v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  __int64 v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  char *v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+140h] [rbp+38h]
  __int64 v53; // [rsp+148h] [rbp+40h]
  __int64 v54; // [rsp+150h] [rbp+48h]
  __int64 v55; // [rsp+158h] [rbp+50h]
  __int64 v56; // [rsp+160h] [rbp+58h]
  __int64 *v57; // [rsp+168h] [rbp+60h]
  __int64 v58; // [rsp+170h] [rbp+68h]
  __int64 v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  _DWORD *v61; // [rsp+188h] [rbp+80h]
  __int64 v62; // [rsp+190h] [rbp+88h]
  __int64 v63; // [rsp+198h] [rbp+90h]
  _DWORD v64[2]; // [rsp+1A0h] [rbp+98h] BYREF
  _DWORD *v65; // [rsp+1A8h] [rbp+A0h]
  __int64 v66; // [rsp+1B0h] [rbp+A8h]
  __int64 v67; // [rsp+1B8h] [rbp+B0h]
  _DWORD v68[2]; // [rsp+1C0h] [rbp+B8h] BYREF
  _DWORD *v69; // [rsp+1C8h] [rbp+C0h]
  __int64 v70; // [rsp+1D0h] [rbp+C8h]
  __int64 v71; // [rsp+1D8h] [rbp+D0h]
  _DWORD v72[2]; // [rsp+1E0h] [rbp+D8h] BYREF
  _DWORD *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  __int64 v75; // [rsp+1F8h] [rbp+F0h]
  _DWORD v76[2]; // [rsp+200h] [rbp+F8h] BYREF
  int *v77; // [rsp+208h] [rbp+100h]
  __int64 v78; // [rsp+210h] [rbp+108h]
  int *v79; // [rsp+218h] [rbp+110h]
  __int64 v80; // [rsp+220h] [rbp+118h]
  char *v81; // [rsp+228h] [rbp+120h]
  __int64 v82; // [rsp+230h] [rbp+128h]
  _BYTE v83[16]; // [rsp+238h] [rbp+130h] BYREF
  int *v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+250h] [rbp+148h]
  __int64 *v86; // [rsp+258h] [rbp+150h]
  __int64 v87; // [rsp+260h] [rbp+158h]
  __int64 *v88; // [rsp+268h] [rbp+160h]
  __int64 v89; // [rsp+270h] [rbp+168h]
  int *v90; // [rsp+278h] [rbp+170h]
  __int64 v91; // [rsp+280h] [rbp+178h]
  __int64 *v92; // [rsp+288h] [rbp+180h]
  __int64 v93; // [rsp+290h] [rbp+188h]
  __int64 *v94; // [rsp+298h] [rbp+190h]
  __int64 v95; // [rsp+2A0h] [rbp+198h]
  int *v96; // [rsp+2A8h] [rbp+1A0h]
  __int64 v97; // [rsp+2B0h] [rbp+1A8h]
  __int64 *v98; // [rsp+2B8h] [rbp+1B0h]
  __int64 v99; // [rsp+2C0h] [rbp+1B8h]
  __int64 *v100; // [rsp+2C8h] [rbp+1C0h]
  __int64 v101; // [rsp+2D0h] [rbp+1C8h]
  int *v102; // [rsp+2D8h] [rbp+1D0h]
  __int64 v103; // [rsp+2E0h] [rbp+1D8h]
  __int64 *v104; // [rsp+2E8h] [rbp+1E0h]
  __int64 v105; // [rsp+2F0h] [rbp+1E8h]
  __int64 *v106; // [rsp+2F8h] [rbp+1F0h]
  __int64 v107; // [rsp+300h] [rbp+1F8h]
  __int64 *v108; // [rsp+308h] [rbp+200h]
  __int64 v109; // [rsp+310h] [rbp+208h]
  __int64 *v110; // [rsp+318h] [rbp+210h]
  __int64 v111; // [rsp+320h] [rbp+218h]
  _OWORD *v112; // [rsp+328h] [rbp+220h]
  __int64 v113; // [rsp+330h] [rbp+228h]

  v43 = 0LL;
  memset((char *)v42 + 8, 0, 24);
  if ( a1 && (v8 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    v42[1] = *v8;
    *((_QWORD *)&v42[0] + 1) = &v42[1];
    v9 = &v42[1];
  }
  else
  {
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v11 = *ActivityIdThread;
      v9 = &v42[1];
      v42[1] = v11;
    }
    else
    {
      v9 = 0LL;
    }
    *((_QWORD *)&v42[0] + 1) = v9;
  }
  v12 = &v43;
  if ( v9 )
  {
    v12 = v9;
  }
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName((__int64)CurrentProcess);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v31 = 0x1000000LL;
      v45 = &v31;
      v46 = 8LL;
      v49 = a2 + 7824;
      HIDWORD(v24) = *(_DWORD *)(a2 + 8536);
      v51 = (char *)&v24 + 4;
      v53 = a2 + 8512;
      v55 = a2 + 8528;
      v16 = *(_DWORD *)(a2 + 4) & 0xC00;
      v47 = v12;
      v48 = 16LL;
      v50 = 16LL;
      v52 = 4LL;
      v54 = 16LL;
      v56 = 8LL;
      if ( v16 != 2048 && (v17 = *(_QWORD *)(a2 + 248)) != 0 && (v18 = *(_QWORD *)(v17 + 16)) != 0 )
      {
        v19 = BYTE1(*(_DWORD *)(v18 + 48)) & 1;
      }
      else
      {
        v19 = 0;
      }
      v20 = *(_DWORD *)(a2 + 6660);
      v21 = 0;
      LOBYTE(v24) = v19;
      v57 = &v24;
      v59 = a2 + 7808;
      v61 = v64;
      v63 = *(_QWORD *)(a2 + 6672);
      v64[0] = *(unsigned __int16 *)(a2 + 6664);
      v65 = v68;
      v67 = *(_QWORD *)(a2 + 6688);
      v68[0] = *(unsigned __int16 *)(a2 + 6680);
      v69 = v72;
      v71 = *(_QWORD *)(a2 + 6704);
      v72[0] = *(unsigned __int16 *)(a2 + 6696);
      v73 = v76;
      v75 = *(_QWORD *)(a2 + 6720);
      v76[0] = *(unsigned __int16 *)(a2 + 6712);
      v58 = 1LL;
      v60 = 16LL;
      v77 = &v25;
      if ( (unsigned int)(v20 - 1) <= 0x13 )
      {
        v21 = v20;
      }
      v26 = *(_DWORD *)(a2 + 6792);
      v79 = &v26;
      v22 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v25 = v21;
      BYTE1(v24) = v22;
      v62 = 2LL;
      v81 = (char *)&v24 + 1;
      v64[1] = 0;
      v66 = 2LL;
      v68[1] = 0;
      v70 = 2LL;
      v72[1] = 0;
      v74 = 2LL;
      v76[1] = 0;
      v78 = 4LL;
      v80 = 4LL;
      v82 = 1LL;
      tlgCreate1Sz_char((__int64)v83, v15);
      v23 = *a3;
      v84 = &v27;
      v32 = *((_QWORD *)a3 + 1);
      v86 = &v32;
      v33 = *((_QWORD *)a3 + 2);
      v27 = v23;
      v88 = &v33;
      v85 = 4LL;
      v87 = 8LL;
      v28 = *a5;
      v89 = 8LL;
      v91 = 4LL;
      v90 = &v28;
      v34 = *((_QWORD *)a5 + 1);
      v93 = 8LL;
      v92 = &v34;
      v35 = *((_QWORD *)a5 + 2);
      v94 = &v35;
      v29 = *a4;
      v96 = &v29;
      v36 = *((_QWORD *)a4 + 1);
      v98 = &v36;
      v37 = *((_QWORD *)a4 + 2);
      v100 = &v37;
      v30 = *(_DWORD *)(a2 + 8008);
      v102 = &v30;
      v38 = *(_QWORD *)(a2 + 8016);
      v104 = &v38;
      v39 = *(_QWORD *)(a2 + 8024);
      v106 = &v39;
      v40 = *(_QWORD *)(a2 + 1896);
      v108 = &v40;
      v41 = *(_QWORD *)(a2 + 1904);
      v110 = &v41;
      *(_QWORD *)&v42[0] = *(_QWORD *)(a2 + 1912);
      v112 = v42;
      v95 = 8LL;
      v97 = 4LL;
      v99 = 8LL;
      v101 = 8LL;
      v103 = 4LL;
      v105 = 8LL;
      v107 = 8LL;
      v109 = 8LL;
      v111 = 8LL;
      v113 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1400961B8, byte_14007217B, 0LL, 0LL, 0x25u, &v44, v24);
    }
  }
  return result;
}
