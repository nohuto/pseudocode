/*
 * XREFs of ??1?$unique_ptr@VWinUICohabitationFunctions@@U?$default_delete@VWinUICohabitationFunctions@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 * Callees:
 *     ??R?$default_delete@VWinUICohabitationFunctions@@@std@@QEBAXPEAVWinUICohabitationFunctions@@@Z
 */

void __fastcall std::unique_ptr<WinUICohabitationFunctions>::~unique_ptr<WinUICohabitationFunctions>(HMODULE **a1)
{
  if ( *a1 )
  {
    std::default_delete<WinUICohabitationFunctions>::operator()((__int64)a1, *a1);
  }
}
