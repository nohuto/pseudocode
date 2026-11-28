/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1C00DA02C
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsAdjustDeletedLcbOnFlagChange @ 0x1C00DA634 (NtfsAdjustDeletedLcbOnFlagChange.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 *     NtfsReplaceLinkInDir @ 0x1C0174108 (NtfsReplaceLinkInDir.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsCombineLcbs @ 0x1C01A7D38 (NtfsCombineLcbs.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *v2; // r10
  __int64 v3; // r9
  _QWORD *i; // rcx

  v2 = (_QWORD *)(a1 + 40);
  v3 = 0LL;
  for ( i = *(_QWORD **)(a1 + 40); i != v2; i = (_QWORD *)*i )
  {
    if ( (*((_DWORD *)i - 11) & 2) == 0 && *(_BYTE *)(i[20] + 65LL) == a2 )
      return i - 6;
  }
  return (_QWORD *)v3;
}
