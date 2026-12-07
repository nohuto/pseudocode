/*
 * XREFs of EtwpEventWriteFull
 * Callers:
 *     EtwEventWriteEndScenario
 *     EtwEventWriteEx
 *     EtwEventWriteFull
 *     EtwEventWriteStartScenario
 *     EvtIntReportEventWorker
 *     LdrpAppxEtwGenericIntegrityFailure
 *     LdrpAppxEtwIntegrityFailure
 *     LdrpLogDeprecatedDllEtwEvent
 *     LdrpLogFatalUserCallbackException
 *     RtlpHpStackDbLogStackDbEnd
 *     RtlpHpStackDbLogStackDbSnapshot
 *     RtlpLogSetLastWin32ErrorEvent
 *     SbpTraceContextUpdate
 *     SbSelectProcedure
 * Callees:
 *     __security_check_cookie
 *     EtwpWriteToPrivateBuffers
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

__int64 __fastcall EtwpEventWriteFull(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int16 a5,
        _GUID *a6,
        __int128 *a7,
        unsigned int a8,
        __int64 a9)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v13; // rbx
  unsigned int v14; // r9d
  unsigned __int8 v15; // al
  char v16; // si
  unsigned __int8 v17; // al
  _GUID ActivityId; // xmm0
  __int128 v19; // xmm0
  NTSTATUS v20; // eax
  unsigned int i; // edx
  __int64 v22; // rax
  __int64 v23; // r8
  _OWORD Fields[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v27; // [rsp+80h] [rbp-80h]
  __int128 v28; // [rsp+90h] [rbp-70h]
  _GUID v29; // [rsp+A0h] [rbp-60h]
  __int128 v30; // [rsp+B0h] [rbp-50h]
  __int128 v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int128 v33; // [rsp+E0h] [rbp-20h] BYREF
  _OWORD v34[7]; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v35; // [rsp+160h] [rbp+60h]

  v32 = 0LL;
  v35 = 0LL;
  memset(Fields, 0, sizeof(Fields));
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v33 = 0LL;
  memset(v34, 0, sizeof(v34));
  if ( a2 )
  {
    DWORD2(v27) = *(_DWORD *)a2;
    BYTE12(v27) = *(_BYTE *)(a2 + 4);
    *(_WORD *)((char *)&v27 + 13) = *(_WORD *)(a2 + 5);
    HIBYTE(v27) = *(_BYTE *)(a2 + 7);
    *(_QWORD *)&v28 = *(_QWORD *)(a2 + 8);
    v10 = ((unsigned int)a1 >> 1) & 7;
    v11 = qword_1801C42B0[v10];
    if ( (((unsigned int)a1 >> 4 < dword_1801962F8[v10] && v11 != 0) & (unsigned __int8)a1) == 0 )
    {
      return 6LL;
    }
    v13 = *(_QWORD *)(v11 + 8 * ((unsigned __int64)(unsigned int)a1 >> 4));
    if ( (v13 & 1) != 0 || !v13 || WORD2(a1) != *(_WORD *)(v13 + 84) )
    {
      return 6LL;
    }
    v14 = 0;
    if ( *(_BYTE *)(v13 + 236)
      && ((v15 = *(_BYTE *)(v13 + 237), BYTE12(v27) <= v15) || !v15)
      && ((*(_BYTE *)(v13 + 232) & 0x40) != 0 && !(_QWORD)v28
       || ((unsigned __int64)v28 & *(_QWORD *)(v13 + 224)) != 0
       && ((unsigned __int64)v28 & *(_QWORD *)(v13 + 216)) == *(_QWORD *)(v13 + 216)) )
    {
      v16 = 1;
      v14 = EtwpWriteToPrivateBuffers((_BYTE *)v13, (_OWORD *)a2, a5, WORD2(a3), 0, a6, a7, a8, a9, (__int64)&v33);
      if ( v14 )
      {
LABEL_27:
        for ( i = 0; i < (unsigned int)v35; ++i )
        {
          v22 = 2LL * i;
          v23 = *(_QWORD *)&v34[v22 - 1];
          if ( v14 )
          {
            *(_WORD *)(*((_QWORD *)&v33 + 4 * i + 1) + 2LL) = -16371;
          }
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v34[v22] + 12LL));
          _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v23 + 20) + EtwpLoggerArray + 8));
        }
        return v14;
      }
    }
    else
    {
      v16 = 0;
    }
    if ( *(_BYTE *)(v13 + 116) )
    {
      v17 = *(_BYTE *)(v13 + 117);
      if ( (BYTE12(v27) <= v17 || !v17)
        && ((*(_BYTE *)(v13 + 112) & 0x40) != 0 && !(_QWORD)v28
         || ((unsigned __int64)v28 & *(_QWORD *)(v13 + 104)) != 0
         && ((unsigned __int64)v28 & *(_QWORD *)(v13 + 96)) == *(_QWORD *)(v13 + 96)) )
      {
        WORD3(Fields[0]) = a5;
        WORD2(Fields[0]) = 0;
        DWORD1(v30) = a8;
        *((_QWORD *)&v30 + 1) = a9;
        if ( a6 )
        {
          ActivityId = *a6;
        }
        else
        {
          ActivityId = NtCurrentTeb()->ActivityId;
        }
        LOBYTE(v30) = 0;
        v29 = ActivityId;
        if ( a7 )
        {
          v19 = *a7;
          LOBYTE(v30) = 1;
          v31 = v19;
        }
        WORD1(v30) = a3;
        LODWORD(v32) = a4;
        v20 = NtTraceEvent(*(HANDLE *)(v13 + 88), 0x300u, 0x78u, Fields);
        if ( v20 )
        {
          v14 = RtlNtStatusToDosError(v20);
        }
        else
        {
          v14 = 0;
        }
      }
    }
    if ( !v16 )
    {
      return v14;
    }
    goto LABEL_27;
  }
  return 87LL;
}
