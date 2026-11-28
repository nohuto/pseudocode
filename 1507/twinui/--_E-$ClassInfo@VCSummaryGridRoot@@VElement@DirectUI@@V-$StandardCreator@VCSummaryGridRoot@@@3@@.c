/*
 * XREFs of ??_E?$ClassInfo@VCSummaryGridRoot@@VElement@DirectUI@@V?$StandardCreator@VCSummaryGridRoot@@@3@@DirectUI@@UEAAPEAXI@Z @ 0x18035E4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DirectUI::ClassInfoBase *__fastcall DirectUI::ClassInfo<CSummaryGridRoot,DirectUI::Element,DirectUI::StandardCreator<CSummaryGridRoot>>::`vector deleting destructor'(
        DirectUI::ClassInfoBase *a1,
        char a2)
{
  DirectUI::ClassInfoBase::~ClassInfoBase(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
