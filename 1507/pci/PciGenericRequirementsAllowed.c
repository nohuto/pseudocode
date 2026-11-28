/*
 * XREFs of PciGenericRequirementsAllowed @ 0x1C003C540
 * Callers:
 *     PciPopulateBarRequirements @ 0x1C003DA3C (PciPopulateBarRequirements.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciGenericRequirementsAllowed(__int64 a1, unsigned int a2)
{
  __int64 v2; // r9
  bool result; // al
  __int16 v4; // r8

  result = 0;
  if ( LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) != 1 )
  {
    v2 = *(_QWORD *)(a1 + 1424);
    if ( (v2 & 0x10) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 80) + 612LL) & 1) == 0 && (*(_BYTE *)(a1 + 1440) & 4) == 0 )
    {
      if ( (v2 & 4) == 0 )
        return 1;
      v4 = *(_WORD *)(a1 + 1008);
      if ( ((v4 & 1) == 0 || *(_BYTE *)(32LL * a2 + a1 + 425) != 1)
        && ((v4 & 2) == 0 || ((*(_BYTE *)(32LL * a2 + a1 + 425) - 3) & 0xFB) != 0) )
      {
        return 1;
      }
    }
  }
  return result;
}
