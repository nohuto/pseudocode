/*
 * XREFs of ?_SupportsPropertyNotifications@CObservableItem@@AEAA_NPEAUIUnknown@@@Z @ 0x1803AE4EC
 * Callers:
 *     ?NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z @ 0x1803A89B0 (-NotifyPropertyChanged@CObservableItem@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall CObservableItem::_SupportsPropertyNotifications(CObservableItem *this, struct IUnknown *a2)
{
  bool v3; // di
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( a2 )
  {
    v6 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
    if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c,
           &v6) < 0 )
    {
      v5 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
      v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_9aba30e0_88c0_4a23_8431_47397e77143f,
             &v5) >= 0;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v5);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v6);
  }
  return v3;
}
