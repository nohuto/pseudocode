/*
 * XREFs of ??_GCSummaryGridRootProvider@@UEAAPEAXI@Z @ 0x1802ED720
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvider@DirectUI@@@@UEAA@XZ @ 0x1802ED3F8 (--1-$BaseElementProvider@VCSummaryGridRootProvider@@VCSummaryGridRootProxy@@VElementProvider@Dir.c)
 */

CSummaryGridRootProvider *__fastcall CSummaryGridRootProvider::`scalar deleting destructor'(
        CSummaryGridRootProvider *this,
        char a2)
{
  BaseElementProvider<CSummaryGridRootProvider,CSummaryGridRootProxy,DirectUI::ElementProvider>::~BaseElementProvider<CSummaryGridRootProvider,CSummaryGridRootProxy,DirectUI::ElementProvider>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
