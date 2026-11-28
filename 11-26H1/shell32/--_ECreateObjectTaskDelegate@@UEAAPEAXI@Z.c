/*
 * XREFs of ??_ECreateObjectTaskDelegate@@UEAAPEAXI@Z @ 0x180392BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CreateObjectTaskDelegate@@UEAA@XZ @ 0x180392AF8 (--1CreateObjectTaskDelegate@@UEAA@XZ.c)
 */

CreateObjectTaskDelegate *__fastcall CreateObjectTaskDelegate::`vector deleting destructor'(
        CreateObjectTaskDelegate *this,
        char a2)
{
  CreateObjectTaskDelegate::~CreateObjectTaskDelegate(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x18);
  return this;
}
