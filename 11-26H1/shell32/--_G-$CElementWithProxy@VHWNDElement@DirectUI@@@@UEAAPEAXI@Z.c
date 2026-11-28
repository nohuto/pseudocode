/*
 * XREFs of ??_G?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAAPEAXI@Z @ 0x1804B6D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ @ 0x1804B6364 (--1-$CElementWithProxy@VHWNDElement@DirectUI@@@@UEAA@XZ.c)
 */

CSafeElementProxy **__fastcall CElementWithProxy<DirectUI::HWNDElement>::`scalar deleting destructor'(
        CSafeElementProxy **a1,
        char a2)
{
  CElementWithProxy<DirectUI::HWNDElement>::~CElementWithProxy<DirectUI::HWNDElement>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x110);
  return a1;
}
