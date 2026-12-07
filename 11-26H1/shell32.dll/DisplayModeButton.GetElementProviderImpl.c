/*
 * XREFs of ?GetElementProviderImpl@DisplayModeButton@@UEAAJPEAVInvokeHelper@DirectUI@@PEAPEAVElementProvider@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@SAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@PEAPEAVElementProvider@3@@Z
 */

// attributes: thunk
__int64 __fastcall DisplayModeButton::GetElementProviderImpl(
        struct DirectUI::Element *this,
        struct DirectUI::InvokeHelper *a2,
        struct DirectUI::ElementProvider **a3)
{
  return BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::Create(
           this,
           a2,
           a3);
}
