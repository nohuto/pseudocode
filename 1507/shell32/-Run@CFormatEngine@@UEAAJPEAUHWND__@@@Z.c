/*
 * XREFs of ?Run@CFormatEngine@@UEAAJPEAUHWND__@@@Z @ 0x180212570
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x1801212D0 (SHFusionDialogBoxParam.c)
 */

signed int __fastcall CFormatEngine::Run(LPARAM this, HWND hWndParent)
{
  signed int result; // eax

  result = -2147418113;
  if ( *(_QWORD *)(this + 848) )
  {
    if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7000, hWndParent, (DLGPROC)FormatDlgProc, this) <= 0 )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
