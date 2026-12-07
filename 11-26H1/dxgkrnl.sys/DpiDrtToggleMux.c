/*
 * XREFs of DpiDrtToggleMux
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DrtToggleMuxPosition@DISPLAY_MUX_PAIRING@@QEAAJXZ
 */

__int64 DpiDrtToggleMux()
{
  DISPLAY_MUX_MGR *v0; // rbx
  DISPLAY_MUX_PAIRING *v1; // rcx
  unsigned int v2; // ebx
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  v0 = qword_14016B518;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v4, (DISPLAY_MUX_MGR *)((char *)qword_14016B518 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v4);
  v1 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)v0 + 9);
  if ( v1 )
  {
    v2 = DISPLAY_MUX_PAIRING::DrtToggleMuxPosition(v1);
  }
  else
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 3000;
    v2 = -1073741823;
  }
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v4);
  return v2;
}
