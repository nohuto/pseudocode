/*
 * XREFs of ?OnPropertyChanged@CFeedbackDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18026C7A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CFeedbackDUIHost::OnPropertyChanged(
        CFeedbackDUIHost *this,
        const struct DirectUI::PropertyInfo *a2,
        int a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  DirectUI::TouchHWNDElement::OnPropertyChanged(this, a2, a3, a4, a5);
}
