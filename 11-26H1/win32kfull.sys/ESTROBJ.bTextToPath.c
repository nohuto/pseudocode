/*
 * XREFs of ?bTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 * Callees:
 *     ?bLinkedTextToPath@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 *     ?bTextToPathWorkhorse@ESTROBJ@@QEAAHAEAVEPATHOBJ@@@Z
 */

__int64 __fastcall ESTROBJ::bTextToPath(STROBJ *this, struct EPATHOBJ *a2)
{
  if ( ((__int64)this[4].pwszOrg & 0x1400) != 0 )
  {
    return ESTROBJ::bLinkedTextToPath(this, a2);
  }
  else
  {
    return ESTROBJ::bTextToPathWorkhorse(this, a2);
  }
}
