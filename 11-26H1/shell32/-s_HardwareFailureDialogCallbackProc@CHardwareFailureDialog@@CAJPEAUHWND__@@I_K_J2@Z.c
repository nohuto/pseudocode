/*
 * XREFs of ?s_HardwareFailureDialogCallbackProc@CHardwareFailureDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x1803CBBD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareFailureDialog::s_HardwareFailureDialogCallbackProc(CHardwareFailureDialog *a1, HWND a2)
{
  return CHardwareFailureDialog::_DialogCallback(a1, a2, (int)a2);
}
