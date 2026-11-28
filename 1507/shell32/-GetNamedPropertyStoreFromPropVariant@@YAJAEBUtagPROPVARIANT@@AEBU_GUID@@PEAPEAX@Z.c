/*
 * XREFs of ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1802411EC
 * Callers:
 *     ?GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802412C0 (-GetOriginURLFromExpandoProperties@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IUnknown_LoadFromStream @ 0x180516218 (IUnknown_LoadFromStream.c)
 */

__int64 __fastcall GetNamedPropertyStoreFromPropVariant(
        const struct tagPROPVARIANT *a1,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  if ( a1->vt == 66 && a1->hVal.QuadPart )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppv);
    v5 = PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
    if ( v5 >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))IUnknown_LoadFromStream)((LARGE_INTEGER)a1->hVal.QuadPart, ppv);
      if ( v5 >= 0 )
        v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
               ppv,
               &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
               a3);
      IStream_Reset(a1->pStream);
    }
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
