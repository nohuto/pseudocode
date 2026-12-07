/*
 * XREFs of ??_GSnapEducationHandler@@UEAAPEAXI@Z
 * Callers:
 *     ??_ESnapEducationHandler@@W7EAAPEAXI@Z
 * Callees:
 *     ??1SnapEducationHandler@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall SnapEducationHandler::`scalar deleting destructor'(void **this, char a2)
{
  SnapEducationHandler::~SnapEducationHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x48);
  }
  return this;
}
