/*
 * XREFs of ??$make@USearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     ?ActivateAppAsync@UndockedSearchAppExperienceManager@@AEAAX_NW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@AEBUhstring@winrt@@W4SearchAppActivationMode@4UI@WindowsUdk@8@PEBG@Z
 * Callees:
 *     ??0SearchAppHost@implementation@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

_QWORD *__fastcall winrt::make<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost,>(_QWORD *a1)
{
  _QWORD *v2; // rbx

  v2 = operator new(184LL);
  memset_0(v2, 0, 0xB8uLL);
  winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost::SearchAppHost((winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost *)v2);
  *a1 = v2 + 2;
  *v2 = &winrt::impl::heap_implements<winrt::WindowsUdk::UI::Shell::implementation::SearchAppHost>::`vftable';
  return a1;
}
