/*
 * XREFs of _dynamic_atexit_destructor_for__g_spCompositingShaderCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??R?$default_delete@VCCompositingShaderCache@@@std@@QEBAXPEAVCCompositingShaderCache@@@Z
 */

void __fastcall dynamic_atexit_destructor_for__g_spCompositingShaderCache__(__int64 a1)
{
  if ( g_spCompositingShaderCache )
  {
    std::default_delete<CCompositingShaderCache>::operator()(a1, (CCompositingShaderCache *)g_spCompositingShaderCache);
  }
}
