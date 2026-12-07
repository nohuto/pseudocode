/*
 * XREFs of ??_GNdisPoll@@QEAAPEAXI@Z
 * Callers:
 *     NdisDeregisterPoll
 *     NdisRegisterPoll
 * Callees:
 *     ??1NdisPoll@@QEAA@XZ
 */

void (**__fastcall NdisPoll::`scalar deleting destructor'(void (**P)(void), char a2))(void)
{
  NdisPoll::~NdisPoll(P);
  if ( (a2 & 1) != 0 && P )
  {
    ExFreePoolWithTag(P, 'xtCE');
  }
  return P;
}
