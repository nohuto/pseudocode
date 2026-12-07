/*
 * XREFs of _dynamic_atexit_destructor_for__CRadialGradientEffect::s_spNonCenteredShaderCache__
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCShaderCache@@QEAAPEAXI@Z
 */

CShaderCache *dynamic_atexit_destructor_for__CRadialGradientEffect::s_spNonCenteredShaderCache__()
{
  CShaderCache *result; // rax

  if ( CRadialGradientEffect::s_spNonCenteredShaderCache )
  {
    return CShaderCache::`scalar deleting destructor'(CRadialGradientEffect::s_spNonCenteredShaderCache);
  }
  return result;
}
