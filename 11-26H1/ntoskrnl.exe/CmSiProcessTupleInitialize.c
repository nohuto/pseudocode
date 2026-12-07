/*
 * XREFs of CmSiProcessTupleInitialize
 * Callers:
 *     CmpInitializeRegistryProcess
 * Callees:
 *     <none>
 */

void CmSiProcessTupleInitialize()
{
  CmpRegistryProcess = 0LL;
  *(_OWORD *)&xmmword_140EFBD70 = 0LL;
  xmmword_140EFBD80 = 0LL;
}
