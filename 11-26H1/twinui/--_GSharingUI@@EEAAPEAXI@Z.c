/*
 * XREFs of ??_GSharingUI@@EEAAPEAXI@Z @ 0x18030E430
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1SharingUI@@EEAA@XZ @ 0x18030E028 (--1SharingUI@@EEAA@XZ.c)
 */

SharingUI *__fastcall SharingUI::`scalar deleting destructor'(SharingUI *this, char a2)
{
  SharingUI::~SharingUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x3B8);
  return this;
}
