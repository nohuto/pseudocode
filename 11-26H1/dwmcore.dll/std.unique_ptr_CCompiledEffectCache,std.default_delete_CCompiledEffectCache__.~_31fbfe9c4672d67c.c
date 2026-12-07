/*
 * XREFs of ??1?$unique_ptr@VCCompiledEffectCache@@U?$default_delete@VCCompiledEffectCache@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CEffectCompilationTask@@QEAA@XZ
 * Callees:
 *     ??R?$default_delete@VCCompiledEffectCache@@@std@@QEBAXPEAVCCompiledEffectCache@@@Z
 */

void __fastcall std::unique_ptr<CCompiledEffectCache>::~unique_ptr<CCompiledEffectCache>(CCompiledEffectCache **a1)
{
  if ( *a1 )
  {
    std::default_delete<CCompiledEffectCache>::operator()((__int64)a1, *a1);
  }
}
