/*
 * XREFs of RtlReadUShortFromUser
 * Callers:
 *     ??$wcsncpycch@PEAGV?$UserModePointer@G@@@@YAKPEAGV?$UserModePointer@G@@K@Z
 *     ?TryGlyphSetHasSameContent@QueryFontTreeRequest@@CA_NPEAX0I@Z
 *     NtUserfnINCNTOUTSTRING
 *     RtlReadUShortFromUser$thunk$44378091108827265
 * Callees:
 *     ProbeForRead_0
 */

__int64 __fastcall RtlReadUShortFromUser(unsigned __int16 *a1)
{
  ProbeForRead_0(a1, 2uLL, 1u);
  return *a1;
}
