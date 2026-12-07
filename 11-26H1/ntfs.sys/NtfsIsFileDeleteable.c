/*
 * XREFs of NtfsIsFileDeleteable
 * Callers:
 *     NtfsCheckFileForDelete
 *     NtfsIsLinkDeleteable
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetReparsePointInternal
 *     TxfFsctlCreateSecondaryRm
 * Callees:
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     TxfIsFileDeletable
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char i; // di
  __int16 v7; // ax
  char v8; // al
  char result; // al
  size_t v10; // [rsp+38h] [rbp-80h]
  _QWORD v11[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a2 + 328) || (result = TxfIsFileDeletable(a1, a2)) != 0 )
  {
    memset(v11, 0, 0x58uLL);
    for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v11); i; i = v8 )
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
        v8 = NtfsLookupInFileRecord(a1, a2, 0LL, 144LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v11);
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
    {
      CcUnpinData((PVOID)v11[9]);
    }
    return i == 0;
  }
  return result;
}
