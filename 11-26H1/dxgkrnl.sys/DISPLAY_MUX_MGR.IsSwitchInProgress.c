/*
 * XREFs of ?IsSwitchInProgress@DISPLAY_MUX_MGR@@QEAAEXZ
 * Callers:
 *     DpiPdoHandleChildConnectionChange
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

unsigned __int8 __fastcall DISPLAY_MUX_MGR::IsSwitchInProgress(DISPLAY_MUX_MGR *this)
{
  DISPLAY_MUX_MGR *v1; // rbx
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = this;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v3, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v3);
  LOBYTE(v1) = *((_BYTE *)v1 + 84);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v3);
  return (unsigned __int8)v1;
}
