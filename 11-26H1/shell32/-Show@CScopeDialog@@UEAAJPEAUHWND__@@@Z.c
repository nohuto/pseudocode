/*
 * XREFs of ?Show@CScopeDialog@@UEAAJPEAUHWND__@@@Z @ 0x180450660
 * Callers:
 *     <none>
 * Callees:
 *     SHFusionDialogBoxParam @ 0x18057B1F0 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall CScopeDialog::Show(CScopeDialog *this, HWND a2)
{
  int v2; // eax
  __int64 result; // rax

  v2 = *((_DWORD *)this + 22);
  *((_DWORD *)this + 42) = 0;
  SHFusionDialogBoxParam(
    g_hinst,
    (LPCWSTR)(((v2 & 0x20) != 0) + 20480LL),
    a2,
    (DLGPROC)CScopeDialog::s_DlgProc,
    (LPARAM)this);
  result = *((unsigned int *)this + 42);
  if ( (int)result >= 0 && !*((_DWORD *)this + 28) )
  {
    result = 2147500036LL;
    *((_DWORD *)this + 42) = -2147467260;
  }
  return result;
}
