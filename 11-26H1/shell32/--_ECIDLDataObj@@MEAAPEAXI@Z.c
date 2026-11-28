/*
 * XREFs of ??_ECIDLDataObj@@MEAAPEAXI@Z @ 0x18059D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIDLDataObj@@MEAA@XZ @ 0x18059D948 (--1CIDLDataObj@@MEAA@XZ.c)
 */

CIDLDataObj *__fastcall CIDLDataObj::`vector deleting destructor'(CIDLDataObj *this, char a2)
{
  CIDLDataObj::~CIDLDataObj(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x828);
  return this;
}
