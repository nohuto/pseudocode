/*
 * XREFs of ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1803971B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z @ 0x180397550 (-_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV-$NativeString@.c)
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x18039765C (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 */

__int64 __fastcall CSecurityZoneChecker::CheckSecurityZoneUrl(
        CSecurityZoneChecker *this,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        HWND a5,
        struct IUnknown *punk,
        struct IInternetSecurityManager **a7)
{
  int v9; // edi
  int v10; // r13d
  int v11; // ecx
  int v12; // r8d
  int v13; // esi
  void *v14; // rdi
  void *ppvOut; // [rsp+58h] [rbp-39h] BYREF
  BOOL v17[2]; // [rsp+60h] [rbp-31h] BYREF
  __int64 v18; // [rsp+68h] [rbp-29h]
  __int64 v19; // [rsp+70h] [rbp-21h]
  int v20[2]; // [rsp+78h] [rbp-19h] BYREF
  __int64 v21; // [rsp+80h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-9h]

  v9 = (int)a2;
  v10 = (int)this;
  IUnknown_QueryService(punk, &IID_IInternetHostSecurityManager, &GUID_3af280b6_cb3f_11d0_891e_00c04fb6bfc4, &ppvOut);
  *(_QWORD *)v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v13 = CSecurityZoneChecker::_CheckSecurityZonesStepOne(
          v11,
          v9,
          v12,
          a3,
          a4,
          (__int64)v20,
          (__int64)v17,
          (__int64)ppvOut,
          (__int64)a7);
  if ( v13 >= 0 )
    v13 = CSecurityZoneChecker::_CheckSecurityZonesStepTwo(v10, a3, a4, (int)v20, (__int64)v17, a5, punk);
  v14 = ppvOut;
  ppvOut = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
  return (unsigned int)v13;
}
