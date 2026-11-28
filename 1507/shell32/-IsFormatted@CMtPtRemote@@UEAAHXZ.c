/*
 * XREFs of ?IsFormatted@CMtPtRemote@@UEAAHXZ @ 0x180440070
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x18043FA60 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsFormatted(unsigned int **this)
{
  return (unsigned int)CMtPtRemote::GetAttributes(this) != -1;
}
