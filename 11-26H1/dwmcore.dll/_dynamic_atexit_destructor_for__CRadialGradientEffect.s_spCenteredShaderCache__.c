/*
 * XREFs of _dynamic_atexit_destructor_for__CRadialGradientEffect::s_spCenteredShaderCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *dynamic_atexit_destructor_for__CRadialGradientEffect::s_spCenteredShaderCache__()
{
  CShaderCache *result; // rax

  if ( CRadialGradientEffect::s_spCenteredShaderCache )
  {
    return CShaderCache::`scalar deleting destructor'(CRadialGradientEffect::s_spCenteredShaderCache);
  }
  return result;
}
