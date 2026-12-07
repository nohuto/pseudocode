/*
 * XREFs of DxgkSkipProcessingDisplayBatches
 * Callers:
 *     DxgkProcessDisplayCalloutBatch
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 */

char DxgkSkipProcessingDisplayBatches()
{
  DISPLAY_MUX_MGR *v0; // rbx
  _BYTE v2[24]; // [rsp+20h] [rbp-18h] BYREF

  v0 = qword_14016B518;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v2, (DISPLAY_MUX_MGR *)((char *)qword_14016B518 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v2);
  LOBYTE(v0) = *((_BYTE *)v0 + 112);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v2);
  return (char)v0;
}
