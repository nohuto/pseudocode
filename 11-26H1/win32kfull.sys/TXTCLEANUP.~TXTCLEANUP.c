/*
 * XREFs of ??1TXTCLEANUP@@QEAA@XZ
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 * Callees:
 *     ?vMopUp@TXTCLEANUP@@QEAAXXZ
 */

void __fastcall TXTCLEANUP::~TXTCLEANUP(TXTCLEANUP *this)
{
  if ( *(_QWORD *)this )
  {
    TXTCLEANUP::vMopUp(this);
  }
}
