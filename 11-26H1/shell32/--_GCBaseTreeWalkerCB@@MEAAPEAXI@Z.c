/*
 * XREFs of ??_GCBaseTreeWalkerCB@@MEAAPEAXI@Z @ 0x1804A75E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CBaseTreeWalkerCB *__fastcall CBaseTreeWalkerCB::`scalar deleting destructor'(CBaseTreeWalkerCB *this, char a2)
{
  *(_QWORD *)this = &CBaseTreeWalkerCB::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x10);
  return this;
}
