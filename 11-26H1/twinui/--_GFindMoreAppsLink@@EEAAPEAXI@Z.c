/*
 * XREFs of ??_GFindMoreAppsLink@@EEAAPEAXI@Z @ 0x1803059C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

FindMoreAppsLink *__fastcall FindMoreAppsLink::`scalar deleting destructor'(FindMoreAppsLink *this, char a2)
{
  *(_QWORD *)this = &FindMoreAppsLink::`vftable';
  DirectUI::TouchHyperLink::~TouchHyperLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x170);
  return this;
}
