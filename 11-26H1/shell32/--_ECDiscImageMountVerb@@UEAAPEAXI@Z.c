/*
 * XREFs of ??_ECDiscImageMountVerb@@UEAAPEAXI@Z @ 0x180475A40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x180475798 (--1CDiscImageMountVerb@@UEAA@XZ.c)
 */

void **__fastcall CDiscImageMountVerb::`vector deleting destructor'(void **this, char a2)
{
  CDiscImageMountVerb::~CDiscImageMountVerb(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
