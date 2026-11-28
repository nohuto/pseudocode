/*
 * XREFs of ?_GetPropertyStoreFromValue@CIconListControl@@AEAAJPEAPEAUIPropertyStore@@@Z @ 0x18000A80C
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x18000AB04 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     IUnknown_GetPropVariant @ 0x180009788 (IUnknown_GetPropVariant.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CIconListControl::_GetPropertyStoreFromValue(CIconListControl *this, struct IPropertyStore **a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, void **); // rcx
  int PropVariant; // ebx
  void *ppv; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  *a2 = 0LL;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, void **))*((_QWORD *)this + 46);
  memset(&pvar, 0, sizeof(pvar));
  PropVariant = IUnknown_GetPropVariant(v2, &pvar);
  if ( PropVariant >= 0 )
  {
    PropVariant = -2147467259;
    if ( pvar.vt == 65 )
    {
      ppv = 0LL;
      PropVariant = PSCreateMemoryPropertyStore(&GUID_e318ad57_0aa0_450f_aca5_6fab7103d917, &ppv);
      if ( PropVariant >= 0 )
      {
        PropVariant = (*(__int64 (__fastcall **)(void *, BYTE *, _QWORD))(*(_QWORD *)ppv + 32LL))(
                        ppv,
                        pvar.bstrblobVal.pData,
                        pvar.ulVal);
        if ( PropVariant >= 0 )
          PropVariant = (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertyStore **))ppv)(
                          ppv,
                          &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                          a2);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppv);
    }
  }
  PropVariantClear(&pvar);
  return (unsigned int)PropVariant;
}
