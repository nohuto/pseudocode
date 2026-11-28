/*
 * XREFs of ??_E?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAPEAXI@Z @ 0x1804B3550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1804B33F4 (--1-$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvid.c)
 */

DirectUI::ElementProvider *__fastcall BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::`vector deleting destructor'(
        DirectUI::ElementProvider *a1,
        char a2)
{
  BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::~BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x118);
  return a1;
}
