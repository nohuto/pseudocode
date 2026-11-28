/*
 * XREFs of ?_NeverProvided@@YA_NAEBU_GUID@@@Z @ 0x18040542C
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?NeverProvidedByJunction@@YAHAEBU_GUID@@@Z @ 0x1803F7E78 (-NeverProvidedByJunction@@YAHAEBU_GUID@@@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA0D8 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_NeverHasHandler@@YA_NAEBU_GUID@@@Z @ 0x1804052D8 (-_NeverHasHandler@@YA_NAEBU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _NeverProvided(const struct _GUID *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rdx

  v1 = *(_QWORD *)&IID_IPropertyStoreCache.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IPropertyStoreCache.Data1 == *(_QWORD *)&a1->Data1 )
    v1 = *(_QWORD *)IID_IPropertyStoreCache.Data4 - *(_QWORD *)a1->Data4;
  result = 0LL;
  if ( !v1 )
    return 1LL;
  v3 = *(_QWORD *)&IID_IUri.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IUri.Data1 == *(_QWORD *)&a1->Data1 )
    v3 = *(_QWORD *)IID_IUri.Data4 - *(_QWORD *)a1->Data4;
  if ( !v3 )
    return 1LL;
  v4 = *(_QWORD *)&IID_IBrowserFrameOptions.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IBrowserFrameOptions.Data1 == *(_QWORD *)&a1->Data1 )
    v4 = *(_QWORD *)IID_IBrowserFrameOptions.Data4 - *(_QWORD *)a1->Data4;
  if ( !v4 )
    return 1LL;
  v5 = *(_QWORD *)&IID_IViewStateIdentityItem.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IViewStateIdentityItem.Data1 == *(_QWORD *)&a1->Data1 )
    v5 = *(_QWORD *)IID_IViewStateIdentityItem.Data4 - *(_QWORD *)a1->Data4;
  if ( !v5 )
    return 1LL;
  v6 = *(_QWORD *)&IID_IInterruptItem.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IInterruptItem.Data1 == *(_QWORD *)&a1->Data1 )
    v6 = *(_QWORD *)IID_IInterruptItem.Data4 - *(_QWORD *)a1->Data4;
  if ( !v6 )
    return 1LL;
  v7 = *(_QWORD *)&IID_IPreviewItem.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IPreviewItem.Data1 == *(_QWORD *)&a1->Data1 )
    v7 = *(_QWORD *)IID_IPreviewItem.Data4 - *(_QWORD *)a1->Data4;
  if ( !v7 )
    return 1LL;
  v8 = *(_QWORD *)&IID_IEnumAssocHandlers.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IEnumAssocHandlers.Data1 == *(_QWORD *)&a1->Data1 )
    v8 = *(_QWORD *)IID_IEnumAssocHandlers.Data4 - *(_QWORD *)a1->Data4;
  if ( !v8 )
    return 1LL;
  return result;
}
