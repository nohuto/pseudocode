/*
 * XREFs of _dynamic_atexit_destructor_for__CProjectedShadowApproxBlurEffect::s_spShaderCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *dynamic_atexit_destructor_for__CProjectedShadowApproxBlurEffect::s_spShaderCache__()
{
  CShaderCache *result; // rax

  if ( CProjectedShadowApproxBlurEffect::s_spShaderCache )
  {
    return CShaderCache::`scalar deleting destructor'(CProjectedShadowApproxBlurEffect::s_spShaderCache);
  }
  return result;
}
