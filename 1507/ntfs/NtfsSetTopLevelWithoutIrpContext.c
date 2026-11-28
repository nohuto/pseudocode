/*
 * XREFs of NtfsSetTopLevelWithoutIrpContext @ 0x1C00219B4
 * Callers:
 *     NtfsFsdRead @ 0x1C00075D0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00155C0 (NtfsFsdWrite.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetTopLevelWithoutIrpContext(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 32) )
    return 0;
  *(_BYTE *)(a1 + 3) = 1;
  *(_DWORD *)(a1 + 4) = 1397118030;
  IoSetTopLevelIrp((PIRP)a1);
  return 1;
}
