/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x18047C160
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z @ 0x18047C150 (--_ECPathPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPathPropertyControl@@UEAA@XZ @ 0x18047C124 (--1CPathPropertyControl@@UEAA@XZ.c)
 */

void **__fastcall CPathPropertyControl::`scalar deleting destructor'(void **this, char a2)
{
  CPathPropertyControl::~CPathPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x160);
  return this;
}
