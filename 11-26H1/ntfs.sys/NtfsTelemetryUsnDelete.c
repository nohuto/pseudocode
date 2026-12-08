/*
 * XREFs of NtfsTelemetryUsnDelete
 * Callers:
 *     NtfsDeleteUsnJournal
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 */

int __fastcall NtfsTelemetryUsnDelete(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        __int64 *a4,
        char a5,
        char a6,
        int a7)
{
  _OWORD *v10; // rax
  __int128 *v11; // rax
  LPCGUID ActivityIdThread; // rax
  GUID v13; // xmm0
  __int128 *v14; // rdi
  PEPROCESS CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  const char *v17; // r8
  int v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  char v21; // al
  int v22; // eax
  bool v23; // al
  int Buffer; // ecx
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B8h] [rbp-50h] BYREF
  void *v46; // [rsp+C8h] [rbp-40h]
  int v47; // [rsp+D0h] [rbp-38h]
  int v48; // [rsp+D4h] [rbp-34h]
  __int64 *v49; // [rsp+D8h] [rbp-30h]
  __int64 v50; // [rsp+E0h] [rbp-28h]
  __int128 *v51; // [rsp+E8h] [rbp-20h]
  __int64 v52; // [rsp+F0h] [rbp-18h]
  __int64 v53; // [rsp+F8h] [rbp-10h]
  __int64 v54; // [rsp+100h] [rbp-8h]
  int *v55; // [rsp+108h] [rbp+0h]
  __int64 v56; // [rsp+110h] [rbp+8h]
  __int64 v57; // [rsp+118h] [rbp+10h]
  __int64 v58; // [rsp+120h] [rbp+18h]
  __int64 v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  char *v61; // [rsp+138h] [rbp+30h]
  __int64 v62; // [rsp+140h] [rbp+38h]
  __int64 v63; // [rsp+148h] [rbp+40h]
  __int64 v64; // [rsp+150h] [rbp+48h]
  _DWORD *v65; // [rsp+158h] [rbp+50h]
  __int64 v66; // [rsp+160h] [rbp+58h]
  __int64 v67; // [rsp+168h] [rbp+60h]
  _DWORD v68[2]; // [rsp+170h] [rbp+68h] BYREF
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
  int *v81; // [rsp+1D8h] [rbp+D0h]
  __int64 v82; // [rsp+1E0h] [rbp+D8h]
  int *v83; // [rsp+1E8h] [rbp+E0h]
  __int64 v84; // [rsp+1F0h] [rbp+E8h]
  bool *v85; // [rsp+1F8h] [rbp+F0h]
  __int64 v86; // [rsp+200h] [rbp+F8h]
  char v87[16]; // [rsp+208h] [rbp+100h] BYREF
  int *v88; // [rsp+218h] [rbp+110h]
  __int64 v89; // [rsp+220h] [rbp+118h]
  __int64 *v90; // [rsp+228h] [rbp+120h]
  __int64 v91; // [rsp+230h] [rbp+128h]
  __int64 *v92; // [rsp+238h] [rbp+130h]
  __int64 v93; // [rsp+240h] [rbp+138h]
  __int64 *v94; // [rsp+248h] [rbp+140h]
  __int64 v95; // [rsp+250h] [rbp+148h]
  __int64 *v96; // [rsp+258h] [rbp+150h]
  __int64 v97; // [rsp+260h] [rbp+158h]
  char *v98; // [rsp+268h] [rbp+160h]
  __int64 v99; // [rsp+270h] [rbp+168h]
  char *v100; // [rsp+278h] [rbp+170h]
  __int64 v101; // [rsp+280h] [rbp+178h]
  _DWORD *v102; // [rsp+288h] [rbp+180h]
  __int64 v103; // [rsp+290h] [rbp+188h]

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
    ActivityIdThread = IoGetActivityIdThread();
    if ( ActivityIdThread )
    {
      v13 = *ActivityIdThread;
      v11 = (__int128 *)&v43[8];
      *(GUID *)&v43[8] = v13;
    }
    else
    {
      v11 = 0LL;
    }
    *(_QWORD *)v43 = v11;
  }
  v14 = &v44;
  if ( v11 )
  {
    v14 = v11;
  }
  CurrentProcess = IoGetCurrentProcess();
  ProcessImageFileName = PsGetProcessImageFileName((__int64)CurrentProcess);
  v17 = (const char *)ProcessImageFileName;
  if ( (unsigned int)dword_1400961B8 > 5
    && (qword_1400961C8 & 0x400000000000LL) != 0
    && (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
  {
    v37 = 0x1000000LL;
    v49 = &v37;
    v50 = 8LL;
    v53 = a2 + 7824;
    v32 = *(_DWORD *)(a2 + 8536);
    v55 = &v32;
    v57 = a2 + 8512;
    v59 = a2 + 8528;
    v18 = *(_DWORD *)(a2 + 4) & 0xC00;
    v51 = v14;
    v52 = 16LL;
    v54 = 16LL;
    v56 = 4LL;
    v58 = 16LL;
    v60 = 8LL;
    if ( v18 != 2048 && (v19 = *(_QWORD *)(a2 + 248)) != 0 && (v20 = *(_QWORD *)(v19 + 16)) != 0 )
    {
      v21 = BYTE1(*(_DWORD *)(v20 + 48)) & 1;
    }
    else
    {
      v21 = 0;
    }
    v28 = v21;
    v62 = 1LL;
    v61 = &v28;
    v63 = a2 + 7808;
    v65 = v68;
    v67 = *(_QWORD *)(a2 + 6672);
    v68[0] = *(unsigned __int16 *)(a2 + 6664);
    v69 = v72;
    v71 = *(_QWORD *)(a2 + 6688);
    v72[0] = *(unsigned __int16 *)(a2 + 6680);
    v73 = v76;
    v75 = *(_QWORD *)(a2 + 6704);
    v76[0] = *(unsigned __int16 *)(a2 + 6696);
    v77 = v80;
    v79 = *(_QWORD *)(a2 + 6720);
    v80[0] = *(unsigned __int16 *)(a2 + 6712);
    v22 = *(_DWORD *)(a2 + 6660);
    v64 = 16LL;
    v66 = 2LL;
    v68[1] = 0;
    v70 = 2LL;
    v72[1] = 0;
    v74 = 2LL;
    v76[1] = 0;
    v78 = 2LL;
    v80[1] = 0;
    if ( v22 <= 0 || v22 >= 21 )
    {
      v22 = 0;
    }
    v33 = v22;
    v82 = 4LL;
    v81 = &v33;
    v34 = *(_DWORD *)(a2 + 6792);
    v83 = &v34;
    v23 = (*(_DWORD *)(a2 + 28) & 4) != 0;
    v84 = 4LL;
    v29 = v23;
    v85 = &v29;
    v86 = 1LL;
    tlgCreate1Sz_char((__int64)v87, v17);
    Buffer = (int)a3->Buffer;
    v88 = &v35;
    v38 = *(_QWORD *)&a3->Length;
    v90 = &v38;
    v39 = a4[1];
    v92 = &v39;
    v40 = *a4;
    v94 = &v40;
    v41 = a4[2];
    v96 = &v41;
    v30 = a5;
    v98 = &v30;
    v31 = a6;
    v100 = &v31;
    v36[0] = a7;
    v102 = v36;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1400961C0;
    v35 = Buffer;
    EventDescriptor.Keyword = v25;
    v89 = 4LL;
    v91 = 8LL;
    v93 = 8LL;
    v95 = 8LL;
    v97 = 8LL;
    v99 = v26;
    v101 = v26;
    v103 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1400961C0;
    v46 = &unk_140072763;
    UserData.Reserved = 2;
    v47 = 349;
    v48 = v26;
    v36[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    LODWORD(ProcessImageFileName) = EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 0x1Eu, &UserData);
  }
  return ProcessImageFileName;
}
