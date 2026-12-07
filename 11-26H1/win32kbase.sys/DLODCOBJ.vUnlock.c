/*
 * XREFs of ?vUnlock@DLODCOBJ@@QEAAXXZ
 * Callers:
 *     ?OnUnexpectedThreadTerminationStatic@?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@SAXPEAX@Z
 * Callees:
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 */

void __fastcall DLODCOBJ::vUnlock(DLODCOBJ *this)
{
  if ( *(_QWORD *)this && *((_BYTE *)this + 96) )
  {
    *(_DWORD *)(*(_QWORD *)this + 40LL) &= ~2u;
    *((_BYTE *)this + 96) = 0;
  }
  DCOBJ::vUnlock(this);
}
