/*
 * XREFs of EtwTraceEnumDisplayMonitors
 * Callers:
 *     NtUserEnumDisplayMonitors
 * Callees:
 *     __security_check_cookie
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

void __fastcall EtwTraceEnumDisplayMonitors(unsigned __int8 a1, unsigned __int8 a2)
{
  unsigned __int8 AggregateFieldTypes; // al
  int v3; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v4[3]; // [rsp+34h] [rbp-35h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-29h] BYREF
  __int64 v6; // [rsp+50h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-9h] BYREF
  void *v8; // [rsp+70h] [rbp+7h]
  int v9; // [rsp+78h] [rbp+Fh]
  int v10; // [rsp+7Ch] [rbp+13h]
  _DWORD *v11; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]
  int *v13; // [rsp+90h] [rbp+27h]
  __int64 v14; // [rsp+98h] [rbp+2Fh]
  __int64 *v15; // [rsp+A0h] [rbp+37h]
  __int64 v16; // [rsp+A8h] [rbp+3Fh]

  if ( (unsigned int)dword_1402AC000 > 5
    && (qword_1402AC010 & 0x400000000000LL) != 0
    && (qword_1402AC018 & 0x400000000000LL) == qword_1402AC018 )
  {
    v3 = a2;
    v4[0] = a1;
    v15 = &v6;
    v13 = &v3;
    v11 = v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1402AC008;
    v6 = 1LL;
    v16 = 8LL;
    v14 = 4LL;
    v12 = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    UserData.Size = *(unsigned __int16 *)off_1402AC008;
    v8 = &unk_140284C97;
    UserData.Reserved = 2;
    v9 = 52;
    v10 = 1;
    v4[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1402AC028 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
      if ( AggregateFieldTypes )
      {
        InsertEventEntryInLookUpTable(
          (__int64)&dword_1402AC000,
          (__int128 *)&EventDescriptor,
          5u,
          (__int64)&UserData,
          AggregateFieldTypes);
      }
      else
      {
        EtwWriteTransfer(qword_1402AC020, &EventDescriptor, 0LL, 0LL, 5u, &UserData);
      }
    }
  }
}
