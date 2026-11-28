/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z @ 0x180140390
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z @ 0x180059E98 (-_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180058650 (DSA_GetItemPtr.c)
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z @ 0x18014045C (-_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA-AW4ACTIVATION_MODEL@@I@Z.c)
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ @ 0x180140714 (-_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ.c)
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z @ 0x1803ED834 (-_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z.c)
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(HDSA *this, unsigned int i)
{
  unsigned int ItemCount; // esi
  unsigned int HandlerActivationModel; // ebp
  _QWORD *ItemPtr; // rax
  unsigned int HandlerMultiSelectModel; // edi
  unsigned int v8; // ebx

  ItemCount = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel(this, i);
  if ( *((_QWORD *)DSA_GetItemPtr(this[18], i) + 1) )
  {
    ItemPtr = DSA_GetItemPtr(this[18], i);
    HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], HandlerActivationModel);
    if ( !HandlerMultiSelectModel )
      return ItemCount == 1;
  }
  else
  {
    HandlerMultiSelectModel = 2;
  }
  if ( (unsigned int)_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, HandlerActivationModel) )
  {
    v8 = 1;
    if ( ItemCount > 1 && !HandlerActivationModel && HandlerMultiSelectModel != 2 )
      return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(
                             (CRegistryVerbsContextMenu *)this,
                             i,
                             ItemCount) != 0;
  }
  else
  {
    return 0;
  }
  return v8;
}
