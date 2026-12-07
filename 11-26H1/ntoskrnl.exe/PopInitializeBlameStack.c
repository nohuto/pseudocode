/*
 * XREFs of PopInitializeBlameStack
 * Callers:
 *     PoInitSystem
 * Callees:
 *     memset_0
 *     PopBSDiagSetTriageData
 */

_QWORD *PopInitializeBlameStack()
{
  memset_0(PopStateTransitonBlameStack, 0, 0xC18uLL);
  dword_140F13180 = -1;
  *(_OWORD *)&xmmword_140F13188 = 0LL;
  xmmword_140F13188 = 0LL;
  return PopBSDiagSetTriageData(2, (__int64)PopStateTransitonBlameStack, 3096);
}
