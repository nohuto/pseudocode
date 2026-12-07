/*
 * XREFs of NtfsFlushFcbFileRecords
 * Callers:
 *     NtfsCommonFlushBuffers
 *     NtfsFlushBootCritical
 *     NtfsFlushFcb
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFlushFcbFileRecords(__int64 a1, __int64 a2, int a3)
{
  _DWORD *v6; // r14
  char v7; // al
  __int64 v8; // r9
  __int64 v9; // r10
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r8d
  size_t v15; // [rsp+38h] [rbp-A0h]
  _IO_STATUS_BLOCK IoStatus; // [rsp+50h] [rbp-88h] BYREF
  _QWORD v17[12]; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp+20h] BYREF

  IoStatus = 0LL;
  FileOffset.QuadPart = -1LL;
  memset(v17, 0, 0x58uLL);
  v6 = (_DWORD *)(a2 + 8);
  v7 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), a3 != 0 ? 0x80 : 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v17);
  if ( !v7 )
  {
    if ( !a3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x8500111993LL, v8, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x8500111993LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x111993u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 1120659LL);
    }
    goto LABEL_8;
  }
  while ( 1 )
  {
    v9 = *(_QWORD *)(a2 + 96);
    v10 = *(_BYTE *)(v9 + 492);
    v11 = v17[6] ? *(unsigned int *)(v17[4] + 16LL) : (unsigned int)*v6;
    if ( v11 << v10 != FileOffset.QuadPart && (!a3 || !*(_BYTE *)(v17[0] + 8LL) && *(_DWORD *)(v17[0] + 16LL)) )
    {
      v12 = v17[6] ? *(unsigned int *)(v17[4] + 16LL) : (unsigned int)*v6;
      FileOffset.QuadPart = v12 << v10;
      CcFlushCache(
        (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(v9 + 48) + 288LL) + 16LL),
        &FileOffset,
        *(_DWORD *)(v9 + 360),
        &IoStatus);
      if ( IoStatus.Status < 0 )
      {
        break;
      }
    }
    if ( a3 )
    {
      if ( !v17[5] )
      {
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 128LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v17);
        goto LABEL_8;
      }
      v13 = 128;
      goto LABEL_16;
    }
    if ( v17[5] )
    {
      v13 = 0;
LABEL_16:
      LODWORD(v15) = 0;
      v7 = NtfsLookupExternalAttribute(a1, a2, v13, 0LL, 0LL, 0, 0LL, v15, (__int64)v17);
      goto LABEL_8;
    }
    v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v17);
LABEL_8:
    if ( !v7 )
    {
      goto LABEL_29;
    }
  }
  IoStatus.Status = FsRtlNormalizeNtstatus(IoStatus.Status, STATUS_UNEXPECTED_IO_ERROR);
LABEL_29:
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
  {
    CcUnpinData((PVOID)v17[9]);
  }
  return (unsigned int)IoStatus.Status;
}
