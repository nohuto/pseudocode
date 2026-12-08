/*
 * XREFs of PpmEventParkNodeRecordedStats
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

char __fastcall PpmEventParkNodeRecordedStats(__int16 a1, unsigned __int16 *a2, __int16 a3, __int64 a4, char a5)
{
  _UNKNOWN **v5; // rax
  PEVENT_DATA_DESCRIPTOR v6; // rsi
  unsigned __int16 v9; // r8
  unsigned __int16 v10; // cx
  unsigned __int16 v11; // dx
  int *v12; // rdi
  int v13; // eax
  unsigned int v14; // r9d
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  __int64 v20; // rcx
  unsigned int v21; // r8d
  __int64 v23; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h] BYREF
  unsigned int v26; // [rsp+58h] [rbp-B0h] BYREF
  int v27; // [rsp+5Ch] [rbp-ACh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  __int64 *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  __int64 v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  int v36; // [rsp+B0h] [rbp-58h]
  int v37; // [rsp+B4h] [rbp-54h]
  char *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  __int64 v40; // [rsp+C8h] [rbp-40h]
  int v41; // [rsp+D0h] [rbp-38h]
  int v42; // [rsp+D4h] [rbp-34h]
  char v43[64]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+150h] [rbp+48h] BYREF
  __int16 v45; // [rsp+158h] [rbp+50h] BYREF
  __int16 v46; // [rsp+168h] [rbp+60h] BYREF

  v5 = &retaddr;
  v46 = a3;
  v45 = a1;
  v6 = PpmEventPerfCheckData;
  LOWORD(v23) = 0;
  WORD2(v23) = 0;
  v27 = 0;
  v26 = 0;
  if ( PpmEventPerfCheckData )
  {
    if ( PpmEtwRegistered )
    {
      LOBYTE(v5) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS);
      if ( (_BYTE)v5 )
      {
        v9 = *a2;
        v10 = 32;
        v11 = 0;
        WORD2(v23) = 32;
        while ( v11 < v9 )
        {
          if ( *(_QWORD *)&a2[4 * v11 + 4] )
          {
            if ( v10 != 32 )
            {
              v12 = (int *)(a4 + 48);
              goto LABEL_15;
            }
            v10 = v11;
            WORD2(v23) = v11;
          }
          ++v11;
        }
        v12 = (int *)(a4 + 48);
        if ( v10 != 32 )
        {
          UserData.Ptr = (ULONGLONG)&v23 + 4;
          LOBYTE(v23) = v46;
          v31 = &v23;
          v35 = *(_QWORD *)(a4 + 8);
          v13 = *v12;
          v29 = &a2[4 * v10 + 4];
          *(_QWORD *)&UserData.Size = 2LL;
          v30 = 8LL;
          v32 = 1LL;
          BYTE1(v23) = a5;
          v38 = (char *)&v23 + 1;
          v40 = *(_QWORD *)(a4 + 16);
          v33 = a4 + 48;
          v34 = 4LL;
          v36 = 8 * v13;
          v37 = 0;
          v39 = 1LL;
          v41 = 8 * v13;
          v42 = 0;
          LOBYTE(v5) = EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS_V2, 0LL, 0, 0LL, 0LL, 7u, &UserData);
          return (char)v5;
        }
LABEL_15:
        *(_QWORD *)&v6->Size = 2LL;
        v6->Ptr = (ULONGLONG)&v45;
        v24 = 1;
        PpmEventAddAffinityMaskAsSubset(
          0LL,
          (struct _KAFFINITY_EX *)a2,
          (__int64)&v25,
          (__int64)v43,
          (__int64)v6,
          &v27,
          &v26,
          &v24,
          v23);
        v14 = v24;
        v15 = v24;
        v6[v15].Ptr = (ULONGLONG)&v46;
        *(_QWORD *)&v6[v15].Size = 2LL;
        v16 = v14 + 1;
        v6[v16].Ptr = (ULONGLONG)v12;
        *(_QWORD *)&v6[v16].Size = 4LL;
        v17 = v14 + 2;
        v18 = 8 * *v12;
        v6[v17].Ptr = *(_QWORD *)(a4 + 8);
        v6[v17].Size = v18;
        v6[v17].Reserved = 0;
        v19 = v14 + 3;
        v6[v19].Ptr = (ULONGLONG)&a5;
        *(_QWORD *)&v6[v19].Size = 2LL;
        v20 = v14 + 4;
        v21 = 8 * *v12;
        v6[v20].Ptr = *(_QWORD *)(a4 + 16);
        *(_QWORD *)&v6[v20].Size = v21;
        LOBYTE(v5) = EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_STATS, 0LL, 0, 0LL, 0LL, v14 + 5, v6);
      }
    }
  }
  return (char)v5;
}
