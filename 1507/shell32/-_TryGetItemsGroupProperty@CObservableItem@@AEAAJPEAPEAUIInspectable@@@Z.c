/*
 * XREFs of ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1803AE5E4
 * Callers:
 *     ?_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1803AE66C (-_TryGetSystemProperty@CObservableItem@@AEAAJPEBG0PEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsItemAGroup@@YAJPEAUIItem@@@Z @ 0x1803A87DC (-IsItemAGroup@@YAJPEAUIItem@@@Z.c)
 *     ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x1803AE954 (-_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ.c)
 */

__int64 __fastcall CObservableItem::_TryGetItemsGroupProperty(struct IItem **this, struct IInspectable **a2)
{
  int v4; // ebx

  *a2 = 0LL;
  v4 = -2147418113;
  if ( !(unsigned int)IsItemAGroup(this[17]) && !this[18] )
  {
    v4 = CObservableItem::_TryRealizeItemsGroup((CObservableItem *)this);
    if ( v4 >= 0 )
      return (unsigned int)(**(__int64 (__fastcall ***)(struct IItem *, GUID *, struct IInspectable **))this[18])(
                             this[18],
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a2);
  }
  return (unsigned int)v4;
}
