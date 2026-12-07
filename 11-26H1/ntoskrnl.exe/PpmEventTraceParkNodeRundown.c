/*
 * XREFs of PpmEventTraceParkNodeRundown
 * Callers:
 *     PpmEventTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     memset_0
 *     PpmEventAddAffinityMaskAsSubset
 *     RtlOrAffinityEx
 */

char __fastcall PpmEventTraceParkNodeRundown(__int16 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  PEVENT_DATA_DESCRIPTOR UserData; // rsi
  unsigned int i; // edi
  unsigned __int16 v6; // cx
  unsigned __int16 v7; // r8
  unsigned __int16 v8; // dx
  ULONG v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v13; // [rsp+48h] [rbp-C0h] BYREF
  ULONG v14; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v15; // [rsp+54h] [rbp-B4h] BYREF
  _DWORD v16[4]; // [rsp+58h] [rbp-B0h] BYREF
  struct _KAFFINITY_EX v17; // [rsp+68h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+178h] [rbp+70h] BYREF
  __int64 v19; // [rsp+188h] [rbp+80h]
  __int64 v20; // [rsp+190h] [rbp+88h]
  __int64 v21; // [rsp+198h] [rbp+90h]
  __int64 v22; // [rsp+1A0h] [rbp+98h]
  __int64 *v23; // [rsp+1A8h] [rbp+A0h]
  __int64 v24; // [rsp+1B0h] [rbp+A8h]
  char *v25; // [rsp+1B8h] [rbp+B0h]
  __int64 v26; // [rsp+1C0h] [rbp+B8h]
  unsigned __int64 *v27; // [rsp+1C8h] [rbp+C0h]
  __int64 v28; // [rsp+1D0h] [rbp+C8h]
  __int64 v29; // [rsp+1D8h] [rbp+D0h]
  __int64 v30; // [rsp+1E0h] [rbp+D8h]
  _BYTE v31[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v32[256]; // [rsp+1F8h] [rbp+F0h] BYREF
  _UNKNOWN *retaddr; // [rsp+330h] [rbp+228h] BYREF
  __int16 v34; // [rsp+338h] [rbp+230h] BYREF

  v2 = &retaddr;
  v34 = a1;
  UserData = PpmEventPerfCheckData;
  v16[0] = 0;
  v15 = 0;
  if ( PpmEventPerfCheckData )
  {
    LOWORD(v13) = 0;
    WORD2(v13) = 0;
    LOBYTE(v2) = (unsigned __int8)memset_0(&v17, 0, sizeof(v17));
    if ( PpmEtwRegistered )
    {
      LOBYTE(v2) = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PARK_NODE_RUNDOWN);
      if ( (_BYTE)v2 )
      {
        *(_QWORD *)&v17.Count = 2097153LL;
        memset_0(&v17.8, 0, sizeof(v17.8));
        for ( i = 0;
              i < *(unsigned __int8 *)(a2 + 10);
              RtlOrAffinityEx(
                &v17,
                (struct _KAFFINITY_EX *)(624LL * i++ + *(_QWORD *)(a2 + 1256) + 288LL),
                (__int64)&v17) )
        {
          ;
        }
        v6 = 32;
        v7 = *(_WORD *)(a2 + 16);
        v8 = 0;
        WORD2(v13) = 32;
        while ( v8 < v7 )
        {
          if ( *(_QWORD *)(a2 + 8LL * v8 + 24) )
          {
            if ( v6 != 32 )
            {
              goto LABEL_13;
            }
            v6 = v8;
            WORD2(v13) = v8;
          }
          ++v8;
        }
        if ( v6 == 32 )
        {
LABEL_13:
          v14 = 1;
          UserData->Ptr = (ULONGLONG)&v34;
          *(_QWORD *)&UserData->Size = 2LL;
          PpmEventAddAffinityMaskAsSubset(
            0LL,
            (_WORD *)(a2 + 16),
            (__int64)v31,
            (__int64)v32,
            (__int64)UserData,
            v16,
            &v15,
            &v14,
            v13);
          PpmEventAddAffinityMaskAsSubset(
            (_WORD *)(a2 + 16),
            (_WORD *)(a2 + 280),
            (__int64)v31,
            (__int64)v32,
            (__int64)UserData,
            v16,
            &v15,
            &v14);
          v9 = v14;
          v10 = v14;
          UserData[v10].Ptr = a2 + 1136;
          *(_QWORD *)&UserData[v10].Size = 2LL;
          v11 = v9 + 1;
          v14 = v9 + 2;
          UserData[v11].Ptr = a2 + 1140;
          *(_QWORD *)&UserData[v11].Size = 2LL;
          PpmEventAddAffinityMaskAsSubset(
            (_WORD *)(a2 + 16),
            &v17,
            (__int64)v31,
            (__int64)v32,
            (__int64)UserData,
            v16,
            &v15,
            &v14);
          PpmEventAddAffinityMaskAsSubset(
            (_WORD *)(a2 + 16),
            (_WORD *)(a2 + 808),
            (__int64)v31,
            (__int64)v32,
            (__int64)UserData,
            v16,
            &v15,
            &v14);
          LOBYTE(v2) = EtwWrite(PpmEtwHandle, &PPM_ETW_PARK_NODE_RUNDOWN, 0LL, v14, UserData);
          return (char)v2;
        }
        v18.Ptr = (ULONGLONG)&v13 + 4;
        *(_QWORD *)&v18.Size = 2LL;
        v20 = 8LL;
        v22 = 8LL;
        v19 = a2 + 24 + 8LL * v6;
        v24 = 1LL;
        v21 = a2 + 288 + 8LL * v6;
        LOBYTE(v13) = *(_BYTE *)(a2 + 1136);
        BYTE1(v13) = *(_BYTE *)(a2 + 1140);
        v23 = &v13;
        v25 = (char *)&v13 + 1;
        v26 = 1LL;
        v27 = &v17.Bitmap[v6];
        v28 = 8LL;
        v30 = 8LL;
        v29 = a2 + 8 * (v6 + 102LL);
        LOBYTE(v2) = EtwWrite(PpmEtwHandle, &PPM_ETW_PARK_NODE_RUNDOWN_V3, 0LL, 7u, &v18);
      }
    }
  }
  return (char)v2;
}
