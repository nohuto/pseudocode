/*
 * XREFs of ?bInitSpriteAware@RFONTOBJ@@QEAA_NAEAVXDCOBJ@@HK@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXK@Z
 * Callees:
 *     ?vInit@RFONTOBJ@@QEAAXAEAVXDCOBJ@@HK@Z
 */

bool __fastcall RFONTOBJ::bInitSpriteAware(RFONTOBJ *this, struct XDCOBJ *a2, int a3, unsigned int a4)
{
  __int64 v4; // r10
  __int64 v5; // rbx

  v4 = *(_QWORD *)a2;
  v5 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)a2 + 36LL) & 0x4000) != 0 )
  {
    v5 = *(_QWORD *)(v4 + 496);
    if ( v5 )
    {
      SURFACE::bUnMap(*(_QWORD *)(v4 + 496));
    }
  }
  RFONTOBJ::vInit(this, a2, a3, a4);
  return !v5 || (unsigned int)SURFACE::Map(v5) != 2;
}
