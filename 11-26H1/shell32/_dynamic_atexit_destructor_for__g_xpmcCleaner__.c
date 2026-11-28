/*
 * XREFs of _dynamic_atexit_destructor_for__g_xpmcCleaner__ @ 0x18015CEE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QEAA@XZ @ 0x18015CF10 (--1-$CDPA_Base@UXMLPROP_ITEM@@VCTContainer_PolicyNewMem@@@@QEAA@XZ.c)
 */

void dynamic_atexit_destructor_for__g_xpmcCleaner__()
{
  CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>::~CDPA_Base<XMLPROP_ITEM,CTContainer_PolicyNewMem>(&qword_18072BF90);
  DeleteCriticalSection(&g_xpmcCleaner);
}
