/*
 * XREFs of _tlgWriteAgg @ 0x14007F5E0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     IpGetAllResolveNeighborParameters @ 0x1400F9DD0 (IpGetAllResolveNeighborParameters.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 *     Ipv4pFragmentPacketHelper @ 0x140148A90 (Ipv4pFragmentPacketHelper.c)
 *     Ipv6pFragmentPacketHelper @ 0x14014AEF0 (Ipv6pFragmentPacketHelper.c)
 *     TraceVailGuestPortFailure @ 0x140154308 (TraceVailGuestPortFailure.c)
 * Callees:
 *     InsertEventEntryInLookUpTable @ 0x14007FB30 (InsertEventEntryInLookUpTable.c)
 */

NTSTATUS __fastcall tlgWriteAgg(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned __int8 a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int64 v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int8 v8; // bl
  char *v9; // rax
  char v10; // cl
  char i; // r11
  char v13; // cl
  char *v14; // rdx
  char *v15; // r8
  char v16; // cl
  char v18; // dl
  __int64 v19; // rcx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_DWORD *)UserData + 3) = 2;
  *((_QWORD *)UserData + 2) = a2 + 11;
  *((_DWORD *)UserData + 6) = *(unsigned __int16 *)(a2 + 11);
  *((_DWORD *)UserData + 7) = 1;
  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) != TlgAggregateInternalRegisteredProviderEtwCallback )
    return -1073741811;
  v6 = *((_QWORD *)UserData + 2);
  v7 = v6 + *((unsigned int *)UserData + 6);
  v8 = 0;
  v9 = (char *)(v6 + 2);
  do
    v10 = *v9++;
  while ( v10 < 0 );
  while ( *v9++ )
    ;
  for ( i = 0; (unsigned __int64)v9 < v7; *((_BYTE *)UserData + 16 * v19 + 45) = v18 )
  {
    do
    {
      v13 = *v9;
      v14 = v9;
      v15 = v9++;
    }
    while ( v13 );
    if ( *v9 >= 0 )
      break;
    v16 = *v9 & 0x7F;
    v9 = v14 + 3;
    if ( v15[2] >= 0 )
      break;
    while ( 1 )
    {
      v18 = *v9;
      if ( *v9 >= 0 )
        break;
      if ( v18 != (char)0x80 )
        goto LABEL_9;
      ++v9;
    }
    if ( v16 != 9 )
      break;
    if ( (unsigned __int8)(v18 - 113) > 2u )
      break;
    v19 = v8++;
    i = v8;
  }
LABEL_9:
  if ( i )
    return InsertEventEntryInLookUpTable(a1, (unsigned int)&EventDescriptor, a4, (_DWORD)UserData, i);
  else
    return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, a4, UserData);
}
