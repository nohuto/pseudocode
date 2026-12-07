/*
 * XREFs of ??_GCSwitchItemElementFactory@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSwitchItemElementFactory@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CSwitchItemElementFactory *__fastcall CSwitchItemElementFactory::`scalar deleting destructor'(
        CSwitchItemElementFactory *this,
        char a2)
{
  CSwitchItemElementFactory::~CSwitchItemElementFactory(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x160);
  }
  return this;
}
