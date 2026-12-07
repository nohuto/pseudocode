/*
 * XREFs of PpmEventTraceDeliveredPerfChange
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 */

int __fastcall PpmEventTraceDeliveredPerfChange(__int64 a1, int a2, int a3, int a4, unsigned __int64 a5)
{
  unsigned __int64 *p_Keyword; // r9
  unsigned __int8 *p_Level; // r8
  const EVENT_DESCRIPTOR *v7; // r10
  int *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  ULONGLONG v13; // r8
  int *v14; // rax
  int v16; // [rsp+40h] [rbp-21h] BYREF
  ULONGLONG v17; // [rsp+48h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-1h] BYREF
  int *v19; // [rsp+70h] [rbp+Fh]
  __int64 v20; // [rsp+78h] [rbp+17h]
  ULONGLONG *v21; // [rsp+80h] [rbp+1Fh]
  __int64 v22; // [rsp+88h] [rbp+27h]
  int *v23; // [rsp+90h] [rbp+2Fh]
  __int64 v24; // [rsp+98h] [rbp+37h]
  int v25; // [rsp+C8h] [rbp+67h] BYREF
  int v26; // [rsp+D0h] [rbp+6Fh] BYREF
  int v27; // [rsp+D8h] [rbp+77h] BYREF

  v27 = a4;
  v26 = a3;
  v25 = a2;
  v17 = 0LL;
  v16 = 0;
  if ( *(_BYTE *)(a1 + 72) )
  {
    p_Keyword = &PPM_ETW_DELIVERED_PERF_CHANGE.Keyword;
    LOWORD(v16) = *(unsigned __int8 *)(a1 - 35184);
    p_Level = &PPM_ETW_DELIVERED_PERF_CHANGE.Level;
    v7 = &PPM_ETW_DELIVERED_PERF_CHANGE;
    BYTE2(v16) = *(_BYTE *)(a1 - 35183);
    *(_QWORD *)&UserData.Size = 3LL;
  }
  else
  {
    v7 = (const EVENT_DESCRIPTOR *)PPM_ETW_DELIVERED_PERF_CHANGE_HV;
    p_Keyword = (unsigned __int64 *)&qword_14001ADC8;
    p_Level = (unsigned __int8 *)&dword_14001ADC4;
    v16 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 20LL);
    *(_QWORD *)&UserData.Size = 4LL;
  }
  v8 = &v16;
  UserData.Ptr = (ULONGLONG)&v16;
  if ( PpmEtwRegistered )
  {
    LODWORD(v8) = PpmEtwHandle;
    if ( PpmEtwHandle )
    {
      if ( (v9 = *(_QWORD *)(PpmEtwHandle + 32), *(_DWORD *)(v9 + 96))
        && (unsigned __int8)(*(_BYTE *)(v9 + 100) - 1) > 2u
        && *(char *)(v9 + 112) < 0
        && (*(_QWORD *)(v9 + 120) & 0x80LL) == *(_QWORD *)(v9 + 120)
        || *(_WORD *)(PpmEtwHandle + 102)
        && (v10 = *(_QWORD *)(PpmEtwHandle + 40), *(_DWORD *)(v10 + 96))
        && ((LODWORD(v8) = *(unsigned __int8 *)(v10 + 100), *p_Level <= (unsigned __int8)v8) || !(_BYTE)v8)
        && ((LODWORD(v8) = *(_DWORD *)(v10 + 104), v11 = *p_Keyword, ((unsigned __int8)v8 & 0x40) != 0) && !v11
         || (v11 & *(_QWORD *)(v10 + 112)) != 0
         && (v12 = *(_QWORD *)(v10 + 120), LODWORD(v8) = v11 & v12, (v11 & v12) == v12)) )
      {
        v13 = a5;
        if ( a5 && PopQpcFrequency && PopQpcFrequency != 1000000 )
        {
          v17 = 0LL;
          if ( is_mul_ok(a5, 0xF4240uLL) )
          {
            v13 = a5 * (unsigned __int128)0xF4240uLL / PopQpcFrequency;
          }
          else
          {
            v13 = 1000000 * (a5 / PopQpcFrequency) + 1000000 * (a5 % PopQpcFrequency) / PopQpcFrequency;
          }
        }
        v17 = v13;
        v19 = &v25;
        v21 = &v17;
        v20 = 4LL;
        v22 = 8LL;
        v24 = 4LL;
        if ( v7 == &PPM_ETW_DELIVERED_PERF_CHANGE )
        {
          v14 = &v26;
        }
        else
        {
          v14 = &v27;
        }
        v23 = v14;
        LODWORD(v8) = EtwWriteEx(PpmEtwHandle, v7, 0LL, 0, 0LL, 0LL, 4u, &UserData);
      }
    }
  }
  return (int)v8;
}
