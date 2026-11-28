/*
 * XREFs of ??_E?$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAAPEAXI@Z @ 0x180302FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAA@XZ @ 0x180302EC4 (--1-$PatternProvider@VCGridGroupInvokeProvider@@UIInvokeProvider@@$0A@@DirectUI@@UEAA@XZ.c)
 */

DirectUI::RefcountBase *__fastcall DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::`vector deleting destructor'(
        DirectUI::RefcountBase *a1,
        char a2)
{
  DirectUI::PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>::~PatternProvider<CGridGroupInvokeProvider,IInvokeProvider,0>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
