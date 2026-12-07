/*
 * XREFs of ?IsCurrentConsoleSession@@YAEXZ
 * Callers:
 *     ?DxgkpFindDefaultRenderAdapterForSession@@YAJAEAU_LUID@@AEAVDXGADAPTER_REFERENCE@@PEAKAEAE@Z
 *     ?IsDiagnosticAllowed@DXGADAPTER@@QEBAEXZ
 *     DxgkEscape
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionMgr@DXGGLOBAL@@QEAAPEAVDXGSESSIONMGR@@XZ
 */

bool IsCurrentConsoleSession(void)
{
  DXGGLOBAL *Global; // rax
  int v1; // ebx

  Global = DXGGLOBAL::GetGlobal();
  v1 = *((_DWORD *)DXGGLOBAL::GetSessionMgr(Global) + 36);
  return (unsigned int)PsGetCurrentProcessSessionId() == v1;
}
