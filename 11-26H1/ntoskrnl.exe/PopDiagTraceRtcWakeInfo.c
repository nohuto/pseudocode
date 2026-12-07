/*
 * XREFs of PopDiagTraceRtcWakeInfo
 * Callers:
 *     PopValidateRTCWake
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PopDiagInterruptTimeToSystemTime
 */

char __fastcall PopDiagTraceRtcWakeInfo(__int64 a1, int a2, int a3, int a4, int a5, int a6, __int64 a7)
{
  char result; // al
  int v8; // r8d
  int v9; // [rsp+48h] [rbp-C0h] BYREF
  int v10; // [rsp+50h] [rbp-B8h] BYREF
  BOOL v11; // [rsp+58h] [rbp-B0h] BYREF
  BOOL v12; // [rsp+5Ch] [rbp-ACh] BYREF
  BOOL v13; // [rsp+60h] [rbp-A8h] BYREF
  BOOL v14; // [rsp+64h] [rbp-A4h] BYREF
  int v15; // [rsp+68h] [rbp-A0h] BYREF
  int v16; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v17; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+74h] [rbp-94h] BYREF
  BOOL v19; // [rsp+78h] [rbp-90h] BYREF
  BOOL v20; // [rsp+7Ch] [rbp-8Ch] BYREF
  BOOL v21; // [rsp+80h] [rbp-88h] BYREF
  int v22; // [rsp+84h] [rbp-84h] BYREF
  int v23; // [rsp+88h] [rbp-80h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v27[2]; // [rsp+A8h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+B8h] [rbp-50h] BYREF
  int *v29; // [rsp+C8h] [rbp-40h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  int *v31; // [rsp+D8h] [rbp-30h]
  __int64 v32; // [rsp+E0h] [rbp-28h]
  int *v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  int *v35; // [rsp+F8h] [rbp-10h]
  __int64 v36; // [rsp+100h] [rbp-8h]
  BOOL *v37; // [rsp+108h] [rbp+0h]
  __int64 v38; // [rsp+110h] [rbp+8h]
  BOOL *v39; // [rsp+118h] [rbp+10h]
  __int64 v40; // [rsp+120h] [rbp+18h]
  BOOL *v41; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+28h]
  __int64 *v43; // [rsp+138h] [rbp+30h]
  __int64 v44; // [rsp+140h] [rbp+38h]
  __int64 *v45; // [rsp+148h] [rbp+40h]
  __int64 v46; // [rsp+150h] [rbp+48h]
  int *v47; // [rsp+158h] [rbp+50h]
  __int64 v48; // [rsp+160h] [rbp+58h]
  __int64 *v49; // [rsp+168h] [rbp+60h]
  __int64 v50; // [rsp+170h] [rbp+68h]
  __int64 *v51; // [rsp+178h] [rbp+70h]
  __int64 v52; // [rsp+180h] [rbp+78h]
  BOOL *v53; // [rsp+188h] [rbp+80h]
  __int64 v54; // [rsp+190h] [rbp+88h]
  struct _EVENT_DATA_DESCRIPTOR v55; // [rsp+198h] [rbp+90h] BYREF
  int *v56; // [rsp+1B8h] [rbp+B0h]
  __int64 v57; // [rsp+1C0h] [rbp+B8h]
  int *v58; // [rsp+1C8h] [rbp+C0h]
  __int64 v59; // [rsp+1D0h] [rbp+C8h]
  int *v60; // [rsp+1D8h] [rbp+D0h]
  __int64 v61; // [rsp+1E0h] [rbp+D8h]
  int *v62; // [rsp+1E8h] [rbp+E0h]
  __int64 v63; // [rsp+1F0h] [rbp+E8h]
  int *v64; // [rsp+1F8h] [rbp+F0h]
  __int64 v65; // [rsp+200h] [rbp+F8h]
  BOOL *v66; // [rsp+208h] [rbp+100h]
  __int64 v67; // [rsp+210h] [rbp+108h]
  BOOL *v68; // [rsp+218h] [rbp+110h]
  __int64 v69; // [rsp+220h] [rbp+118h]
  BOOL *v70; // [rsp+228h] [rbp+120h]
  __int64 v71; // [rsp+230h] [rbp+128h]
  __int64 *v72; // [rsp+238h] [rbp+130h]
  __int64 v73; // [rsp+240h] [rbp+138h]
  __int64 *v74; // [rsp+248h] [rbp+140h]
  __int64 v75; // [rsp+250h] [rbp+148h]
  int *v76; // [rsp+258h] [rbp+150h]
  __int64 v77; // [rsp+260h] [rbp+158h]
  __int64 *v78; // [rsp+268h] [rbp+160h]
  __int64 v79; // [rsp+270h] [rbp+168h]
  __int64 *v80; // [rsp+278h] [rbp+170h]
  __int64 v81; // [rsp+280h] [rbp+178h]
  int *v82; // [rsp+288h] [rbp+180h]
  __int64 v83; // [rsp+290h] [rbp+188h]
  int v84; // [rsp+2D0h] [rbp+1C8h] BYREF
  int v85; // [rsp+2D8h] [rbp+1D0h] BYREF
  int v86; // [rsp+2E0h] [rbp+1D8h] BYREF

  v86 = a4;
  v85 = a3;
  v84 = a2;
  v10 = PopFixedWakeSourceMask;
  v14 = 0;
  v26 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v27[0] = 0LL;
  v11 = (PopFixedWakeSourceMask & 8) != 0;
  v12 = (PopFixedWakeSourceMask & 0x10) != 0;
  v13 = (PopFixedWakeSourceMask & 4) != 0;
  if ( qword_140F111A0 )
  {
    PopDiagInterruptTimeToSystemTime(qword_140F111A0, &v24);
  }
  if ( qword_140F111B8 )
  {
    PopDiagInterruptTimeToSystemTime(qword_140F111B8, &v25);
  }
  PopDiagInterruptTimeToSystemTime(qword_140F11178, &v26);
  result = PopDiagInterruptTimeToSystemTime(a7, v27);
  v14 = PopPendingUserPresenceDuringSystemSleep != 0;
  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL);
    if ( result )
    {
      v15 = v84;
      v23 = v8;
      v56 = &v15;
      LOBYTE(v9) = v85;
      v58 = &v9;
      v16 = v86;
      v60 = &v16;
      v17 = a5;
      v62 = &v17;
      v18 = v10;
      v64 = &v18;
      v19 = v11;
      v66 = &v19;
      v20 = v12;
      v68 = &v20;
      v21 = v13;
      v70 = &v21;
      v72 = &v24;
      v74 = &v25;
      v22 = a6;
      v76 = &v22;
      v78 = &v26;
      v80 = v27;
      v82 = &v23;
      v57 = 4LL;
      v59 = 1LL;
      v61 = 4LL;
      v63 = 4LL;
      v65 = 4LL;
      v67 = 4LL;
      v69 = 4LL;
      v71 = 4LL;
      v73 = 8LL;
      v75 = 8LL;
      v77 = 4LL;
      v79 = 8LL;
      v81 = 8LL;
      v83 = 4LL;
      result = tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_140E075F8,
                 (unsigned __int8 *)byte_14004B9D3,
                 0LL,
                 0LL,
                 0x10u,
                 &v55);
    }
  }
  if ( PopDiagHandleRegistered )
  {
    result = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_RTC_WAKE_INFO);
    if ( result )
    {
      UserData.Ptr = (ULONGLONG)&v84;
      *(_QWORD *)&UserData.Size = 4LL;
      v29 = &v85;
      v30 = 4LL;
      v31 = &v86;
      v32 = 4LL;
      v33 = &a5;
      v35 = &v10;
      v37 = &v11;
      v39 = &v12;
      v41 = &v13;
      v43 = &v24;
      v45 = &v25;
      v47 = &a6;
      v49 = &v26;
      v51 = v27;
      v53 = &v14;
      v34 = 4LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 4LL;
      v42 = 4LL;
      v44 = 8LL;
      v46 = 8LL;
      v48 = 4LL;
      v50 = 8LL;
      v52 = 8LL;
      v54 = 4LL;
      return EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_RTC_WAKE_INFO, 0LL, 0, 0LL, 0LL, 0xEu, &UserData);
    }
  }
  return result;
}
