/*
 * XREFs of ??_ECAccessibleExWrapperBase@@UEAAPEAXI@Z @ 0x18030F5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccessibleWrapperBase@@UEAA@XZ @ 0x18053CFE4 (--1CAccessibleWrapperBase@@UEAA@XZ.c)
 */

CAccessibleExWrapperBase *__fastcall CAccessibleExWrapperBase::`vector deleting destructor'(
        CAccessibleExWrapperBase *this,
        char a2)
{
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
