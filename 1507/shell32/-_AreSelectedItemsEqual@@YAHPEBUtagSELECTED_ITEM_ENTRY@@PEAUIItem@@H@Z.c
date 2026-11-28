/*
 * XREFs of ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x18041F22C
 * Callers:
 *     ?_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z @ 0x18001D8CC (-_FindSelected@CSelectionManager@@AEAAHPEAUIItem@@H@Z.c)
 *     ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18041C280 (-DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall _AreSelectedItemsEqual(struct IUnknown **a1, struct IUnknown *a2, int a3)
{
  unsigned int v3; // esi
  int v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( !*((_DWORD *)a1 + 3) || a3 )
  {
    if ( ((int (__fastcall *)(struct IUnknown *, struct IUnknown *, int *))(*a1)->lpVtbl[2].QueryInterface)(
           *a1,
           a2,
           &v5) >= 0
      && !v5 )
    {
      return 1;
    }
  }
  else
  {
    return (unsigned int)SHIsSameObject(*a1, a2);
  }
  return v3;
}
