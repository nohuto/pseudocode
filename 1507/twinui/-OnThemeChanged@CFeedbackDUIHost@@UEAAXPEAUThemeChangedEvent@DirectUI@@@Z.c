/*
 * XREFs of ?OnThemeChanged@CFeedbackDUIHost@@UEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x18026C7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CFeedbackDUIHost::OnThemeChanged(CFeedbackDUIHost *this, struct DirectUI::ThemeChangedEvent *a2)
{
  __int64 v3; // rdi

  DirectUI::HWNDElement::OnThemeChanged(this, a2);
  v3 = *((_QWORD *)this + 52);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
}
