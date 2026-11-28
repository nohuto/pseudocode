/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x14022B698
 * Callers:
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 v2; // rax
  NTSTATUS result; // eax
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rax
  char v7; // al
  int v8; // eax
  int v9; // eax
  char v10; // [rsp+30h] [rbp-D0h] BYREF
  bool v11; // [rsp+31h] [rbp-CFh] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v14[3]; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  signed __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  void *UserData; // [rsp+70h] [rbp-90h] BYREF
  int v19; // [rsp+78h] [rbp-88h]
  int v20; // [rsp+7Ch] [rbp-84h]
  void *v21; // [rsp+80h] [rbp-80h]
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+8Ch] [rbp-74h]
  __int64 *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  int *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  char *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  _DWORD *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  __int64 v40; // [rsp+110h] [rbp+10h]
  _DWORD v41[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  __int64 v44; // [rsp+130h] [rbp+30h]
  _DWORD v45[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v46; // [rsp+140h] [rbp+40h]
  __int64 v47; // [rsp+148h] [rbp+48h]
  __int64 v48; // [rsp+150h] [rbp+50h]
  _DWORD v49[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v50; // [rsp+160h] [rbp+60h]
  __int64 v51; // [rsp+168h] [rbp+68h]
  __int64 v52; // [rsp+170h] [rbp+70h]
  _DWORD v53[2]; // [rsp+178h] [rbp+78h] BYREF
  int *v54; // [rsp+180h] [rbp+80h]
  __int64 v55; // [rsp+188h] [rbp+88h]
  _DWORD *v56; // [rsp+190h] [rbp+90h]
  __int64 v57; // [rsp+198h] [rbp+98h]
  bool *v58; // [rsp+1A0h] [rbp+A0h]
  __int64 v59; // [rsp+1A8h] [rbp+A8h]
  signed __int64 *v60; // [rsp+1B0h] [rbp+B0h]
  __int64 v61; // [rsp+1B8h] [rbp+B8h]

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 8568);
    if ( a2 <= v2 )
      break;
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8568), a2, v2);
  }
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8840) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8840) = MEMORY[0xFFFFF78000000014];
    if ( (unsigned int)dword_1400961B8 > 4 && (qword_1400961C8 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
      {
        v15 = 0x1000000LL;
        v24 = &v15;
        v25 = 8LL;
        v26 = a1 + 7824;
        v12 = *(_DWORD *)(a1 + 8536);
        v28 = &v12;
        v30 = a1 + 8512;
        v32 = a1 + 8528;
        v4 = *(_DWORD *)(a1 + 4) & 0xC00;
        v27 = 16LL;
        v29 = 4LL;
        v31 = 16LL;
        v33 = 8LL;
        if ( v4 != 2048 && (v5 = *(_QWORD *)(a1 + 248)) != 0 && (v6 = *(_QWORD *)(v5 + 16)) != 0 )
          v7 = BYTE1(*(_DWORD *)(v6 + 48)) & 1;
        else
          v7 = 0;
        v10 = v7;
        v35 = 1LL;
        v34 = &v10;
        v36 = a1 + 7808;
        v38 = v41;
        v40 = *(_QWORD *)(a1 + 6672);
        v41[0] = *(unsigned __int16 *)(a1 + 6664);
        v42 = v45;
        v44 = *(_QWORD *)(a1 + 6688);
        v45[0] = *(unsigned __int16 *)(a1 + 6680);
        v46 = v49;
        v48 = *(_QWORD *)(a1 + 6704);
        v49[0] = *(unsigned __int16 *)(a1 + 6696);
        v50 = v53;
        v52 = *(_QWORD *)(a1 + 6720);
        v53[0] = *(unsigned __int16 *)(a1 + 6712);
        v8 = *(_DWORD *)(a1 + 6660);
        v37 = 16LL;
        v39 = 2LL;
        v41[1] = 0;
        v43 = 2LL;
        v45[1] = 0;
        v47 = 2LL;
        v49[1] = 0;
        v51 = 2LL;
        v53[1] = 0;
        if ( v8 <= 0 || v8 >= 21 )
          v8 = 0;
        v13 = v8;
        v16 = a2;
        v54 = &v13;
        v14[0] = *(_DWORD *)(a1 + 6792);
        v56 = v14;
        v9 = *(_DWORD *)(a1 + 28);
        EventDescriptor.Keyword = 0x400000000000LL;
        v11 = (v9 & 4) != 0;
        v55 = 4LL;
        v58 = &v11;
        v60 = &v16;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData = off_1400961C0;
        v57 = 4LL;
        v59 = 1LL;
        v61 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        v19 = *(unsigned __int16 *)off_1400961C0;
        v21 = &unk_140071FD0;
        v20 = 2;
        v22 = 211;
        v23 = 1;
        v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        return EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 0x15u, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
  return result;
}
