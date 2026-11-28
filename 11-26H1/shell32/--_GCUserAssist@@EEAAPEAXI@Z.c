/*
 * XREFs of ??_GCUserAssist@@EEAAPEAXI@Z @ 0x18008A890
 * Callers:
 *     <none>
 * Callees:
 *     ??1CUserAssist@@EEAA@XZ @ 0x18008A8D0 (--1CUserAssist@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CUserAssist *__fastcall CUserAssist::`scalar deleting destructor'(CUserAssist *this, char a2)
{
  CUserAssist::~CUserAssist(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
