/*
 * XREFs of EtwEventWriteString
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpWriteToPrivateBuffers
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     ProviderHandleLookup
 *     RtlNtStatusToDosError
 */

ULONG EtwEventWriteString(REGHANDLE RegHandle, UCHAR Level, ULONGLONG Keyword, PCWSTR String)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rbx
  UCHAR v11; // al
  bool v12; // r13
  UCHAR v13; // al
  bool v14; // r12
  unsigned int v16; // edi
  ULONG v17; // edx
  _GUID ActivityId; // xmm0
  __int64 v19; // rax
  __int64 v21; // rcx
  __int64 v22; // r8
  NTSTATUS v23; // eax
  __int128 v24; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE Fields[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v26; // [rsp+64h] [rbp-9Ch]
  __int128 v27; // [rsp+88h] [rbp-78h] BYREF
  _GUID v28; // [rsp+A0h] [rbp-60h] BYREF
  char v29; // [rsp+B0h] [rbp-50h]
  __int16 v30; // [rsp+B2h] [rbp-4Eh]
  int v31; // [rsp+B4h] [rbp-4Ch]
  __int128 *v32; // [rsp+B8h] [rbp-48h]
  int v33; // [rsp+D0h] [rbp-30h]
  _QWORD v34[16]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned int v35; // [rsp+160h] [rbp+60h]

  memset_thunk_772440563353939046(Fields, 0, 0x78uLL);
  memset_thunk_772440563353939046(v34, 0, 0x88uLL);
  v24 = 0LL;
  v9 = ProviderHandleLookup(v8, RegHandle);
  v10 = v9;
  if ( !v9 || WORD2(RegHandle) != *(_WORD *)(v9 + 84) )
  {
    return 6;
  }
  if ( !String )
  {
    return 87;
  }
  v12 = *(_BYTE *)(v9 + 116)
     && ((v11 = *(_BYTE *)(v9 + 117), Level <= v11) || !v11)
     && ((*(_BYTE *)(v10 + 112) & 0x40) != 0 && !Keyword
      || (Keyword & *(_QWORD *)(v10 + 104)) != 0 && (Keyword & *(_QWORD *)(v10 + 96)) == *(_QWORD *)(v10 + 96));
  v14 = *(_BYTE *)(v10 + 236)
     && ((v13 = *(_BYTE *)(v10 + 237), Level <= v13) || !v13)
     && ((*(_BYTE *)(v10 + 232) & 0x40) != 0 && !Keyword
      || (Keyword & *(_QWORD *)(v10 + 224)) != 0 && (Keyword & *(_QWORD *)(v10 + 216)) == *(_QWORD *)(v10 + 216));
  if ( !v12 && !v14 )
  {
    return 0;
  }
  *(_QWORD *)&v27 = 0LL;
  v16 = 0;
  BYTE4(v27) = Level;
  *((_QWORD *)&v27 + 1) = Keyword;
  v32 = &v24;
  v26 = 4;
  v17 = 0;
  v31 = 1;
  ActivityId = NtCurrentTeb()->ActivityId;
  v29 = 0;
  v19 = -1LL;
  v30 = 0;
  v28 = ActivityId;
  v33 = 0;
  *(_QWORD *)&v24 = String;
  while ( String[++v19] != 0 )
  {
    ;
  }
  *((_QWORD *)&v24 + 1) = (unsigned int)(2 * v19 + 2);
  if ( v14 )
  {
    v17 = EtwpWriteToPrivateBuffers((_BYTE *)v10, &v27, 0, 0, 4, &v28, 0LL, 1u, (__int64)&v24, (__int64)v34);
    if ( v17 )
    {
      goto LABEL_31;
    }
  }
  if ( v12 )
  {
    v23 = NtTraceEvent(*(HANDLE *)(v10 + 88), 0x300u, 0x78u, Fields);
    if ( v23 )
    {
      v17 = RtlNtStatusToDosError(v23);
    }
    else
    {
      v17 = 0;
    }
  }
  if ( v14 )
  {
LABEL_31:
    if ( v35 )
    {
      do
      {
        v21 = 4LL * v16;
        v22 = v34[v21];
        if ( v17 )
        {
          *(_WORD *)(v34[4 * v16 + 1] + 2LL) = -16371;
        }
        ++v16;
        _InterlockedDecrement((volatile signed __int32 *)(v34[v21 + 2] + 12LL));
        _InterlockedDecrement((volatile signed __int32 *)(16LL * *(unsigned int *)(v22 + 20) + EtwpLoggerArray + 8));
      }
      while ( v16 < v35 );
    }
  }
  return v17;
}
