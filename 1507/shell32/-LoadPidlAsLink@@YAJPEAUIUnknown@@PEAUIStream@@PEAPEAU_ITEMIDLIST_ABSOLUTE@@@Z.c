/*
 * XREFs of ?LoadPidlAsLink@@YAJPEAUIUnknown@@PEAUIStream@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180541A28
 * Callers:
 *     ?Load@CISFBand@@UEAAJPEAUIStream@@@Z @ 0x180537430 (-Load@CISFBand@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall LoadPidlAsLink(struct IUnknown *a1, struct IStream *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  HRESULT v5; // esi
  void *ppvOut; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  if ( IUnknown_QueryService(a1, &IID_IBandSite, &GUID_000214ee_0000_0000_c000_000000000046, &ppvOut) >= 0
    || (v5 = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214ee_0000_0000_c000_000000000046, &ppvOut), v5 >= 0) )
  {
    v5 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))ppvOut)(
           ppvOut,
           &GUID_00000109_0000_0000_c000_000000000046,
           &v8);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v8 + 40LL))(v8, a2);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, a3);
        if ( v5 < 0 )
        {
          v5 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)ppvOut + 152LL))(ppvOut, 0LL, 9LL);
          if ( v5 >= 0 )
            v5 = (*(__int64 (__fastcall **)(void *, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)ppvOut + 32LL))(
                   ppvOut,
                   a3);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
