/*
 * XREFs of ?Initialize@CExecuteVerbOnProperty@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1803BE060
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExecuteVerbOnProperty::Initialize(
        CExecuteVerbOnProperty *this,
        const unsigned __int16 *a2,
        struct IPropertyBag *a3)
{
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IPropertyBag **)this + 16) != a3 )
  {
    if ( a3 )
      ((void (__fastcall *)(struct IPropertyBag *, const unsigned __int16 *))a3->lpVtbl->AddRef)(a3, a2);
    v6 = *((_QWORD *)this + 16);
    *((_QWORD *)this + 16) = a3;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v6);
  }
  return 0LL;
}
