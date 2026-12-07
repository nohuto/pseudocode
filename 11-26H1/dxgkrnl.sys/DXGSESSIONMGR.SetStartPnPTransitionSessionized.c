/*
 * XREFs of ?SetStartPnPTransitionSessionized@DXGSESSIONMGR@@QEAAXPEAXE@Z
 * Callers:
 *     DxgkSetStartPnPTransitionSessionized
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

void __fastcall DXGSESSIONMGR::SetStartPnPTransitionSessionized(DXGSESSIONMGR *this, _BYTE *a2, char a3)
{
  _BYTE v5[24]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (DXGSESSIONMGR *)((char *)this + 88), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  if ( a3 )
  {
    a2[73] = 1;
  }
  else
  {
    a2[72] = 1;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v5);
}
