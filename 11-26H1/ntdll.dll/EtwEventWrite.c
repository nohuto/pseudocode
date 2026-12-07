/*
 * XREFs of EtwEventWrite
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpWriteToPrivateBuffers
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG EtwEventWrite(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v10; // rbx
  ULONG v11; // r9d
  unsigned __int8 v12; // al
  char v13; // di
  unsigned __int8 v14; // al
  _GUID ActivityId; // xmm0
  NTSTATUS v16; // eax
  unsigned int i; // edx
  __int64 v18; // rax
  __int64 v19; // r8
  _OWORD Fields[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h]
  _GUID v23; // [rsp+90h] [rbp-70h]
  __int128 v24; // [rsp+A0h] [rbp-60h]
  __int128 v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+C0h] [rbp-40h]
  __int128 v27; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v28[7]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v29; // [rsp+150h] [rbp+50h]

  v26 = 0LL;
  v29 = 0LL;
  memset(Fields, 0, sizeof(Fields));
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v27 = 0LL;
  memset(v28, 0, sizeof(v28));
  if ( EventDescriptor )
  {
    DWORD2(v21) = *(_DWORD *)&EventDescriptor->Id;
    BYTE12(v21) = EventDescriptor->Level;
    *(_WORD *)((char *)&v21 + 13) = *(_WORD *)&EventDescriptor->Opcode;
    HIBYTE(v21) = HIBYTE(EventDescriptor->Task);
    *(_QWORD *)&v22 = EventDescriptor->Keyword;
    v7 = ((unsigned int)RegHandle >> 1) & 7;
    v8 = qword_1801C42B0[v7];
    if ( (((unsigned int)RegHandle >> 4 < dword_1801962F8[v7] && v8 != 0) & (unsigned __int8)RegHandle) == 0 )
    {
      return 6;
    }
    v10 = *(_QWORD *)(v8 + 8 * ((unsigned __int64)(unsigned int)RegHandle >> 4));
    if ( (v10 & 1) != 0 || !v10 || WORD2(RegHandle) != *(_WORD *)(v10 + 84) )
    {
      return 6;
    }
    v11 = 0;
    if ( *(_BYTE *)(v10 + 236)
      && ((v12 = *(_BYTE *)(v10 + 237), BYTE12(v21) <= v12) || !v12)
      && ((*(_BYTE *)(v10 + 232) & 0x40) != 0 && !(_QWORD)v22
       || ((unsigned __int64)v22 & *(_QWORD *)(v10 + 224)) != 0
       && ((unsigned __int64)v22 & *(_QWORD *)(v10 + 216)) == *(_QWORD *)(v10 + 216)) )
    {
      v13 = 1;
      v11 = EtwpWriteToPrivateBuffers(
              (_BYTE *)v10,
              EventDescriptor,
              0,
              0,
              0,
              0LL,
              0LL,
              UserDataCount,
              (__int64)UserData,
              (__int64)&v27);
      if ( v11 )
      {
LABEL_23:
        for ( i = 0; i < (unsigned int)v29; ++i )
        {
          v18 = 2LL * i;
          v19 = *(_QWORD *)&v28[v18 - 1];
          if ( v11 )
          {
            *(_WORD *)(*((_QWORD *)&v27 + 4 * i + 1) + 2LL) = -16371;
          }
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v28[v18] + 12LL));
          _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v19 + 20) + EtwpLoggerArray + 8));
        }
        return v11;
      }
    }
    else
    {
      v13 = 0;
    }
    if ( *(_BYTE *)(v10 + 116) )
    {
      v14 = *(_BYTE *)(v10 + 117);
      if ( (BYTE12(v21) <= v14 || !v14)
        && ((*(_BYTE *)(v10 + 112) & 0x40) != 0 && !(_QWORD)v22
         || ((unsigned __int64)v22 & *(_QWORD *)(v10 + 104)) != 0
         && ((unsigned __int64)v22 & *(_QWORD *)(v10 + 96)) == *(_QWORD *)(v10 + 96)) )
      {
        DWORD1(Fields[0]) = 0;
        DWORD1(v24) = UserDataCount;
        *((_QWORD *)&v24 + 1) = UserData;
        ActivityId = NtCurrentTeb()->ActivityId;
        LOBYTE(v24) = 0;
        WORD1(v24) = 0;
        v23 = ActivityId;
        LODWORD(v26) = 0;
        v16 = NtTraceEvent(*(HANDLE *)(v10 + 88), 0x300u, 0x78u, Fields);
        if ( v16 )
        {
          v11 = RtlNtStatusToDosError(v16);
        }
        else
        {
          v11 = 0;
        }
      }
    }
    if ( !v13 )
    {
      return v11;
    }
    goto LABEL_23;
  }
  return 87;
}
