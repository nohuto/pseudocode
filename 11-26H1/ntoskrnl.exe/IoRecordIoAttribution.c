/*
 * XREFs of IoRecordIoAttribution
 * Callers:
 *     <none>
 * Callees:
 *     IoDiskIoAttributionDereference
 *     IopFindDiskIoAttribution
 *     IopRecordIoAttribution
 */

NTSTATUS IoRecordIoAttribution(PVOID OpaqueHandle, IO_ATTRIBUTION_INFORMATION *AttributionInformation)
{
  unsigned __int64 DiskIoAttribution; // rax
  __int64 v4; // rsi
  unsigned __int64 *i; // rdi
  ULONG AllFlags; // eax
  NTSTATUS v7; // ebx
  unsigned __int64 **v8; // rax

  if ( AttributionInformation->Version != 1 )
  {
    return STATUS_REVISION_MISMATCH;
  }
  DiskIoAttribution = IopFindDiskIoAttribution((unsigned __int64)OpaqueHandle);
  v4 = DiskIoAttribution;
  if ( !DiskIoAttribution )
  {
    return STATUS_INVALID_HANDLE;
  }
  for ( i = (unsigned __int64 *)DiskIoAttribution; i; i = *v8 )
  {
    AllFlags = AttributionInformation->Flags.AllFlags;
    if ( (AllFlags & 0x800) != 0 && (AllFlags & 0x200) == 0 )
    {
      v8 = (unsigned __int64 **)(i + 22);
      if ( !i[22] )
      {
        continue;
      }
    }
    v7 = IopRecordIoAttribution(i, (__int64)AttributionInformation, 0);
    if ( v7 < 0 )
    {
      goto LABEL_10;
    }
    v8 = (unsigned __int64 **)(i + 22);
  }
  v7 = 0;
LABEL_10:
  IoDiskIoAttributionDereference(v4);
  return v7;
}
