/*
 * XREFs of EtwEventWriteTransfer
 * Callers:
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredWorker
 *     RtlCapabilityCheck
 *     RtlpHpLfhPrivateSlotsCompact
 * Callees:
 *     __security_check_cookie
 *     EtwpWriteToPrivateBuffers
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG EtwEventWriteTransfer(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // rbx
  ULONG v13; // r9d
  unsigned __int8 v14; // al
  char v15; // si
  unsigned __int8 v16; // al
  _GUID v17; // xmm0
  GUID v18; // xmm0
  NTSTATUS v19; // eax
  unsigned int i; // edx
  __int64 v21; // rax
  __int64 v22; // r8
  _OWORD Fields[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v24; // [rsp+70h] [rbp-90h]
  __int128 v25; // [rsp+80h] [rbp-80h]
  _GUID v26; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  GUID v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+C0h] [rbp-40h]
  __int128 v30; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v31[7]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v32; // [rsp+150h] [rbp+50h]

  v29 = 0LL;
  v32 = 0LL;
  memset(Fields, 0, sizeof(Fields));
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v30 = 0LL;
  memset(v31, 0, sizeof(v31));
  if ( EventDescriptor )
  {
    DWORD2(v24) = *(_DWORD *)&EventDescriptor->Id;
    BYTE12(v24) = EventDescriptor->Level;
    *(_WORD *)((char *)&v24 + 13) = *(_WORD *)&EventDescriptor->Opcode;
    HIBYTE(v24) = HIBYTE(EventDescriptor->Task);
    *(_QWORD *)&v25 = EventDescriptor->Keyword;
    v9 = ((unsigned int)RegHandle >> 1) & 7;
    v10 = qword_1801C42B0[v9];
    if ( (((unsigned int)RegHandle >> 4 < dword_1801962F8[v9] && v10 != 0) & (unsigned __int8)RegHandle) == 0 )
    {
      return 6;
    }
    v12 = *(_QWORD *)(v10 + 8 * ((unsigned __int64)(unsigned int)RegHandle >> 4));
    if ( (v12 & 1) != 0 || !v12 || WORD2(RegHandle) != *(_WORD *)(v12 + 84) )
    {
      return 6;
    }
    v13 = 0;
    if ( *(_BYTE *)(v12 + 236)
      && ((v14 = *(_BYTE *)(v12 + 237), BYTE12(v24) <= v14) || !v14)
      && ((*(_BYTE *)(v12 + 232) & 0x40) != 0 && !(_QWORD)v25
       || ((unsigned __int64)v25 & *(_QWORD *)(v12 + 224)) != 0
       && ((unsigned __int64)v25 & *(_QWORD *)(v12 + 216)) == *(_QWORD *)(v12 + 216)) )
    {
      v15 = 1;
      v13 = EtwpWriteToPrivateBuffers(
              (_BYTE *)v12,
              EventDescriptor,
              0,
              0,
              0,
              (_GUID *)ActivityId,
              RelatedActivityId,
              UserDataCount,
              (__int64)UserData,
              (__int64)&v30);
      if ( v13 )
      {
LABEL_27:
        for ( i = 0; i < (unsigned int)v32; ++i )
        {
          v21 = 2LL * i;
          v22 = *(_QWORD *)&v31[v21 - 1];
          if ( v13 )
          {
            *(_WORD *)(*((_QWORD *)&v30 + 4 * i + 1) + 2LL) = -16371;
          }
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v31[v21] + 12LL));
          _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v22 + 20) + EtwpLoggerArray + 8));
        }
        return v13;
      }
    }
    else
    {
      v15 = 0;
    }
    if ( *(_BYTE *)(v12 + 116) )
    {
      v16 = *(_BYTE *)(v12 + 117);
      if ( (BYTE12(v24) <= v16 || !v16)
        && ((*(_BYTE *)(v12 + 112) & 0x40) != 0 && !(_QWORD)v25
         || ((unsigned __int64)v25 & *(_QWORD *)(v12 + 104)) != 0
         && ((unsigned __int64)v25 & *(_QWORD *)(v12 + 96)) == *(_QWORD *)(v12 + 96)) )
      {
        DWORD1(v27) = UserDataCount;
        DWORD1(Fields[0]) = 0;
        *((_QWORD *)&v27 + 1) = UserData;
        if ( ActivityId )
        {
          v17 = *ActivityId;
        }
        else
        {
          v17 = NtCurrentTeb()->ActivityId;
        }
        LOBYTE(v27) = 0;
        v26 = v17;
        if ( RelatedActivityId )
        {
          v18 = *RelatedActivityId;
          LOBYTE(v27) = 1;
          v28 = v18;
        }
        WORD1(v27) = 0;
        LODWORD(v29) = 0;
        v19 = NtTraceEvent(*(HANDLE *)(v12 + 88), 0x300u, 0x78u, Fields);
        if ( v19 )
        {
          v13 = RtlNtStatusToDosError(v19);
        }
        else
        {
          v13 = 0;
        }
      }
    }
    if ( !v15 )
    {
      return v13;
    }
    goto LABEL_27;
  }
  return 87;
}
