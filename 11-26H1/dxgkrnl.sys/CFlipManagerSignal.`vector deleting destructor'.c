/*
 * XREFs of ??_ECFlipManagerSignal@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFlipManagerSignal@@UEAA@XZ
 */

PVOID *__fastcall CFlipManagerSignal::`vector deleting destructor'(PVOID *P, char a2)
{
  CFlipManagerSignal::~CFlipManagerSignal(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
