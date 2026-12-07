/*
 * XREFs of ??1CPrintClientStruct@@QEAA@XZ
 * Callers:
 *     ?s_GripperWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?v_BaseWindowProc@CPropertyControlBase@@MEAA_JPEAUHWND__@@I_K_J@Z
 *     _CAutoComplete::s_GripperWndProc_::_1_::dtor$0
 *     _CPropertyControlBase::v_BaseWindowProc_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall CPrintClientStruct::~CPrintClientStruct(PAINTSTRUCT *lpPaint)
{
  if ( lpPaint->fRestore )
  {
    EndPaint((HWND)lpPaint[1].hdc, lpPaint);
  }
}
