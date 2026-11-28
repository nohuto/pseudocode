/*
 * XREFs of NtfsUpcaseName @ 0x1C00DA650
 * Callers:
 *     NtfsParseNameForCreate @ 0x1C00D9030 (NtfsParseNameForCreate.c)
 *     NtfsMoveLcb @ 0x1C00D9BE8 (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1C00DB1B4 (NtfsRenameLcb.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpcaseName(__int64 a1, unsigned int a2, unsigned __int16 *a3)
{
  __int64 result; // rax
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 v7; // r8

  result = *a3 >> 1;
  if ( (_DWORD)result )
  {
    v5 = 0LL;
    v6 = (unsigned int)result;
    do
    {
      v7 = *((_QWORD *)a3 + 1);
      result = *(unsigned __int16 *)(v7 + v5);
      if ( (unsigned int)result < a2 )
        *(_WORD *)(v7 + v5) = *(_WORD *)(a1 + 2 * result);
      v5 += 2LL;
      --v6;
    }
    while ( v6 );
  }
  return result;
}
