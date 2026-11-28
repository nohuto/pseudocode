/*
 * XREFs of NtfsIsSparseStreamRemaining @ 0x1402279A0
 * Callers:
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceAttribute @ 0x140264438 (NtfsReplaceAttribute.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 *     NtfsOverwriteAttr @ 0x140295930 (NtfsOverwriteAttr.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsSparseStreamRemaining(__int64 a1, __int64 a2)
{
  char v4; // bl
  _DWORD *v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  char i; // al
  size_t v10; // [rsp+38h] [rbp-80h]
  _QWORD v11[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = 0;
  memset(v11, 0, 0x58uLL);
  v5 = (_DWORD *)(a2 + 8);
  v6 = a2;
  v7 = a1;
LABEL_2:
  for ( i = NtfsLookupInFileRecord(v7, v6, v5, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v11);
        i;
        i = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v10, (__int64)v11) )
  {
    if ( *(__int16 *)(v11[0] + 12LL) < 0 && (!*(_BYTE *)(v11[0] + 8LL) || !*(_QWORD *)(v11[0] + 16LL)) )
    {
      v4 = 1;
      break;
    }
    v6 = a2;
    v7 = a1;
    if ( !v11[5] )
    {
      v5 = 0LL;
      goto LABEL_2;
    }
    LODWORD(v10) = 0;
  }
  if ( v11[2] )
  {
    CcUnpinData((PVOID)v11[2]);
    v11[2] = 0LL;
  }
  if ( v11[5] )
  {
    CcUnpinData((PVOID)v11[5]);
    v11[5] = 0LL;
  }
  if ( v11[9] )
    CcUnpinData((PVOID)v11[9]);
  return v4;
}
