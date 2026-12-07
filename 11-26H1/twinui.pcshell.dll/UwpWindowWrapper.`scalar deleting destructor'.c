/*
 * XREFs of ??_GUwpWindowWrapper@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1UwpWindowWrapper@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

UwpWindowWrapper *__fastcall UwpWindowWrapper::`scalar deleting destructor'(UwpWindowWrapper *this, char a2)
{
  UwpWindowWrapper::~UwpWindowWrapper(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x2D0);
  }
  return this;
}
