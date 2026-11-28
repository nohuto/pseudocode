/*
 * XREFs of ?_EnsureExplorerBrowser@CPickerController@@AEAAJXZ @ 0x18041B38C
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z @ 0x18041024C (--$element_cast@VExplorerBrowser@@@@YAPEAVExplorerBrowser@@PEAVElement@DirectUI@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 *     ?GetExplorerBrowser@ExplorerBrowser@@QEAAJPEAPEAUIExplorerBrowser@@@Z @ 0x18043AC4C (-GetExplorerBrowser@ExplorerBrowser@@QEAAJPEAPEAUIExplorerBrowser@@@Z.c)
 */

__int64 __fastcall CPickerController::_EnsureExplorerBrowser(CPickerController *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rax

  v1 = (DirectUI::Element *)*((_QWORD *)this + 70);
  v3 = StrToID(L"ViewContainer");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)element_cast<ExplorerBrowser>((__int64)Descendent);
  CSafeElementPtr<DirectUI::TouchSwitch>::Assign((__int64)this + 720, v5);
  if ( !*((_QWORD *)this + 91) )
    return 2147549183LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 83);
  return ExplorerBrowser::GetExplorerBrowser(*((ExplorerBrowser **)this + 91), (struct IExplorerBrowser **)this + 83);
}
