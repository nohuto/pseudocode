/*
 * XREFs of ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1803A87DC
 * Callers:
 *     ?OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z @ 0x1803A9040 (-OnItemChanged@CObservableItem@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x1803AB100 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803AE5E4 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsItemAGroup(struct IItem *a1)
{
  int v1; // ebx
  _BYTE v3[8]; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvarIn; // [rsp+38h] [rbp-30h] BYREF

  v1 = (*(__int64 (__fastcall **)(struct IItem *, __int64, void *, PROPVARIANT *, _BYTE *))(*(_QWORD *)a1 + 24LL))(
         a1,
         1LL,
         &PKEY_IsGroup,
         &propvarIn,
         v3);
  if ( v1 >= 0 )
  {
    v1 = !PropVariantToBooleanWithDefault(&propvarIn, 0);
    PropVariantClear(&propvarIn);
  }
  return (unsigned int)v1;
}
