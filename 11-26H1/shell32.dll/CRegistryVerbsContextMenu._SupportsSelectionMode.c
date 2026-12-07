/*
 * XREFs of ?_SupportsSelectionMode@CRegistryVerbsContextMenu@@AEAAHI@Z
 * Callers:
 *     ?_IsVisible@CRegistryVerbsContextMenu@@AEAAHHI@Z
 * Callees:
 *     ?_AreSelectionCommandsUniform@CRegistryVerbsContextMenu@@AEAAHIK@Z
 *     ?_GetHandlerActivationModel@CRegistryVerbsContextMenu@@AEAA?AW4ACTIVATION_MODEL@@I@Z
 *     ?_GetItemCount@CRegistryVerbsContextMenu@@AEAAKXZ
 *     DSA_GetItemPtr
 */

__int64 __fastcall CRegistryVerbsContextMenu::_SupportsSelectionMode(HDSA *this, int i)
{
  unsigned int ItemCount; // esi
  unsigned int HandlerActivationModel; // ebp
  _QWORD *ItemPtr; // rax
  unsigned int HandlerMultiSelectModel; // edi
  unsigned int v8; // ebx

  ItemCount = CRegistryVerbsContextMenu::_GetItemCount((CRegistryVerbsContextMenu *)this);
  HandlerActivationModel = CRegistryVerbsContextMenu::_GetHandlerActivationModel((__int64)this, i);
  if ( *((_QWORD *)DSA_GetItemPtr(this[18], i) + 1) )
  {
    ItemPtr = DSA_GetItemPtr(this[18], i);
    HandlerMultiSelectModel = RegistryVerbs_GetHandlerMultiSelectModel(ItemPtr[1], HandlerActivationModel);
    if ( !HandlerMultiSelectModel )
    {
      return ItemCount == 1;
    }
  }
  else
  {
    HandlerMultiSelectModel = 2;
  }
  if ( (unsigned int)_PredictReasonableImpact(ItemCount, HandlerMultiSelectModel, HandlerActivationModel) )
  {
    v8 = 1;
    if ( ItemCount > 1 && !HandlerActivationModel && HandlerMultiSelectModel != 2 )
    {
      return (unsigned int)CRegistryVerbsContextMenu::_AreSelectionCommandsUniform(this, i, ItemCount) != 0;
    }
  }
  else
  {
    return 0;
  }
  return v8;
}
