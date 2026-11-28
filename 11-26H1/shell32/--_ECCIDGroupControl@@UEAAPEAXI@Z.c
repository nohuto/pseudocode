/*
 * XREFs of ??_ECCIDGroupControl@@UEAAPEAXI@Z @ 0x1803A8740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCIDGroupControl@@UEAA@XZ @ 0x1803A86F4 (--1CCIDGroupControl@@UEAA@XZ.c)
 */

CCIDGroupControl *__fastcall CCIDGroupControl::`vector deleting destructor'(CCIDGroupControl *this, char a2)
{
  CCIDGroupControl::~CCIDGroupControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xF8);
  return this;
}
