/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C00FDBCC
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C000487C (NtfsIsLinkDeleteable.c)
 *     NtfsSetReparsePoint @ 0x1C0188250 (NtfsSetReparsePoint.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01B9968 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfIsFileDeletable @ 0x1C0040E30 (TxfIsFileDeletable.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 v6; // rcx
  char i; // si
  __int64 v8; // rdx
  char v9; // al
  char result; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  __int64 v12[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a2 + 296) || (result = TxfIsFileDeletable(a1, a2)) != 0 )
  {
    memset(v12, 0, 0x58uLL);
    for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, 0LL, 0LL, 0, 0LL, 0, (__int64)v12); i; i = v9 )
    {
      v8 = v12[0] + *(unsigned __int16 *)(v12[0] + 20);
      v6 = *(unsigned int *)(v8 + 16);
      if ( (*(_BYTE *)(v6 + v8 + 28) & 3) != 2 )
      {
        *a3 = 1;
        break;
      }
      if ( v12[5] )
      {
        LODWORD(Size) = 0;
        v9 = NtfsLookupExternalAttribute(a1, a2, 0x90u, 0LL, 0LL, 0, 0LL, Size, (__int64)v12);
      }
      else
      {
        v9 = NtfsLookupInFileRecord(a1, a2, 0LL, 144, 0LL, 0LL, 0, 0LL, 0, (__int64)v12);
      }
    }
    NtfsCleanupAttributeContext(v6, v12);
    return i == 0;
  }
  return result;
}
