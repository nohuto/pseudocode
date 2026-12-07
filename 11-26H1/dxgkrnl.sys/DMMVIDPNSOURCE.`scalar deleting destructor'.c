/*
 * XREFs of ??_GDMMVIDPNSOURCE@@UEAAPEAXI@Z
 * Callers:
 *     ??_EDMMVIDPNSOURCE@@WCA@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCE@@WDA@EAAPEAXI@Z
 *     ??_EDMMVIDPNSOURCE@@WFA@EAAPEAXI@Z
 * Callees:
 *     ??1DMMVIDPNSOURCE@@UEAA@XZ
 */

DMMVIDPNSOURCE *__fastcall DMMVIDPNSOURCE::`scalar deleting destructor'(DMMVIDPNSOURCE *P, char a2)
{
  DMMVIDPNSOURCE::~DMMVIDPNSOURCE(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
