/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ @ 0x1802438DC
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18016A8D0 (-s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804CB0B0 (-v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0 @ 0x1805CFB81 (_CAutoComplete--s_GripperWndProc_--_1_--dtor$0.c)
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0 @ 0x1805D86AC (_CPropertyControlBase--v_BaseWindowProc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
}
