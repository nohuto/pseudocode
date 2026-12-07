/*
 * XREFs of ??_ECImmersiveMode@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveMode@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CImmersiveMode *__fastcall CImmersiveMode::`vector deleting destructor'(CImmersiveMode *this, char a2)
{
  CImmersiveMode::~CImmersiveMode(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x1C0);
  }
  return this;
}
