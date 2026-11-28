/*
 * XREFs of NtfsTelemetryUsnCreate @ 0x1400F9480
 * Callers:
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x14003454C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x14003593C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryUsnCreate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  _OWORD *v7; // rax
  __int128 *v8; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v10; // xmm0
  __int128 *v11; // rdi
  PEPROCESS CurrentProcess; // rax
  char result; // al
  const CHAR *v14; // r9
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  char v18; // al
  int v19; // edx
  int v20; // ecx
  bool v21; // al
  __int64 v22; // rcx
  char v23; // [rsp+38h] [rbp-D0h] BYREF
  bool v24; // [rsp+39h] [rbp-CFh] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v28; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v30; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h] BYREF
  __int64 v35; // [rsp+80h] [rbp-88h] BYREF
  _OWORD v36[2]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v37; // [rsp+A8h] [rbp-60h] BYREF
  char v38[32]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  __int128 *v41; // [rsp+E8h] [rbp-20h]
  __int64 v42; // [rsp+F0h] [rbp-18h]
  __int64 v43; // [rsp+F8h] [rbp-10h]
  __int64 v44; // [rsp+100h] [rbp-8h]
  int *v45; // [rsp+108h] [rbp+0h]
  __int64 v46; // [rsp+110h] [rbp+8h]
  __int64 v47; // [rsp+118h] [rbp+10h]
  __int64 v48; // [rsp+120h] [rbp+18h]
  __int64 v49; // [rsp+128h] [rbp+20h]
  __int64 v50; // [rsp+130h] [rbp+28h]
  char *v51; // [rsp+138h] [rbp+30h]
  __int64 v52; // [rsp+140h] [rbp+38h]
  __int64 v53; // [rsp+148h] [rbp+40h]
  __int64 v54; // [rsp+150h] [rbp+48h]
  _DWORD *v55; // [rsp+158h] [rbp+50h]
  __int64 v56; // [rsp+160h] [rbp+58h]
  __int64 v57; // [rsp+168h] [rbp+60h]
  _DWORD v58[2]; // [rsp+170h] [rbp+68h] BYREF
  _DWORD *v59; // [rsp+178h] [rbp+70h]
  __int64 v60; // [rsp+180h] [rbp+78h]
  __int64 v61; // [rsp+188h] [rbp+80h]
  _DWORD v62[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v63; // [rsp+198h] [rbp+90h]
  __int64 v64; // [rsp+1A0h] [rbp+98h]
  __int64 v65; // [rsp+1A8h] [rbp+A0h]
  _DWORD v66[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v67; // [rsp+1B8h] [rbp+B0h]
  __int64 v68; // [rsp+1C0h] [rbp+B8h]
  __int64 v69; // [rsp+1C8h] [rbp+C0h]
  _DWORD v70[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int *v71; // [rsp+1D8h] [rbp+D0h]
  __int64 v72; // [rsp+1E0h] [rbp+D8h]
  int *v73; // [rsp+1E8h] [rbp+E0h]
  __int64 v74; // [rsp+1F0h] [rbp+E8h]
  bool *v75; // [rsp+1F8h] [rbp+F0h]
  __int64 v76; // [rsp+200h] [rbp+F8h]
  char v77[16]; // [rsp+208h] [rbp+100h] BYREF
  __int64 *v78; // [rsp+218h] [rbp+110h]
  __int64 v79; // [rsp+220h] [rbp+118h]
  __int64 *v80; // [rsp+228h] [rbp+120h]
  __int64 v81; // [rsp+230h] [rbp+128h]
  __int64 *v82; // [rsp+238h] [rbp+130h]
  __int64 v83; // [rsp+240h] [rbp+138h]
  __int64 *v84; // [rsp+248h] [rbp+140h]
  __int64 v85; // [rsp+250h] [rbp+148h]
  __int64 *v86; // [rsp+258h] [rbp+150h]
  __int64 v87; // [rsp+260h] [rbp+158h]
  __int64 *v88; // [rsp+268h] [rbp+160h]
  __int64 v89; // [rsp+270h] [rbp+168h]
  __int64 *v90; // [rsp+278h] [rbp+170h]
  __int64 v91; // [rsp+280h] [rbp+178h]
  _OWORD *v92; // [rsp+288h] [rbp+180h]
  __int64 v93; // [rsp+290h] [rbp+188h]

  v37 = 0LL;
  memset((char *)v36 + 8, 0, 24);
  if ( a1 && (v7 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    v36[1] = *v7;
    *((_QWORD *)&v36[0] + 1) = &v36[1];
    v8 = &v36[1];
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v10 = *ActivityIdThread;
      v8 = &v36[1];
      v36[1] = v10;
    }
    else
    {
      v8 = 0LL;
    }
    *((_QWORD *)&v36[0] + 1) = v8;
  }
  v11 = &v37;
  if ( v8 )
    v11 = v8;
  CurrentProcess = IoGetCurrentProcess();
  result = PsGetProcessImageFileName(CurrentProcess);
  if ( (unsigned int)dword_1400961B8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1400961B8, 0x400000000000LL);
    if ( result )
    {
      v28 = 0x1000000LL;
      v39 = &v28;
      v40 = 8LL;
      v43 = a2 + 7824;
      v25 = *(_DWORD *)(a2 + 8536);
      v45 = &v25;
      v47 = a2 + 8512;
      v49 = a2 + 8528;
      v15 = *(_DWORD *)(a2 + 4) & 0xC00;
      v41 = v11;
      v42 = 16LL;
      v44 = 16LL;
      v46 = 4LL;
      v48 = 16LL;
      v50 = 8LL;
      if ( v15 != 2048 && (v16 = *(_QWORD *)(a2 + 248)) != 0 && (v17 = *(_QWORD *)(v16 + 16)) != 0 )
        v18 = BYTE1(*(_DWORD *)(v17 + 48)) & 1;
      else
        v18 = 0;
      v19 = *(_DWORD *)(a2 + 6660);
      v20 = 0;
      v23 = v18;
      v51 = &v23;
      v53 = a2 + 7808;
      v55 = v58;
      v57 = *(_QWORD *)(a2 + 6672);
      v58[0] = *(unsigned __int16 *)(a2 + 6664);
      v59 = v62;
      v61 = *(_QWORD *)(a2 + 6688);
      v62[0] = *(unsigned __int16 *)(a2 + 6680);
      v63 = v66;
      v65 = *(_QWORD *)(a2 + 6704);
      v66[0] = *(unsigned __int16 *)(a2 + 6696);
      v67 = v70;
      v69 = *(_QWORD *)(a2 + 6720);
      v70[0] = *(unsigned __int16 *)(a2 + 6712);
      v52 = 1LL;
      v54 = 16LL;
      v71 = &v26;
      if ( (unsigned int)(v19 - 1) <= 0x13 )
        v20 = v19;
      v27 = *(_DWORD *)(a2 + 6792);
      v73 = &v27;
      v21 = (*(_DWORD *)(a2 + 28) & 4) != 0;
      v26 = v20;
      v24 = v21;
      v56 = 2LL;
      v75 = &v24;
      v58[1] = 0;
      v60 = 2LL;
      v62[1] = 0;
      v64 = 2LL;
      v66[1] = 0;
      v68 = 2LL;
      v70[1] = 0;
      v72 = 4LL;
      v74 = 4LL;
      v76 = 1LL;
      tlgCreate1Sz_char((__int64)v77, v14);
      v22 = *a3;
      v78 = &v29;
      v30 = a3[1];
      v80 = &v30;
      v31 = a3[2];
      v82 = &v31;
      v32 = *a4;
      v29 = v22;
      v79 = 8LL;
      v81 = 8LL;
      v83 = 8LL;
      v84 = &v32;
      v33 = a4[1];
      v85 = 8LL;
      v86 = &v33;
      v34 = *(_QWORD *)(a2 + 1896);
      v88 = &v34;
      v35 = *(_QWORD *)(a2 + 1904);
      v90 = &v35;
      *(_QWORD *)&v36[0] = *(_QWORD *)(a2 + 1912);
      v92 = v36;
      v87 = 8LL;
      v89 = 8LL;
      v91 = 8LL;
      v93 = 8LL;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1400961B8,
               byte_1400728C1,
               0LL,
               0LL,
               0x1Eu,
               (PEVENT_DATA_DESCRIPTOR)v38);
    }
  }
  return result;
}
