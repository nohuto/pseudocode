/*
 * XREFs of PpmEventTraceProcessorPerformanceRundownHv
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PpmEventTraceProcessorPerformanceRundownHv(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  bool v4; // zf
  unsigned int v5; // ecx
  BOOL v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v7; // [rsp+34h] [rbp-CCh] BYREF
  int v8; // [rsp+38h] [rbp-C8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+50h] [rbp-B0h]
  __int64 v11; // [rsp+58h] [rbp-A8h]
  __int64 v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  __int64 v14; // [rsp+70h] [rbp-90h]
  __int64 v15; // [rsp+78h] [rbp-88h]
  __int64 v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h]
  __int64 v19; // [rsp+98h] [rbp-68h]
  __int64 v20; // [rsp+A0h] [rbp-60h]
  __int64 v21; // [rsp+A8h] [rbp-58h]
  __int64 v22; // [rsp+B0h] [rbp-50h]
  __int64 v23; // [rsp+B8h] [rbp-48h]
  __int64 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+C8h] [rbp-38h]
  BOOL *v26; // [rsp+D0h] [rbp-30h]
  __int64 v27; // [rsp+D8h] [rbp-28h]
  __int64 v28; // [rsp+E0h] [rbp-20h]
  __int64 v29; // [rsp+E8h] [rbp-18h]
  __int64 v30; // [rsp+F0h] [rbp-10h]
  __int64 v31; // [rsp+F8h] [rbp-8h]
  __int64 v32; // [rsp+100h] [rbp+0h]
  __int64 v33; // [rsp+108h] [rbp+8h]
  __int64 v34; // [rsp+110h] [rbp+10h]
  __int64 v35; // [rsp+118h] [rbp+18h]
  unsigned int *v36; // [rsp+120h] [rbp+20h]
  __int64 v37; // [rsp+128h] [rbp+28h]
  int *v38; // [rsp+130h] [rbp+30h]
  __int64 v39; // [rsp+138h] [rbp+38h]

  v6 = 0;
  v7 = 0;
  v8 = 0;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_CURRENT_PERF_RUNDOWN_HV) )
    {
      v2 = a1[1];
      v3 = *a1;
      *(_QWORD *)&UserData.Size = 4LL;
      v11 = 4LL;
      v13 = 4LL;
      UserData.Ptr = v2 + 20;
      v16 = v3 + 456;
      v10 = v2 + 24;
      v12 = v2 + 28;
      v14 = v2 + 80;
      v18 = v2 + 88;
      v20 = v2 + 92;
      v22 = v2 + 96;
      v24 = v2 + 164;
      v15 = 4LL;
      v17 = 4LL;
      v19 = 4LL;
      v21 = 4LL;
      v23 = 4LL;
      v25 = 4LL;
      v4 = *(_BYTE *)(v3 + 528) == 0;
      v27 = 4LL;
      v29 = 4LL;
      v6 = !v4;
      v26 = &v6;
      v28 = v2 + 100;
      v30 = v2 + 104;
      v32 = v3 + 496;
      v34 = v2 + 84;
      v31 = 4LL;
      v33 = 4LL;
      v35 = 4LL;
      v5 = *(_DWORD *)(v2 + 160) * *(_DWORD *)(v3 + 456);
      v37 = 4LL;
      v36 = &v7;
      v7 = v5 / 0x64;
      v8 = *(unsigned __int8 *)(v3 + 531);
      v38 = &v8;
      v39 = 4LL;
      EtwWrite(PpmEtwHandle, &PPM_ETW_CURRENT_PERF_RUNDOWN_HV, 0LL, 0x10u, &UserData);
    }
  }
}
