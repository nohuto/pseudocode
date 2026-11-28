/*
 * XREFs of ?GetExplorerBrowser@ExplorerBrowser@@QEAAJPEAPEAUIExplorerBrowser@@@Z @ 0x18043AC4C
 * Callers:
 *     ?_EnsureExplorerBrowser@CPickerController@@AEAAJXZ @ 0x18041B38C (-_EnsureExplorerBrowser@CPickerController@@AEAAJXZ.c)
 *     ?_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804385E4 (-_ValidateBasketBarCreation@CBasketActionBar@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ExplorerBrowser::GetExplorerBrowser(ExplorerBrowser *this, struct IExplorerBrowser **a2)
{
  unsigned int v2; // edi
  __int64 v5; // r14

  v2 = 0;
  *a2 = 0LL;
  if ( *((_QWORD *)this + 24) )
  {
    v5 = *((_QWORD *)this + 24);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 8LL))(*((_QWORD *)this + 24));
    *a2 = (struct IExplorerBrowser *)*((_QWORD *)this + 24);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v2;
}
