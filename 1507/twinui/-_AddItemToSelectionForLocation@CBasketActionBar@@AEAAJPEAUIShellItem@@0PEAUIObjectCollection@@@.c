/*
 * XREFs of ?_AddItemToSelectionForLocation@CBasketActionBar@@AEAAJPEAUIShellItem@@0PEAUIObjectCollection@@@Z @ 0x180434578
 * Callers:
 *     ?_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z @ 0x180435DAC (-_GetSelection@CBasketActionBar@@AEAAJPEAUIShellItem@@PEAPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?IsItemInLocation@@YAJPEAUIShellItem@@0PEA_N@Z @ 0x1804315E0 (-IsItemInLocation@@YAJPEAUIShellItem@@0PEA_N@Z.c)
 */

__int64 __fastcall CBasketActionBar::_AddItemToSelectionForLocation(
        CBasketActionBar *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        struct IObjectCollection *a4)
{
  __int64 result; // rax
  CBasketActionBar *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  LOBYTE(v7) = 1;
  if ( !a3 )
    return ((__int64 (__fastcall *)(struct IObjectCollection *, struct IShellItem *))a4->lpVtbl->AddObject)(a4, a2);
  result = IsItemInLocation(a2, a3, (bool *)&v7);
  if ( (int)result >= 0 )
  {
    if ( (_BYTE)v7 )
      return ((__int64 (__fastcall *)(struct IObjectCollection *, struct IShellItem *))a4->lpVtbl->AddObject)(a4, a2);
  }
  return result;
}
