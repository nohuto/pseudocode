/*
 * XREFs of ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x1803D0F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008A8BC (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc(void *pv)
{
  unsigned int v2; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    *(_QWORD *)SecuritySet = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    if ( (int)CApplicationAssociationRegistration::CreateInstance(
                &GUID_229d59e2_f94a_402e_9a9f_3b84a1aced77,
                (void **)SecuritySet) >= 0 )
    {
      if ( !c_rgszBrowserExts || *(_WORD *)c_rgszBrowserExts != 46 )
        v2 = 1;
      (*(void (__fastcall **)(_QWORD, void *, const unsigned __int16 * near *, _QWORD))(**(_QWORD **)SecuritySet + 40LL))(
        *(_QWORD *)SecuritySet,
        pv,
        c_rgszBrowserExts,
        v2);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
