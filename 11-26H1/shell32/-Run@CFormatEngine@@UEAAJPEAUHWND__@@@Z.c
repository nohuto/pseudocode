/*
 * XREFs of ?Run@CFormatEngine@@UEAAJPEAUHWND__@@@Z @ 0x1802D64B0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180076718 (ResultFromKnownLastError.c)
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

signed int __fastcall CFormatEngine::Run(CFormatEngine *this, HWND a2)
{
  signed int result; // eax

  result = -2147418113;
  if ( *((_QWORD *)this + 106) )
  {
    if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x7000, a2, (DLGPROC)FormatDlgProc, (LPARAM)this) <= 0 )
      return ResultFromKnownLastError();
    else
      return 0;
  }
  return result;
}
