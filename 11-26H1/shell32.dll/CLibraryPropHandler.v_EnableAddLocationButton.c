/*
 * XREFs of ?v_EnableAddLocationButton@CLibraryPropHandler@@EEAAXH@Z
 * Callers:
 *     ?_LibraryPropPageProc@CLibraryPropHandler@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     <none>
 */

void __fastcall CLibraryPropHandler::v_EnableAddLocationButton(HWND *this, BOOL a2)
{
  HWND DlgItem; // rax

  DlgItem = GetDlgItem(this[53], 34659);
  EnableWindow(DlgItem, a2);
}
