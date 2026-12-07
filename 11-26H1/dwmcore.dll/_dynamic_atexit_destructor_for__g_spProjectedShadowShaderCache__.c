/*
 * XREFs of _dynamic_atexit_destructor_for__g_spProjectedShadowShaderCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *dynamic_atexit_destructor_for__g_spProjectedShadowShaderCache__()
{
  CShaderCache *result; // rax

  if ( g_spProjectedShadowShaderCache )
  {
    return CShaderCache::`scalar deleting destructor'(g_spProjectedShadowShaderCache);
  }
  return result;
}
