/*
 * XREFs of ??1?$unique_ptr@VCSurfaceShaderComposer@@U?$default_delete@VCSurfaceShaderComposer@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CD3DDevice@@MEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCSurfaceShaderComposer@@@std@@QEBAXPEAVCSurfaceShaderComposer@@@Z
 */

void __fastcall std::unique_ptr<CSurfaceShaderComposer>::~unique_ptr<CSurfaceShaderComposer>(
        CSurfaceShaderComposer **a1)
{
  if ( *a1 )
  {
    std::default_delete<CSurfaceShaderComposer>::operator()((__int64)a1, *a1);
  }
}
