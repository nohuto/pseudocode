/*
 * XREFs of ?_GetSyncTransferStatusEndpoint@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180403F98
 * Callers:
 *     sub_1803F2544 @ 0x1803F2544 (sub_1803F2544.c)
 *     ?_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z @ 0x180403BB0 (-_GetStorageProviderSharingStatus@CFSFolder@@IEAAJPEBGPEAK1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsAgile@@YA_NPEAUIUnknown@@@Z @ 0x180129A18 (-IsAgile@@YA_NPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ResultMightRequireRetry@CFSFolder@@KA_NJ@Z @ 0x1803F92A4 (-ResultMightRequireRetry@CFSFolder@@KA_NJ@Z.c)
 *     ??4?$ComPtr@UIExtractIconW@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805A653C (--4-$ComPtr@UIExtractIconW@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall CFSFolder::_GetSyncTransferStatusEndpoint(CFSFolder *this, const struct _GUID *a2, void **a3)
{
  __int64 *v3; // rsi
  int v6; // eax
  HRESULT Instance; // ebx
  __int64 v8; // rdi
  struct IUnknown *v10; // [rsp+30h] [rbp-20h] BYREF
  BOOL SecuritySet[2]; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  v3 = (__int64 *)((char *)this + 912);
  if ( !*((_QWORD *)this + 114)
    || (v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))*v3)(*v3, a2, a3), Instance = v6, !*a3)
    || CFSFolder::ResultMightRequireRetry(v6) )
  {
    Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(v3);
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    Instance = CoCreateInstance(
                 &CLSID_CWsPlatform,
                 0LL,
                 4u,
                 &GUID_92063b66_622f_4e4c_9f76_e44e94ba3ee5,
                 (LPVOID *)SecuritySet);
    if ( Instance >= 0 )
    {
      v10 = 0LL;
      v8 = *(_QWORD *)SecuritySet;
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v10);
      Instance = (*(__int64 (__fastcall **)(__int64, struct IUnknown **))(*(_QWORD *)v8 + 40LL))(v8, &v10);
      if ( Instance >= 0 )
      {
        if ( IsAgile(v10) )
          Microsoft::WRL::ComPtr<IExtractIconW>::operator=(v3, &v10);
        Instance = ((__int64 (__fastcall *)(struct IUnknown *, const struct _GUID *, void **))v10->lpVtbl->QueryInterface)(
                     v10,
                     a2,
                     a3);
      }
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  }
  return (unsigned int)Instance;
}
