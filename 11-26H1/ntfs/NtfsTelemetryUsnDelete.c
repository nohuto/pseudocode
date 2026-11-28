/*
 * XREFs of NtfsTelemetryUsnDelete @ 0x140271CF0
 * Callers:
 *     NtfsDeleteUsnJournal @ 0x1402653B8 (NtfsDeleteUsnJournal.c)
 * Callees:
 *     _tlgCreate1Sz_char @ 0x140001008 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

int __fastcall NtfsTelemetryUsnDelete(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6, int a7)
{
  _OWORD *v10; // rax
  __int128 *v11; // rax
  __int128 *ActivityIdThread; // rax
  __int128 v13; // xmm0
  __int128 *v14; // rdi
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  const CHAR *v17; // r8
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  char v21; // al
  int v22; // eax
  bool v23; // al
  int v24; // ecx
  ULONGLONG v25; // r9
  __int64 v26; // r11
  char v28; // [rsp+38h] [rbp-D0h] BYREF
  bool v29; // [rsp+39h] [rbp-CFh] BYREF
  char v30; // [rsp+3Ah] [rbp-CEh] BYREF
  char v31; // [rsp+3Bh] [rbp-CDh] BYREF
  int v32; // [rsp+3Ch] [rbp-CCh] BYREF
  int v33; // [rsp+40h] [rbp-C8h] BYREF
  int v34; // [rsp+44h] [rbp-C4h] BYREF
  int v35; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD v36[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v37; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+70h] [rbp-98h] BYREF
  __int64 v41; // [rsp+78h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v43[24]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v44; // [rsp+A8h] [rbp-60h] BYREF
  void *UserData; // [rsp+B8h] [rbp-50h] BYREF
  int v46; // [rsp+C0h] [rbp-48h]
  int v47; // [rsp+C4h] [rbp-44h]
  void *v48; // [rsp+C8h] [rbp-40h]
  int v49; // [rsp+D0h] [rbp-38h]
  int v50; // [rsp+D4h] [rbp-34h]
  __int64 *v51; // [rsp+D8h] [rbp-30h]
  __int64 v52; // [rsp+E0h] [rbp-28h]
  __int128 *v53; // [rsp+E8h] [rbp-20h]
  __int64 v54; // [rsp+F0h] [rbp-18h]
  __int64 v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  int *v57; // [rsp+108h] [rbp+0h]
  __int64 v58; // [rsp+110h] [rbp+8h]
  __int64 v59; // [rsp+118h] [rbp+10h]
  __int64 v60; // [rsp+120h] [rbp+18h]
  __int64 v61; // [rsp+128h] [rbp+20h]
  __int64 v62; // [rsp+130h] [rbp+28h]
  char *v63; // [rsp+138h] [rbp+30h]
  __int64 v64; // [rsp+140h] [rbp+38h]
  __int64 v65; // [rsp+148h] [rbp+40h]
  __int64 v66; // [rsp+150h] [rbp+48h]
  _DWORD *v67; // [rsp+158h] [rbp+50h]
  __int64 v68; // [rsp+160h] [rbp+58h]
  __int64 v69; // [rsp+168h] [rbp+60h]
  _DWORD v70[2]; // [rsp+170h] [rbp+68h] BYREF
  _DWORD *v71; // [rsp+178h] [rbp+70h]
  __int64 v72; // [rsp+180h] [rbp+78h]
  __int64 v73; // [rsp+188h] [rbp+80h]
  _DWORD v74[2]; // [rsp+190h] [rbp+88h] BYREF
  _DWORD *v75; // [rsp+198h] [rbp+90h]
  __int64 v76; // [rsp+1A0h] [rbp+98h]
  __int64 v77; // [rsp+1A8h] [rbp+A0h]
  _DWORD v78[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  _DWORD *v79; // [rsp+1B8h] [rbp+B0h]
  __int64 v80; // [rsp+1C0h] [rbp+B8h]
  __int64 v81; // [rsp+1C8h] [rbp+C0h]
  _DWORD v82[2]; // [rsp+1D0h] [rbp+C8h] BYREF
  int *v83; // [rsp+1D8h] [rbp+D0h]
  __int64 v84; // [rsp+1E0h] [rbp+D8h]
  int *v85; // [rsp+1E8h] [rbp+E0h]
  __int64 v86; // [rsp+1F0h] [rbp+E8h]
  bool *v87; // [rsp+1F8h] [rbp+F0h]
  __int64 v88; // [rsp+200h] [rbp+F8h]
  char v89[16]; // [rsp+208h] [rbp+100h] BYREF
  int *v90; // [rsp+218h] [rbp+110h]
  __int64 v91; // [rsp+220h] [rbp+118h]
  __int64 *v92; // [rsp+228h] [rbp+120h]
  __int64 v93; // [rsp+230h] [rbp+128h]
  __int64 *v94; // [rsp+238h] [rbp+130h]
  __int64 v95; // [rsp+240h] [rbp+138h]
  __int64 *v96; // [rsp+248h] [rbp+140h]
  __int64 v97; // [rsp+250h] [rbp+148h]
  __int64 *v98; // [rsp+258h] [rbp+150h]
  __int64 v99; // [rsp+260h] [rbp+158h]
  char *v100; // [rsp+268h] [rbp+160h]
  __int64 v101; // [rsp+270h] [rbp+168h]
  char *v102; // [rsp+278h] [rbp+170h]
  __int64 v103; // [rsp+280h] [rbp+178h]
  _DWORD *v104; // [rsp+288h] [rbp+180h]
  __int64 v105; // [rsp+290h] [rbp+188h]

  v44 = 0LL;
  memset(v43, 0, sizeof(v43));
  if ( a1 && (v10 = *(_OWORD **)(a1 + 120)) != 0LL )
  {
    *(_OWORD *)&v43[8] = *v10;
    *(_QWORD *)v43 = &v43[8];
    v11 = (__int128 *)&v43[8];
  }
  else
  {
    ActivityIdThread = (__int128 *)IoGetActivityIdThread(a1);
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v11 = (__int128 *)&v43[8];
      *(_OWORD *)&v43[8] = v13;
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)v43 = v11;
  }
  v14 = &v44;
  if ( v11 )
    v14 = v11;
  CurrentProcess = IoGetCurrentProcess();
  ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
  v17 = (const CHAR *)ProcessImageFileName;
  if ( (unsigned int)dword_1400961B8 > 5
    && (qword_1400961C8 & 0x400000000000LL) != 0
    && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
  {
    v37 = 0x1000000LL;
    v51 = &v37;
    v52 = 8LL;
    v55 = a2 + 7824;
    v32 = *(_DWORD *)(a2 + 8536);
    v57 = &v32;
    v59 = a2 + 8512;
    v61 = a2 + 8528;
    v18 = *(_DWORD *)(a2 + 4) & 0xC00;
    v53 = v14;
    v54 = 16LL;
    v56 = 16LL;
    v58 = 4LL;
    v60 = 16LL;
    v62 = 8LL;
    if ( v18 != 2048 && (v19 = *(_QWORD *)(a2 + 248)) != 0 && (v20 = *(_QWORD *)(v19 + 16)) != 0 )
      v21 = BYTE1(*(_DWORD *)(v20 + 48)) & 1;
    else
      v21 = 0;
    v28 = v21;
    v64 = 1LL;
    v63 = &v28;
    v65 = a2 + 7808;
    v67 = v70;
    v69 = *(_QWORD *)(a2 + 6672);
    v70[0] = *(unsigned __int16 *)(a2 + 6664);
    v71 = v74;
    v73 = *(_QWORD *)(a2 + 6688);
    v74[0] = *(unsigned __int16 *)(a2 + 6680);
    v75 = v78;
    v77 = *(_QWORD *)(a2 + 6704);
    v78[0] = *(unsigned __int16 *)(a2 + 6696);
    v79 = v82;
    v81 = *(_QWORD *)(a2 + 6720);
    v82[0] = *(unsigned __int16 *)(a2 + 6712);
    v22 = *(_DWORD *)(a2 + 6660);
    v66 = 16LL;
    v68 = 2LL;
    v70[1] = 0;
    v72 = 2LL;
    v74[1] = 0;
    v76 = 2LL;
    v78[1] = 0;
    v80 = 2LL;
    v82[1] = 0;
    if ( v22 <= 0 || v22 >= 21 )
      v22 = 0;
    v33 = v22;
    v84 = 4LL;
    v83 = &v33;
    v34 = *(_DWORD *)(a2 + 6792);
    v85 = &v34;
    v23 = (*(_DWORD *)(a2 + 28) & 4) != 0;
    v86 = 4LL;
    v29 = v23;
    v87 = &v29;
    v88 = 1LL;
    tlgCreate1Sz_char((__int64)v89, v17);
    v24 = *((_DWORD *)a3 + 2);
    v90 = &v35;
    v38 = *a3;
    v92 = &v38;
    v39 = a4[1];
    v94 = &v39;
    v40 = *a4;
    v96 = &v40;
    v41 = a4[2];
    v98 = &v41;
    v30 = a5;
    v100 = &v30;
    v31 = a6;
    v102 = &v31;
    v36[0] = a7;
    v104 = v36;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1400961C0;
    v35 = v24;
    EventDescriptor.Keyword = v25;
    v91 = 4LL;
    v93 = 8LL;
    v95 = 8LL;
    v97 = 8LL;
    v99 = 8LL;
    v101 = v26;
    v103 = v26;
    v105 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v46 = *(unsigned __int16 *)off_1400961C0;
    v48 = &unk_140072763;
    v47 = 2;
    v49 = 349;
    v50 = v26;
    v36[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(ProcessImageFileName) = EtwWriteTransfer(
                                      qword_1400961D8,
                                      &EventDescriptor,
                                      0LL,
                                      0LL,
                                      0x1Eu,
                                      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return ProcessImageFileName;
}
