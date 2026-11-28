/*
 * XREFs of ??_EUIDisplayModeButtonExpandCollapseProvider@@UEAAPEAXI@Z @ 0x1804B3590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$00VUIDisplayModeButtonExpandCollapseProxy@@@@UEAA@XZ @ 0x1804B3434 (--1-$BasePatternProvider@VUIDisplayModeButtonExpandCollapseProvider@@UIExpandCollapseProvider@@$.c)
 */

UIDisplayModeButtonExpandCollapseProvider *__fastcall UIDisplayModeButtonExpandCollapseProvider::`vector deleting destructor'(
        UIDisplayModeButtonExpandCollapseProvider *this,
        char a2)
{
  BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>::~BasePatternProvider<UIDisplayModeButtonExpandCollapseProvider,IExpandCollapseProvider,1,UIDisplayModeButtonExpandCollapseProxy>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
