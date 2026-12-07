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

__int64 __fastcall INamedPropertyStore_GetString(__int64 *a1, __int64 a2, PWSTR *a3)
{
  __int64 v4; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvar; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v4 = *a1;
  memset(&propvar, 0, sizeof(propvar));
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v4 + 24))(a1, a2, &propvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStringAlloc(&propvar, a3);
    PropVariantClear(&propvar);
  }
  return (unsigned int)v5;
}
