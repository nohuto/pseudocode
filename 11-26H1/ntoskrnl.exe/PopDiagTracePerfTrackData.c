/*
 * XREFs of PopDiagTracePerfTrackData
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     KeGetPrcb
 *     PopComputeDerivedHiberStats
 *     PopQpcTimeInMs
 *     PopReadRegKeyValue
 */

char __fastcall PopDiagTracePerfTrackData(char a1)
{
  int v1; // eax
  __int64 v3; // r9
  unsigned __int64 v4; // rdi
  int v5; // ecx
  int v6; // eax
  unsigned __int64 v7; // rax
  __int16 v8; // cx
  int v9; // r8d
  int v10; // ecx
  ULONGLONG v11; // rax
  int v12; // r8d
  int v13; // r8d
  unsigned __int64 v14; // rax
  __int64 j; // rdx
  __int64 v16; // rcx
  char *v17; // rax
  const EVENT_DESCRIPTOR *v18; // rdx
  ULONG v19; // r9d
  int v20; // eax
  unsigned int v21; // r14d
  unsigned __int64 v22; // rcx
  __int16 v23; // r11
  __int16 v24; // cx
  int v25; // r8d
  int v26; // ecx
  ULONGLONG v27; // rax
  int v28; // r8d
  unsigned __int64 v29; // rcx
  __int64 i; // rdx
  __int64 v31; // rcx
  char *v32; // rax
  int v34; // [rsp+30h] [rbp-D0h] BYREF
  int v35; // [rsp+34h] [rbp-CCh] BYREF
  int v36; // [rsp+38h] [rbp-C8h] BYREF
  int v37; // [rsp+3Ch] [rbp-C4h] BYREF
  int v38; // [rsp+40h] [rbp-C0h] BYREF
  int v39; // [rsp+44h] [rbp-BCh] BYREF
  int v40; // [rsp+48h] [rbp-B8h] BYREF
  int v41; // [rsp+4Ch] [rbp-B4h] BYREF
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v44; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v45; // [rsp+70h] [rbp-90h] BYREF
  __int64 v46; // [rsp+80h] [rbp-80h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  int *v48; // [rsp+A0h] [rbp-60h]
  __int64 v49; // [rsp+A8h] [rbp-58h]
  int *v50; // [rsp+B0h] [rbp-50h]
  __int64 v51; // [rsp+B8h] [rbp-48h]
  int *v52; // [rsp+C0h] [rbp-40h]
  __int64 v53; // [rsp+C8h] [rbp-38h]
  int *v54; // [rsp+D0h] [rbp-30h]
  __int64 v55; // [rsp+D8h] [rbp-28h]

  LOBYTE(v1) = 0;
  v36 = 0;
  v44 = 0LL;
  v38 = 0;
  v35 = 0;
  v43 = 0LL;
  v41 = 0;
  v37 = 0;
  v39 = 0;
  v40 = 0;
  v42 = 0;
  v34 = 0;
  v45 = 0LL;
  v46 = 0LL;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v1) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_TRANSITIONTIMES);
    if ( (_BYTE)v1 )
    {
      KeGetPrcb(0);
      v40 = PopQpcTimeInMs(&qword_140F11760, &qword_140F11768);
      v1 = PopQpcTimeInMs(&qword_140F11750, &qword_140F11758);
      v39 = v1;
      if ( qword_140F11748 )
      {
        v43 = 0LL;
        v36 = PopQpcTimeInMs(&v43, &qword_140F11748);
        v20 = PopQpcTimeInMs(&qword_140F11728, &qword_140F11730);
        v18 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_PERFTRACK_STANDBY;
        v34 = v36 + v20;
        v19 = 5;
        *(_QWORD *)&UserData.Size = 4LL;
        UserData.Ptr = (ULONGLONG)&dword_140F11928;
        v48 = &v34;
        v50 = &v36;
        v52 = &v39;
        v54 = &v40;
        v49 = 4LL;
        v51 = 4LL;
        v53 = 4LL;
        v55 = 4LL;
        goto LABEL_35;
      }
      if ( dword_140F11970 )
      {
        v4 = 1000 * v3;
        v38 = qword_140F11790 / (unsigned __int64)(1000 * v3);
        LOBYTE(v1) = qword_140F11980;
        v37 = (4 * dword_140F11970) & 0x3FFFFF;
        v5 = qword_140F117C0;
        v34 = qword_140F11980;
        v42 = qword_140F117C0;
        if ( (a1 & 8) == 0 )
        {
          UserData.Ptr = (ULONGLONG)&v37;
          *(_QWORD *)&UserData.Size = 4LL;
          v48 = &v42;
          v49 = 4LL;
          v50 = &v38;
          v51 = 4LL;
          LOBYTE(v1) = EtwWrite(PopDiagHandle, &POP_ETW_EVENT_PERFTRACK_HIBERNATE, 0LL, 3u, &UserData);
          v21 = qword_140F117D0;
          if ( !(_DWORD)qword_140F117D0 )
          {
            return v1;
          }
          PopComputeDerivedHiberStats((unsigned __int64 *)&qword_140F11778, v4, (__int64)&v44);
          v22 = (unsigned __int64)qword_140F11958 >> 8;
          LODWORD(v45) = v34;
          v23 = 0x8000;
          if ( (unsigned __int64)qword_140F11958 >> 8 > 0x7FFF )
          {
            LOWORD(v22) = 0x7FFF;
          }
          WORD2(v45) = ((a1 & 0x20) != 0 ? 0x8000 : 0) | v22 & 0x7FFF;
          WORD3(v45) = (unsigned int)qword_140F11960 >> 8;
          if ( (unsigned __int64)qword_140F11960 >> 8 >= 0xFFFF )
          {
            WORD3(v45) = -1;
          }
          WORD4(v45) = 1000 * qword_140F117E0 / PopQpcFrequency;
          if ( 1000 * qword_140F117E0 / PopQpcFrequency >= 0xFFFF )
          {
            WORD4(v45) = -1;
          }
          WORD5(v45) = qword_140F118E8 / v4;
          if ( qword_140F118E8 / v4 >= 0xFFFF )
          {
            WORD5(v45) = -1;
          }
          WORD6(v45) = v21;
          if ( v21 >= 0xFFFF )
          {
            WORD6(v45) = -1;
          }
          HIWORD(v45) = dword_140F11928;
          if ( (unsigned int)dword_140F11928 >= 0xFFFF )
          {
            HIWORD(v45) = -1;
          }
          v24 = WORD2(v44);
          v25 = HIDWORD(v44);
          if ( DWORD1(v44) > 0x3FF )
          {
            v24 = 1023;
          }
          v26 = v46 & 0xFFFFFC00 | v24 & 0x3FF;
          if ( HIDWORD(v44) > 0x1FF )
          {
            v25 = 511;
          }
          v27 = 1000 * (qword_140F11878 - qword_140F118B0) / PopQpcFrequency;
          v28 = v26 ^ (v26 ^ (v25 << 10)) & 0x7FC00;
          if ( v27 > 0x1FFF )
          {
            LODWORD(v27) = 0x1FFF;
          }
          v29 = (unsigned __int64)qword_140F11938 >> 8;
          LODWORD(v46) = ((_DWORD)v27 << 19) | v28 & 0x7FFFF;
          if ( (unsigned __int64)qword_140F11938 >> 8 > 0x7FFF )
          {
            LOWORD(v29) = 0x7FFF;
          }
          if ( !PopEnableMinimalHiberFile )
          {
            v23 = 0;
          }
          WORD2(v46) = v23 | v29 & 0x7FFF;
          HIWORD(v46) = (unsigned int)qword_140F11940 >> 8;
          if ( (unsigned __int64)qword_140F11940 >> 8 >= 0xFFFF )
          {
            HIWORD(v46) = -1;
          }
          for ( i = 0LL; i != 6; ++i )
          {
            v31 = 2 * i;
            v32 = (char *)&v45 + 4 * i;
            *(&UserData.Ptr + v31) = (ULONGLONG)v32;
            *((_QWORD *)&UserData.Size + v31) = 4LL;
          }
          v18 = (const EVENT_DESCRIPTOR *)POP_ETW_EVENT_PERFTRACK_RESUME_FROM_HIBERNATE;
          goto LABEL_34;
        }
        if ( PopShutdownButtonPressTime )
        {
          v35 = PopQpcTimeInMs(&PopShutdownButtonPressTime, &qword_140F11708) + v5;
          if ( (int)PopReadRegKeyValue(
                      L"\\Registry\\Machine\\Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
                      L"LastLogOffEndTimePerfCounter",
                      8uLL,
                      0,
                      &v43) < 0 )
          {
            v6 = 0;
          }
          else
          {
            v6 = PopQpcTimeInMs(&v43, &qword_140F117C8);
          }
          v41 = v6;
          *(_QWORD *)&UserData.Size = 4LL;
          UserData.Ptr = (ULONGLONG)&v37;
          v49 = 4LL;
          v48 = &v35;
          v51 = 4LL;
          v50 = &v38;
          v52 = &v41;
          v53 = 4LL;
          EtwWrite(PopDiagHandle, &POP_ETW_EVENT_PERFTRACK_HYBRID_SHUTDOWN, 0LL, 4u, &UserData);
          PopComputeDerivedHiberStats((unsigned __int64 *)&qword_140F11778, v4, (__int64)&v44);
          v7 = (unsigned __int64)qword_140F11958 >> 8;
          LODWORD(v45) = v34;
          WORD3(v45) = -1;
          if ( (unsigned __int64)qword_140F11958 >> 8 > 0x7FFF )
          {
            LOWORD(v7) = 0x7FFF;
          }
          WORD2(v45) = v7 & 0x7FFF;
          if ( (unsigned __int64)qword_140F11960 >> 8 <= 0xFFFF )
          {
            WORD3(v45) = (unsigned int)qword_140F11960 >> 8;
          }
          WORD4(v45) = -1;
          if ( 1000 * qword_140F117E0 / PopQpcFrequency <= 0xFFFF )
          {
            WORD4(v45) = 1000 * qword_140F117E0 / PopQpcFrequency;
          }
          WORD5(v45) = -1;
          if ( qword_140F118E8 / v4 <= 0xFFFF )
          {
            WORD5(v45) = qword_140F118E8 / v4;
          }
          WORD6(v45) = -1;
          if ( (unsigned int)qword_140F117D0 <= 0xFFFF )
          {
            WORD6(v45) = qword_140F117D0;
          }
          HIWORD(v45) = -1;
          if ( (unsigned int)dword_140F11928 <= 0xFFFF )
          {
            HIWORD(v45) = dword_140F11928;
          }
          v8 = WORD2(v44);
          v9 = HIDWORD(v44);
          HIWORD(v46) = -1;
          if ( DWORD1(v44) > 0x3FF )
          {
            v8 = 1023;
          }
          v10 = v46 & 0xFFFFFC00 | v8 & 0x3FF;
          if ( HIDWORD(v44) > 0x1FF )
          {
            v9 = 511;
          }
          v11 = 1000 * (qword_140F11878 - qword_140F118B0) / PopQpcFrequency;
          v12 = v10 ^ (v10 ^ (v9 << 10)) & 0x7FC00;
          if ( v11 > 0x1FFF )
          {
            LODWORD(v11) = 0x1FFF;
          }
          v13 = ((_DWORD)v11 << 19) | v12 & 0x7FFFF;
          v14 = (unsigned __int64)qword_140F11938 >> 8;
          LODWORD(v46) = v13;
          if ( (unsigned __int64)qword_140F11938 >> 8 > 0x7FFF )
          {
            LOWORD(v14) = 0x7FFF;
          }
          WORD2(v46) = v14 & 0x7FFF;
          if ( (unsigned __int64)qword_140F11940 >> 8 <= 0xFFFF )
          {
            HIWORD(v46) = (unsigned int)qword_140F11940 >> 8;
          }
          for ( j = 0LL; j != 6; ++j )
          {
            v16 = 2 * j;
            v17 = (char *)&v45 + 4 * j;
            *(&UserData.Ptr + v16) = (ULONGLONG)v17;
            *((_QWORD *)&UserData.Size + v16) = 4LL;
          }
          v18 = &POP_ETW_EVENT_PERFTRACK_HYBRID_RESUME;
LABEL_34:
          v19 = 6;
LABEL_35:
          LOBYTE(v1) = EtwWrite(PopDiagHandle, v18, 0LL, v19, &UserData);
        }
      }
    }
  }
  return v1;
}
