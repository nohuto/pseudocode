/*
 * XREFs of NtfsIsFileDeleteable @ 0x14020B594
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x1400FE9E8 (TxfFsctlCreateSecondaryRm.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     NtfsSetDispositionInfo @ 0x14020A7F0 (NtfsSetDispositionInfo.c)
 *     NtfsIsLinkDeleteable @ 0x14020B450 (NtfsIsLinkDeleteable.c)
 *     NtfsSetReparsePointInternal @ 0x140230018 (NtfsSetReparsePointInternal.c)
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     TxfIsFileDeletable @ 0x14020B73C (TxfIsFileDeletable.c)
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char i; // di
  __int16 v7; // ax
  char v8; // al
  char result; // al
  size_t v10; // [rsp+38h] [rbp-80h]
  _QWORD v11[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a2 + 328) || (result = TxfIsFileDeletable()) != 0 )
  {
    memset(v11, 0, 0x58uLL);
    for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, 0LL, 0LL, 0, 0LL, 0, (__int64)v11); i; i = v8 )
    {
      v7 = *(_WORD *)(*(unsigned int *)(v11[0] + *(unsigned __int16 *)(v11[0] + 20LL) + 16LL)
                    + v11[0]
                    + *(unsigned __int16 *)(v11[0] + 20LL)
                    + 28LL);
      if ( (v7 & 1) != 0 || (v7 & 2) == 0 )
      {
        *a3 = 1;
        break;
      }
      if ( v11[5] )
      {
        LODWORD(v10) = 0;
        v8 = NtfsLookupExternalAttribute(a1, a2, 0x90u, 0LL, 0LL, 0, 0LL, v10, (__int64)v11);
      }
      else
      {
        v8 = NtfsLookupInFileRecord(a1, a2, 0LL, 144, 0LL, 0LL, 0, 0LL, 0, (__int64)v11);
      }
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
    return i == 0;
  }
  return result;
}
