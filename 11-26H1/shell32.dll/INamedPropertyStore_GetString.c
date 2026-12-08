/*
 * XREFs of INamedPropertyStore_GetString
 * Callers:
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_EnsureLinkDeserialized@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_FinalizeLocation@COpenSearchLocationCreator@@AEAAJXZ
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ
 *     ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z
 *     ?GetOpenSearchUrl@@YAJPEAUIShellItemArray@@PEAUIUnknown@@PEAPEAG@Z
 *     ?GetOwner@CPublishBaseWithOwner@@QEAAJPEAPEAG0000@Z
 *     ?GetParamValue@CLayoutFolder@@UEAAJPEBGPEAPEAG@Z
 *     ?GetUserAt@CPublishedItem@@UEAAJKPEAPEAG@Z
 *     ?TaskCondEval_COMCondition@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_ControlPanelExists@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_RegkeyExists@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_RegvalEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_RegvalExists@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_SkuEquals@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall INamedPropertyStore_GetString(struct INamedPropertyStore *a1, __int64 a2, PWSTR *a3)
{
  struct INamedPropertyStoreVtbl *lpVtbl; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  lpVtbl = a1->lpVtbl;
  memset(&propvar, 0, sizeof(propvar));
  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, __int64, PROPVARIANT *))lpVtbl->GetNamedValue)(
         a1,
         a2,
         &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
