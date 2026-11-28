/*
 * XREFs of _tlgWriteAgg @ 0x180027DF4
 * Callers:
 *     TlgAggrSecureReadIoctl @ 0x180020378 (TlgAggrSecureReadIoctl.c)
 * Callees:
 *     ExtractAggregateFieldTypes @ 0x180027850 (ExtractAggregateFieldTypes.c)
 *     InsertEventEntryInLookUpTable @ 0x180027A24 (InsertEventEntryInLookUpTable.c)
 */

NTSTATUS __fastcall tlgWriteAgg(__int64 a1, unsigned __int8 *a2, __int64 a3, unsigned __int8 a4, __int64 a5)
{
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  NTSTATUS result; // eax
  unsigned __int8 AggregateFieldTypes; // al
  __int64 v10; // rcx
  _EVENT_DATA_DESCRIPTOR *UserData; // r11
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)a5 = off_1800320F0;
  *(_DWORD *)(a5 + 8) = *(unsigned __int16 *)off_1800320F0;
  *(_DWORD *)(a5 + 12) = 2;
  *(_QWORD *)(a5 + 16) = v7;
  *(_DWORD *)(a5 + 24) = *v7;
  *(_DWORD *)(a5 + 28) = 1;
  result = -1073741811;
  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_180032110 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    AggregateFieldTypes = ExtractAggregateFieldTypes((__int64)TlgAggregateInternalRegisteredProviderEtwCallback, a5);
    if ( AggregateFieldTypes )
      return InsertEventEntryInLookUpTable(
               v10,
               (__int128 *)&EventDescriptor,
               a4,
               (__int64)UserData,
               AggregateFieldTypes);
    else
      return EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, a4, UserData);
  }
  return result;
}
