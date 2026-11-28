/*
 * XREFs of ?IShellItem_IsAncestor@@YAHPEAUIShellItem@@0@Z @ 0x180517F28
 * Callers:
 *     ?OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ @ 0x180415B30 (-OnDetermineEnableNavigateUp@CPickerController@@UEAAJXZ.c)
 *     ?OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180416DC0 (-OnNavigationPending@CPickerController@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     CompareItems @ 0x18051775C (CompareItems.c)
 */

__int64 __fastcall IShellItem_IsAncestor(IUnknown *a1, IUnknown *a2)
{
  int v2; // eax
  unsigned int v3; // ecx
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = CompareItems(a1, a2, &v5);
  v3 = 0;
  if ( v2 >= 0 )
    return (v5 & 0xA) != 0;
  return v3;
}
