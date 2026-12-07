/*
 * XREFs of ??R?$default_delete@VCSceneResourceManager@@@std@@QEBAXPEAVCSceneResourceManager@@@Z
 * Callers:
 *     ??1?$out_param_t@V?$unique_ptr@VCSceneResourceManager@@U?$default_delete@VCSceneResourceManager@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCSceneResourceManager@@U?$default_delete@VCSceneResourceManager@@@std@@@std@@QEAA@XZ
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ??1CSceneResourceManager@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 */

void __fastcall std::default_delete<CSceneResourceManager>::operator()(__int64 a1, CSceneResourceManager *a2)
{
  if ( a2 )
  {
    CSceneResourceManager::~CSceneResourceManager(a2);
    operator delete(a2);
  }
}
