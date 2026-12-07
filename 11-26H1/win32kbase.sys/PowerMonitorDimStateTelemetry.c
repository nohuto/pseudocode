/*
 * XREFs of ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 * Callers:
 *     PowerDimMonitor
 *     PowerDimUndimResend
 *     PowerUnDimMonitor
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteAgg
 *     TlgAggregateFlush
 */

void __fastcall PowerMonitorDimStateTelemetry(__int64 a1, __int64 a2, __int64 a3)
{
  struct _DIM_UNDIM_TELEMETRY_DATA *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  bool v14; // zf
  char v15; // [rsp+38h] [rbp-D0h] BYREF
  char v16; // [rsp+39h] [rbp-CFh] BYREF
  char v17; // [rsp+3Ah] [rbp-CEh] BYREF
  bool v18; // [rsp+3Bh] [rbp-CDh] BYREF
  int v19; // [rsp+3Ch] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C8h] BYREF
  int v21; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v25; // [rsp+78h] [rbp-90h]
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 *v27; // [rsp+88h] [rbp-80h]
  __int64 v28; // [rsp+90h] [rbp-78h]
  int *v29; // [rsp+98h] [rbp-70h]
  __int64 v30; // [rsp+A0h] [rbp-68h]
  int *v31; // [rsp+A8h] [rbp-60h]
  __int64 v32; // [rsp+B0h] [rbp-58h]
  bool *v33; // [rsp+B8h] [rbp-50h]
  __int64 v34; // [rsp+C0h] [rbp-48h]
  char *v35; // [rsp+C8h] [rbp-40h]
  __int64 v36; // [rsp+D0h] [rbp-38h]
  char *v37; // [rsp+D8h] [rbp-30h]
  __int64 v38; // [rsp+E0h] [rbp-28h]
  char *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  int *v41; // [rsp+F8h] [rbp-10h]
  __int64 v42; // [rsp+100h] [rbp-8h]

  v3 = (struct _DIM_UNDIM_TELEMETRY_DATA *)a1;
  if ( (unsigned int)dword_1402ABEB0 > 5 )
  {
    a1 = 0x400000000100LL;
    if ( (qword_1402ABEC0 & 0x400000000100LL) != 0 && (qword_1402ABEC8 & 0x400000000100LL) == qword_1402ABEC8 )
    {
      v10 = *(unsigned int *)(W32GetUserSessionState(0x400000000100LL, a2, a3) + 2880);
      v15 = *((_BYTE *)v3 + 6);
      v16 = *((_BYTE *)v3 + 5);
      v17 = *((_BYTE *)v3 + 4);
      v20 = v10;
      v18 = *(_DWORD *)(W32GetUserGdiSessionState(v10) + 36) != 0;
      v42 = 4LL;
      v40 = 1LL;
      v38 = 1LL;
      v14 = *(_WORD *)(W32GetUserSessionState(v12, v11, v13) + 70120) == 0;
      v21 = *(_DWORD *)v3;
      LOBYTE(v19) = v14;
      v23 = 1LL;
      v41 = &v20;
      v36 = 1LL;
      v39 = &v15;
      v37 = &v16;
      v35 = &v17;
      v33 = &v18;
      v31 = &v19;
      v29 = &v21;
      v27 = &v22;
      v25 = &v23;
      v34 = 1LL;
      v32 = 1LL;
      v22 = 16779264LL;
      v30 = 4LL;
      v28 = 8LL;
      v26 = 8LL;
      tlgWriteAgg((__int64)&dword_1402ABEB0, (unsigned __int8 *)dword_140284703, 0LL, 0xBu, &v24);
    }
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 600) )
  {
    *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 600) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                          + 36000000000LL;
  }
  v8 = *(_QWORD *)(W32GetUserSessionState(v5, v4, v6) + 600);
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart > v8 )
  {
    *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 600) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                                          + 36000000000LL;
    TlgAggregateFlush();
  }
}
