/*
 * XREFs of ??_EDMMVIDPNTARGET@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPNTARGET@@WCA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGET@@WDA@EAAPEAXI@Z
 *     ??_EDMMVIDPNTARGET@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1DMMVIDPNTARGET@@UEAA@XZ
 */

DMMVIDPNTARGET *__fastcall DMMVIDPNTARGET::`vector deleting destructor'(DMMVIDPNTARGET *P, char a2)
{
  DMMVIDPNTARGET::~DMMVIDPNTARGET(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
