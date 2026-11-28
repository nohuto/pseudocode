/*
 * XREFs of ??_ELocalServerWrapper@@UEAAPEAXI@Z @ 0x1804D3740
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1LocalServerWrapper@@UEAA@XZ @ 0x1804D3250 (--1LocalServerWrapper@@UEAA@XZ.c)
 */

DWORD *__fastcall LocalServerWrapper::`vector deleting destructor'(DWORD *this, char a2)
{
  LocalServerWrapper::~LocalServerWrapper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
