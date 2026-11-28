/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1C015EBE0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x1C00E86D0 (NtfsChangeAttributeCompression.c)
 *     NtfsRenameAttributePriv @ 0x1C0160810 (NtfsRenameAttributePriv.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  __int64 v5; // rcx
  char v6; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v9[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v9, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v9) )
  {
    while ( 1 )
    {
      v5 = v9[0];
      if ( *(__int16 *)(v9[0] + 12) < 0 && (!*(_BYTE *)(v9[0] + 8) || !*(_QWORD *)(v9[0] + 16)) )
        break;
      if ( v9[5] )
      {
        LODWORD(Size) = 0;
        v6 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v9);
      }
      else
      {
        v6 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v9);
      }
      if ( !v6 )
        goto LABEL_11;
    }
    v4 = 1;
  }
LABEL_11:
  NtfsCleanupAttributeContext(v5, v9);
  return v4;
}
