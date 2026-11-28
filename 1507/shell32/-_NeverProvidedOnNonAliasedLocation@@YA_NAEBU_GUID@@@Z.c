/*
 * XREFs of ?_NeverProvidedOnNonAliasedLocation@@YA_NAEBU_GUID@@@Z @ 0x180405508
 * Callers:
 *     ?BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2C30 (-BindToObject@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall _NeverProvidedOnNonAliasedLocation(const struct _GUID *a1)
{
  __int64 v1; // rax
  char v2; // dl
  __int64 v3; // rax

  v1 = *(_QWORD *)&IID_IIdentityName.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IIdentityName.Data1 == *(_QWORD *)&a1->Data1 )
    v1 = *(_QWORD *)IID_IIdentityName.Data4 - *(_QWORD *)a1->Data4;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = *(_QWORD *)&IID_IDelegateItem.Data1 - *(_QWORD *)&a1->Data1;
  if ( *(_QWORD *)&IID_IDelegateItem.Data1 == *(_QWORD *)&a1->Data1 )
    v3 = *(_QWORD *)IID_IDelegateItem.Data4 - *(_QWORD *)a1->Data4;
  if ( !v3 )
    return 1;
  return v2;
}
