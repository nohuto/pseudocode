/*
 * XREFs of ??_ECAppInstanceView@@UEAAPEAXI@Z @ 0x180283C30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppInstanceView@@UEAA@XZ @ 0x18028A218 (--1CAppInstanceView@@UEAA@XZ.c)
 */

CAppInstanceView *__fastcall CAppInstanceView::`vector deleting destructor'(CAppInstanceView *this, char a2)
{
  CAppInstanceView::~CAppInstanceView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1C8);
  return this;
}
