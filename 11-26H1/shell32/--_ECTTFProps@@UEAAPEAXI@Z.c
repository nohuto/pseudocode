/*
 * XREFs of ??_ECTTFProps@@UEAAPEAXI@Z @ 0x18041E4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CTTFProps@@UEAA@XZ @ 0x18041E36C (--1CTTFProps@@UEAA@XZ.c)
 */

LPVOID *__fastcall CTTFProps::`vector deleting destructor'(LPVOID *this, char a2)
{
  CTTFProps::~CTTFProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x98);
  return this;
}
