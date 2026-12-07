/*
 * XREFs of ??_ECFlipConsumerMessage@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECFlipConsumerMessage@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CFlipConsumerMessage@@MEAA@XZ
 */

CFlipConsumerMessage *__fastcall CFlipConsumerMessage::`vector deleting destructor'(CFlipConsumerMessage *P, char a2)
{
  CFlipConsumerMessage::~CFlipConsumerMessage(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
