/*
 * XREFs of PopDiagTraceDeviceVerboseRundown
 * Callers:
 *     PopDiagTraceFxRundown
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     PopPepGetDevicePlatformStateDependents
 *     RtlInitUnicodeString
 */

char __fastcall PopDiagTraceDeviceVerboseRundown(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  LONG *v5; // rcx
  signed __int32 v6; // eax
  wchar_t *Buffer; // r8
  UNICODE_STRING *p_DestinationString; // rax
  int Length; // edx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int *v13; // rax
  __int16 v15; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v16; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int16 v18; // [rsp+3Ch] [rbp-C4h] BYREF
  int v19; // [rsp+40h] [rbp-C0h] BYREF
  signed __int32 v20; // [rsp+44h] [rbp-BCh] BYREF
  int v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  __int16 *v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A8h] [rbp-58h]
  int v31; // [rsp+ACh] [rbp-54h]
  __int16 *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  __int64 v34; // [rsp+C0h] [rbp-40h]
  int v35; // [rsp+C8h] [rbp-38h]
  int v36; // [rsp+CCh] [rbp-34h]
  __int16 *v37; // [rsp+D0h] [rbp-30h]
  __int64 v38; // [rsp+D8h] [rbp-28h]
  __int64 v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  int *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  __int64 *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  signed __int32 *v48; // [rsp+120h] [rbp+20h]
  __int64 v49; // [rsp+128h] [rbp+28h]
  __int16 *v50; // [rsp+130h] [rbp+30h]
  __int64 v51; // [rsp+138h] [rbp+38h]
  wchar_t *v52; // [rsp+140h] [rbp+40h]
  int v53; // [rsp+148h] [rbp+48h]
  int v54; // [rsp+14Ch] [rbp+4Ch]
  int *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  __int64 v57; // [rsp+160h] [rbp+60h]
  __int64 v58; // [rsp+168h] [rbp+68h]

  v2 = *(_QWORD *)(a1 + 48);
  v16 = 0;
  v17 = 0;
  v15 = 0;
  v5 = *(LONG **)(a1 + 56);
  v21 = 0;
  v20 = 0;
  v18 = 0;
  v24 = 0LL;
  v23 = 0LL;
  v19 = 0;
  v22 = v2;
  v15 = *(_WORD *)(v2 + 128) >> 1;
  v16 = *(_WORD *)(v2 + 40) >> 1;
  v17 = *(_WORD *)(v2 + 56) >> 1;
  DestinationString = 0LL;
  PopPepGetDevicePlatformStateDependents(v5, &v19);
  v24 = *(_QWORD *)(v22 + 16);
  v23 = *(_QWORD *)(v22 + 32);
  v6 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 864), 0, 0);
  Buffer = *(wchar_t **)(a1 + 1240);
  v20 = v6;
  if ( Buffer )
  {
    p_DestinationString = (UNICODE_STRING *)(a1 + 1232);
  }
  else
  {
    RtlInitUnicodeString(&DestinationString, &word_140B9AE10);
    Buffer = DestinationString.Buffer;
    p_DestinationString = &DestinationString;
  }
  Length = p_DestinationString->Length;
  *(_QWORD *)&UserData.Size = 8LL;
  v18 = (unsigned __int16)Length >> 1;
  v21 = *(_DWORD *)(a1 + 652);
  UserData.Ptr = (ULONGLONG)&v22;
  v27 = &v15;
  v28 = 2LL;
  v10 = *(unsigned __int16 *)(v2 + 128);
  v29 = *(_QWORD *)(v2 + 136);
  v32 = &v16;
  v30 = v10;
  v31 = 0;
  v33 = 2LL;
  v11 = *(unsigned __int16 *)(v2 + 40);
  v34 = *(_QWORD *)(v2 + 48);
  v37 = &v17;
  v35 = v11;
  v36 = 0;
  v38 = 2LL;
  v12 = *(unsigned __int16 *)(v2 + 56);
  v39 = *(_QWORD *)(v2 + 64);
  v42 = &v19;
  v44 = &v23;
  v46 = &v24;
  v48 = &v20;
  v50 = &v18;
  v13 = &v21;
  v55 = &v21;
  v40 = v12;
  v41 = 0;
  v43 = 4LL;
  v45 = 8LL;
  v47 = 8LL;
  v49 = 4LL;
  v51 = 2LL;
  v52 = Buffer;
  v53 = Length;
  v54 = 0;
  v56 = 4LL;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v13) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DEVICE_VERBOSE_RUNDOWN);
    if ( (_BYTE)v13 )
    {
      if ( !a2 )
      {
        LOBYTE(v13) = EtwWrite(
                        PopDiagHandle,
                        &POP_ETW_EVENT_DEVICE_VERBOSE_RUNDOWN,
                        &PopDiagActivityId,
                        0xEu,
                        &UserData);
      }
    }
  }
  if ( PopDiagSleepStudyHandleRegistered )
  {
    LOBYTE(v13) = EtwEventEnabled(PopDiagHandle, &SLEEPSTUDY_EVT_SCENARIO_DEVICE_RUNDOWN);
    if ( (_BYTE)v13 )
    {
      if ( a2 )
      {
        v57 = a2;
        v58 = 8LL;
        LOBYTE(v13) = EtwWrite(
                        PopDiagSleepStudyHandle,
                        &SLEEPSTUDY_EVT_SCENARIO_DEVICE_RUNDOWN,
                        &PopDiagActivityId,
                        0xFu,
                        &UserData);
      }
    }
  }
  return (char)v13;
}
