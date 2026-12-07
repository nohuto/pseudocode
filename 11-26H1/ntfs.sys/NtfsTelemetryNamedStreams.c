/*
 * XREFs of NtfsTelemetryNamedStreams
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  void *v19; // [rsp+80h] [rbp-80h]
  int v20; // [rsp+88h] [rbp-78h]
  int v21; // [rsp+8Ch] [rbp-74h]
  __int64 *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  __int64 v25; // [rsp+A8h] [rbp-58h]
  int *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  __int64 v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  __int64 v31; // [rsp+D8h] [rbp-28h]
  char *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  _DWORD *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  __int64 v38; // [rsp+110h] [rbp+10h]
  _DWORD v39[2]; // [rsp+118h] [rbp+18h] BYREF
  _DWORD *v40; // [rsp+120h] [rbp+20h]
  __int64 v41; // [rsp+128h] [rbp+28h]
  __int64 v42; // [rsp+130h] [rbp+30h]
  _DWORD v43[2]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD *v44; // [rsp+140h] [rbp+40h]
  __int64 v45; // [rsp+148h] [rbp+48h]
  __int64 v46; // [rsp+150h] [rbp+50h]
  _DWORD v47[2]; // [rsp+158h] [rbp+58h] BYREF
  _DWORD *v48; // [rsp+160h] [rbp+60h]
  __int64 v49; // [rsp+168h] [rbp+68h]
  __int64 v50; // [rsp+170h] [rbp+70h]
  _DWORD v51[2]; // [rsp+178h] [rbp+78h] BYREF
  int *v52; // [rsp+180h] [rbp+80h]
  __int64 v53; // [rsp+188h] [rbp+88h]
  _DWORD *v54; // [rsp+190h] [rbp+90h]
  __int64 v55; // [rsp+198h] [rbp+98h]
  bool *v56; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  signed __int64 *v58; // [rsp+1B0h] [rbp+B0h]
  __int64 v59; // [rsp+1B8h] [rbp+B8h]

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 8568);
    if ( a2 <= v2 )
    {
      break;
    }
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8568), a2, v2);
  }
  result = SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(_QWORD *)(a1 + 8840) > qword_140099460 )
  {
    *(_QWORD *)(a1 + 8840) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (unsigned int)dword_1400961B8 > 4 && (qword_1400961C8 & 0x400000000000LL) != 0 )
    {
      result = 0;
      if ( (qword_1400961D0 & 0x400000000000LL) == qword_1400961D0 )
      {
        v15 = 0x1000000LL;
        v22 = &v15;
        v23 = 8LL;
        v24 = a1 + 7824;
        v12 = *(_DWORD *)(a1 + 8536);
        v26 = &v12;
        v28 = a1 + 8512;
        v30 = a1 + 8528;
        v4 = *(_DWORD *)(a1 + 4) & 0xC00;
        v25 = 16LL;
        v27 = 4LL;
        v29 = 16LL;
        v31 = 8LL;
        if ( v4 != 2048 && (v5 = *(_QWORD *)(a1 + 248)) != 0 && (v6 = *(_QWORD *)(v5 + 16)) != 0 )
        {
          v7 = BYTE1(*(_DWORD *)(v6 + 48)) & 1;
        }
        else
        {
          v7 = 0;
        }
        v10 = v7;
        v33 = 1LL;
        v32 = &v10;
        v34 = a1 + 7808;
        v36 = v39;
        v38 = *(_QWORD *)(a1 + 6672);
        v39[0] = *(unsigned __int16 *)(a1 + 6664);
        v40 = v43;
        v42 = *(_QWORD *)(a1 + 6688);
        v43[0] = *(unsigned __int16 *)(a1 + 6680);
        v44 = v47;
        v46 = *(_QWORD *)(a1 + 6704);
        v47[0] = *(unsigned __int16 *)(a1 + 6696);
        v48 = v51;
        v50 = *(_QWORD *)(a1 + 6720);
        v51[0] = *(unsigned __int16 *)(a1 + 6712);
        v8 = *(_DWORD *)(a1 + 6660);
        v35 = 16LL;
        v37 = 2LL;
        v39[1] = 0;
        v41 = 2LL;
        v43[1] = 0;
        v45 = 2LL;
        v47[1] = 0;
        v49 = 2LL;
        v51[1] = 0;
        if ( v8 <= 0 || v8 >= 21 )
        {
          v8 = 0;
        }
        v13 = v8;
        v16 = a2;
        v52 = &v13;
        v14[0] = *(_DWORD *)(a1 + 6792);
        v54 = v14;
        v9 = *(_DWORD *)(a1 + 28);
        EventDescriptor.Keyword = 0x400000000000LL;
        v11 = (v9 & 4) != 0;
        v53 = 4LL;
        v56 = &v11;
        v58 = &v16;
        *(_DWORD *)&EventDescriptor.Level = 4;
        UserData.Ptr = (ULONGLONG)off_1400961C0;
        v55 = 4LL;
        v57 = 1LL;
        v59 = 8LL;
        *(_DWORD *)&EventDescriptor.Id = 184549376;
        UserData.Size = *(unsigned __int16 *)off_1400961C0;
        v19 = &unk_140071FD0;
        UserData.Reserved = 2;
        v20 = 211;
        v21 = 1;
        v14[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        return EtwWriteTransfer(qword_1400961D8, &EventDescriptor, 0LL, 0LL, 0x15u, &UserData);
      }
    }
  }
  return result;
}
