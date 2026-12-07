/*
 * XREFs of FsLibCopyUnicodeStringFromCountedString
 * Callers:
 *     FsLibExtractDriverName
 *     FsLibSetStorageSupportedFeatureFailure
 *     NtfsBypassIoVolumeAttachNotification
 * Callees:
 *     memmove
 *     RtlUShortAdd
 */

NTSTATUS __fastcall FsLibCopyUnicodeStringFromCountedString(__int64 a1, const void *a2, USHORT a3, USHORT a4)
{
  size_t v4; // rsi
  NTSTATUS result; // eax
  USHORT v8; // di
  PVOID PoolWithTag; // rbp
  void *v10; // rcx
  void *v11; // rcx
  USHORT v12[20]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v12[0] = 0;
  result = RtlUShortAdd(a3, a4, v12);
  if ( result >= 0 )
  {
    v8 = v12[0];
    if ( v12[0] > *(_WORD *)(a1 + 2) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, v12[0], 'crtQ');
      if ( !PoolWithTag )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      v10 = *(void **)(a1 + 8);
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      *(_WORD *)(a1 + 2) = v8;
    }
    v11 = *(void **)(a1 + 8);
    *(_WORD *)a1 = v4;
    memmove(v11, a2, v4);
    return 0;
  }
  return result;
}
