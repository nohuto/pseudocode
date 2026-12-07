/*
 * XREFs of MiLogBadMapper
 * Callers:
 *     IoInitSystemPreDrivers
 *     MiShowBadMapper
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteEx_EtwWriteEx
 *     EtwWriteEx
 *     ExtractAggregateFieldTypes
 *     InsertEventEntryInLookUpTable
 */

void __fastcall MiLogBadMapper(__int64 a1, __int64 a2, __int64 a3, EVENT_DESCRIPTOR *a4)
{
  EVENT_DESCRIPTOR *p_EventDescriptor; // rdi
  int v5; // r14d
  bool v7; // cc
  __int64 v8; // rbx
  char AggregateFieldTypes; // al
  int ActivityId; // [rsp+20h] [rbp-E0h]
  int RelatedActivityId; // [rsp+28h] [rbp-D8h]
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+68h] [rbp-98h] BYREF
  __int64 v17; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v19; // [rsp+90h] [rbp-70h]
  int v20; // [rsp+98h] [rbp-68h]
  int v21; // [rsp+9Ch] [rbp-64h]
  __int64 *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  int *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  _DWORD *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  unsigned __int64 Keyword; // [rsp+E0h] [rbp-20h]
  _DWORD v31[2]; // [rsp+E8h] [rbp-18h] BYREF
  __int64 *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]

  p_EventDescriptor = &EventDescriptor;
  v5 = a3;
  if ( a4 )
  {
    p_EventDescriptor = a4;
  }
  v7 = **(_DWORD **)&qword_140E369A0 <= 5u;
  EventDescriptor = 0LL;
  if ( !v7
    && *(char *)(*(_QWORD *)&qword_140E369A0 + 16LL) < 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x80LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
  {
    v13 = a2;
    v22 = &v13;
    v23 = 8LL;
    v24 = (__int64 *)&v12;
    v12 = a3;
    v25 = 4LL;
    tlgWriteEx_EtwWriteEx(
      *(__int64 *)&qword_140E369A0,
      (unsigned __int8 *)&word_14005ABF2,
      a3,
      1u,
      ActivityId,
      RelatedActivityId,
      4u,
      &UserData);
  }
  v8 = *(_QWORD *)&qword_140E369A0;
  if ( **(_DWORD **)&qword_140E369A0 > 5u
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x400000000080LL) != 0
    && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 0x400000000080LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0
                                                                                         + 24LL) )
  {
    v15 = a2;
    v29 = 2LL;
    v22 = &v15;
    v24 = &v16;
    v26 = &v12;
    v28 = v31;
    Keyword = p_EventDescriptor->Keyword;
    v31[0] = p_EventDescriptor->Id;
    v17 = 2164260864LL;
    v32 = &v17;
    UserData.Ptr = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 8LL);
    v23 = 8LL;
    v16 = a2;
    v25 = 8LL;
    v12 = v5;
    v27 = 4LL;
    v31[1] = 0;
    v33 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 5;
    EventDescriptor.Keyword = 0x400000000080LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v19 = &qword_14005AB78;
    UserData.Reserved = 2;
    v20 = 121;
    v21 = 1;
    LODWORD(v13) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(*(_QWORD *)&qword_140E369A0 + 40LL) == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)&TraceLoggingMetadata, (__int64)&UserData);
      if ( AggregateFieldTypes )
      {
        InsertEventEntryInLookUpTable(
          v8,
          (__int128 *)&EventDescriptor,
          8u,
          (unsigned __int8 *)&UserData,
          AggregateFieldTypes);
      }
      else
      {
        EtwWriteEx(*(_QWORD *)(v8 + 32), &EventDescriptor, 0LL, 0, 0LL, 0LL, 8u, &UserData);
      }
    }
  }
}
