/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x18012A080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarPropertyStore@@UEAA@XZ @ 0x18012A0BC (--1CStatusBarPropertyStore@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::`vector deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  CStatusBarPropertyStore::~CStatusBarPropertyStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x50);
  return this;
}
