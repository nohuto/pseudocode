/*
 * XREFs of ?s_UIPickerSubclassProc@UIPicker@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18043A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18043A814 (-_UIPickerSubclassProc@UIPicker@@QEAA_JPEAUHWND__@@I_K_J1@Z.c)
 */

LRESULT __fastcall UIPicker::s_UIPickerSubclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        UIPicker *dwRefData)
{
  return UIPicker::_UIPickerSubclassProc(dwRefData, hWnd, uMsg, wParam, lParam, uIdSubclass);
}
