/*
 * XREFs of ?CloseDialog@CAutoplayDialog@@QEAAXXZ @ 0x1801658EC
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?CloseDialog@CAutoPlayUI@@UEAAXXZ @ 0x180161250 (-CloseDialog@CAutoPlayUI@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CAutoplayDialog::CloseDialog(CAutoplayDialog *this)
{
  HWND v2; // rcx

  if ( !WaitForSingleObject(*((HANDLE *)this + 45), 0x1388u) )
  {
    v2 = (HWND)*((_QWORD *)this + 28);
    if ( v2 )
    {
      *((_DWORD *)this + 116) = 1;
      PostMessageW(v2, 0x111u, 2uLL, 0LL);
    }
  }
  *((_DWORD *)this + 100) = 1;
}
