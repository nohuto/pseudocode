/*
 * XREFs of ??_ECPropertyChangedEventArgs@@UEAAPEAXI@Z @ 0x180377710
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPropertyChangedEventArgs@@UEAA@XZ @ 0x180377138 (--1CPropertyChangedEventArgs@@UEAA@XZ.c)
 */

HSTRING *__fastcall CPropertyChangedEventArgs::`vector deleting destructor'(HSTRING *this, char a2)
{
  CPropertyChangedEventArgs::~CPropertyChangedEventArgs(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
