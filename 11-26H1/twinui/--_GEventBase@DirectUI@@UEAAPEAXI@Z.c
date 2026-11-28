/*
 * XREFs of ??_GEventBase@DirectUI@@UEAAPEAXI@Z @ 0x18014FA70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

DirectUI::EventBase *__fastcall DirectUI::EventBase::`scalar deleting destructor'(DirectUI::EventBase *this, char a2)
{
  *(_QWORD *)this = &DirectUI::EventBase::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
