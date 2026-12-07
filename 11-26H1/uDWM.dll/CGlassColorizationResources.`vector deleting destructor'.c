/*
 * XREFs of ??_ECGlassColorizationResources@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGlassColorizationResources@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGlassColorizationResources *__fastcall CGlassColorizationResources::`vector deleting destructor'(
        CGlassColorizationResources *this,
        char a2)
{
  CGlassColorizationResources::~CGlassColorizationResources(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
