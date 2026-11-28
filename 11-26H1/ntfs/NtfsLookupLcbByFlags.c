/*
 * XREFs of NtfsLookupLcbByFlags @ 0x1401B6AE0
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D3314 (NtfsReplaceLinkInDir.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     NtfsRenameLinkInDir @ 0x140180684 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x140183058 (NtfsMoveLinkToNewDir.c)
 *     NtfsMoveLcb @ 0x1401837B0 (NtfsMoveLcb.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsCreateLcb @ 0x1401B49C0 (NtfsCreateLcb.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsRenameLcb @ 0x140223DA0 (NtfsRenameLcb.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsLookupLcbByFlags(__int64 a1, char a2)
{
  _QWORD *i; // rax

  for ( i = *(_QWORD **)(a1 + 48); ; i = (_QWORD *)*i )
  {
    if ( i == (_QWORD *)(a1 + 48) )
      return 0LL;
    if ( (*((_DWORD *)i - 13) & 2) == 0 && *(_BYTE *)(i[17] + 65LL) == a2 )
      break;
  }
  return i - 7;
}
