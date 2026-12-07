/*
 * XREFs of ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 * Callers:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_BOOL8 __fastcall _AreSelectedItemsEqual(struct IUnknown **a1, struct IUnknown *a2, int a3)
{
  struct IUnknown *v4; // rcx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)a1 + 3) && !a3 )
  {
    return SHIsSameObject(*a1, a2);
  }
  v4 = *a1;
  v5 = 0;
  return ((int (__fastcall *)(struct IUnknown *, struct IUnknown *, int *))v4->lpVtbl[2].QueryInterface)(v4, a2, &v5) >= 0
      && !v5;
}
