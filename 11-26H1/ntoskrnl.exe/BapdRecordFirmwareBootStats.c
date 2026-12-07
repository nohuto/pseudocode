/*
 * XREFs of BapdRecordFirmwareBootStats
 * Callers:
 *     IoInitSystemPreDrivers
 *     PopBootLoaderTraceProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     BapdpWriteEventDataToRegistry
 *     EtwRegister
 *     EtwSetInformation
 *     EtwUnregister
 *     EtwWrite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsSoftBoot
 *     RtlInitUnicodeString
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

NTSTATUS __fastcall BapdRecordFirmwareBootStats(__int64 a1)
{
  REGHANDLE v2; // rbx
  _QWORD *Pool2; // rdi
  __int64 v4; // rdx
  REGHANDLE v5; // rcx
  unsigned __int64 v7; // kr00_8
  unsigned int v8; // r8d
  _QWORD *v9; // rdx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  ULONGLONG RegHandle; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 Data; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v13; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v18; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v19; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v20; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+88h] [rbp-78h] BYREF
  __int64 v22; // [rsp+90h] [rbp-70h] BYREF
  __int64 v23; // [rsp+98h] [rbp-68h] BYREF
  __int64 v24; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v26[2]; // [rsp+C0h] [rbp-40h] BYREF
  ULONGLONG *p_RegHandle; // [rsp+E0h] [rbp-20h]
  __int64 v28; // [rsp+E8h] [rbp-18h]
  unsigned __int64 *v29; // [rsp+F0h] [rbp-10h]
  __int64 v30; // [rsp+F8h] [rbp-8h]
  unsigned __int64 *v31; // [rsp+100h] [rbp+0h]
  __int64 v32; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v33; // [rsp+110h] [rbp+10h]
  __int64 v34; // [rsp+118h] [rbp+18h]
  unsigned __int64 *v35; // [rsp+120h] [rbp+20h]
  __int64 v36; // [rsp+128h] [rbp+28h]
  ULONGLONG *v37; // [rsp+130h] [rbp+30h]
  __int64 v38; // [rsp+138h] [rbp+38h]
  __int64 *v39; // [rsp+140h] [rbp+40h]
  __int64 v40; // [rsp+148h] [rbp+48h]
  __int64 *v41; // [rsp+150h] [rbp+50h]
  __int64 v42; // [rsp+158h] [rbp+58h]
  __int64 *v43; // [rsp+160h] [rbp+60h]
  __int64 v44; // [rsp+168h] [rbp+68h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 *v46; // [rsp+180h] [rbp+80h]
  __int64 v47; // [rsp+188h] [rbp+88h]
  unsigned __int64 *p_Data; // [rsp+190h] [rbp+90h]
  __int64 v49; // [rsp+198h] [rbp+98h]
  unsigned __int64 *v50; // [rsp+1A0h] [rbp+A0h]
  __int64 v51; // [rsp+1A8h] [rbp+A8h]
  unsigned __int64 *v52; // [rsp+1B0h] [rbp+B0h]
  __int64 v53; // [rsp+1B8h] [rbp+B8h]

  v15 = 0LL;
  v16 = 0LL;
  v2 = 0LL;
  v14 = 0LL;
  RegHandle = 0LL;
  v13 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  DestinationString = 0LL;
  Pool2 = 0LL;
  Data = 0LL;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E091E8, 0LL, 0LL);
  if ( !ExIsSoftBoot() && EtwRegister(&BOOTENV_ETW_PROVIDER, 0LL, 0LL, &RegHandle) >= 0 )
  {
    v2 = RegHandle;
    EtwSetInformation(
      RegHandle,
      EventProviderSetTraits,
      `EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      0x16u);
    if ( (unsigned int)guard_dispatch_icall_no_overrides(34LL, 0LL, 0LL, &NumberOfBytes) == -1073741820 )
    {
      if ( (_DWORD)NumberOfBytes )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'sbwF');
        if ( Pool2 )
        {
          if ( (int)guard_dispatch_icall_no_overrides(34LL, (unsigned int)NumberOfBytes, Pool2, &NumberOfBytes) >= 0 )
          {
            v13 = Pool2[2] / 0xF4240uLL;
            v14 = Pool2[3] / 0xF4240uLL;
            Data = Pool2[4] / 0xF4240uLL;
            v15 = Pool2[5] / 0xF4240uLL;
            v7 = Pool2[6];
            *(_QWORD *)&UserData.Size = 8LL;
            UserData.Ptr = (ULONGLONG)&v13;
            v46 = &v14;
            p_Data = &Data;
            v50 = &v15;
            v52 = &v16;
            v16 = v7 / 0xF4240;
            v47 = 8LL;
            v49 = 8LL;
            v51 = 8LL;
            v53 = 8LL;
            EtwWrite(v2, &BOOT_FW_BOOT_PERF_DATA, 0LL, 5u, &UserData);
            v8 = dword_140E091E8;
            if ( (unsigned int)dword_140E091E8 > 4 && tlgKeywordOn((__int64)&dword_140E091E8, 0x400000000000LL) )
            {
              RegHandle = v13;
              v28 = 8LL;
              p_RegHandle = &RegHandle;
              v17 = v14;
              v29 = &v17;
              v18 = Data;
              v31 = &v18;
              v19 = v15;
              v33 = &v19;
              v20 = v16;
              v35 = &v20;
              v37 = (ULONGLONG *)&v21;
              v30 = 8LL;
              v32 = 8LL;
              v34 = 8LL;
              v36 = 8LL;
              v21 = 0x1000000LL;
              v38 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E091E8,
                (unsigned __int8 *)byte_140057F87,
                0LL,
                0LL,
                8u,
                v26);
              v8 = dword_140E091E8;
            }
            if ( a1 && v8 > 4 && tlgKeywordOn((__int64)&dword_140E091E8, 0x400000000000LL) )
            {
              v9 = *(_QWORD **)(a1 + 240);
              v21 = v9[17];
              p_RegHandle = (ULONGLONG *)&v21;
              v28 = 8LL;
              v20 = v9[18];
              v29 = &v20;
              v30 = 8LL;
              v19 = v9[19];
              v31 = &v19;
              v32 = 8LL;
              v18 = v9[20];
              v33 = &v18;
              v34 = 8LL;
              v17 = v9[23];
              v35 = &v17;
              v36 = 8LL;
              RegHandle = v9[24];
              v37 = &RegHandle;
              v38 = 8LL;
              v22 = v9[21];
              v39 = &v22;
              v40 = 8LL;
              v23 = v9[22];
              v41 = &v23;
              v42 = 8LL;
              v24 = v9[483];
              v43 = &v24;
              v44 = 8LL;
              tlgWriteTransfer_EtwWriteTransfer(
                (__int64)&dword_140E091E8,
                (unsigned __int8 *)byte_140057EE1,
                0LL,
                0LL,
                0xBu,
                v26);
            }
          }
        }
      }
    }
  }
  RtlInitUnicodeString(&DestinationString, L"FwPOSTTime");
  BapdpWriteEventDataToRegistry(&Data, v4, &DestinationString);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, NumberOfBytes);
  }
  if ( v2 )
  {
    EtwUnregister(v2);
  }
  v5 = qword_140E09208;
  qword_140E09208 = 0LL;
  dword_140E091E8 = 0;
  return EtwUnregister(v5);
}
