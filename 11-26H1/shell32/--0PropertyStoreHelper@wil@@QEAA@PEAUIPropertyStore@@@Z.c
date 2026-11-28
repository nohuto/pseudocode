/*
 * XREFs of ??0PropertyStoreHelper@wil@@QEAA@PEAUIPropertyStore@@@Z @ 0x18015EA04
 * Callers:
 *     ?_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z @ 0x1803E569C (-_GetConnectedSidFromPropertyStore@@YAJPEAUIPropertyStore@@PEAUIIdentityStore@@PEAPEAG@Z.c)
 *     ?IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z @ 0x18044AB38 (-IsRemoteFileFromDataObject@@YA_NPEAUIDataObject@@J@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
wil::PropertyStoreHelper *__fastcall wil::PropertyStoreHelper::PropertyStoreHelper(
        wil::PropertyStoreHelper *this,
        struct IPropertyStore *a2)
{
  *(_QWORD *)this = a2;
  if ( a2 )
    ((void (__fastcall *)(struct IPropertyStore *))a2->lpVtbl->AddRef)(a2);
  return this;
}
