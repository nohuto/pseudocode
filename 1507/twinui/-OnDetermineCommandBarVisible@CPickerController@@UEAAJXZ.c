/*
 * XREFs of ?OnDetermineCommandBarVisible@CPickerController@@UEAAJXZ @ 0x180415AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsApp@@YA_NPEAUIShellItem@@@Z @ 0x1804157C0 (-IsApp@@YA_NPEAUIShellItem@@@Z.c)
 *     ?IsBarricadePage@@YA_NPEAUIShellItem@@@Z @ 0x1804158A0 (-IsBarricadePage@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CPickerController::OnDetermineCommandBarVisible(struct IShellItem **this, volatile int *a2)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( IsApp(this[70], a2) || IsBarricadePage(this[70]) )
    return (unsigned int)-2147467259;
  return v3;
}
