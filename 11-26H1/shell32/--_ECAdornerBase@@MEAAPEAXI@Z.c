/*
 * XREFs of ??_ECAdornerBase@@MEAAPEAXI@Z @ 0x18049E3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CAdornerBase *__fastcall CAdornerBase::`vector deleting destructor'(CAdornerBase *this, char a2)
{
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
