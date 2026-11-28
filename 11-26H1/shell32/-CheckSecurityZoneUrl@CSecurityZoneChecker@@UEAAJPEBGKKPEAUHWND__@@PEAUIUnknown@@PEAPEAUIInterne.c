/*
 * XREFs of ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1801B53C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1801B551C (-_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV-$NativeString@.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x18047466C (-_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV-$NativeString@V-$CoTaskMemPolicy@G.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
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
  int v10; // r12d
  int v11; // ecx
  int v12; // r8d
  int v13; // ebx
  void *v14; // rcx
  LPVOID pv[3]; // [rsp+50h] [rbp-31h] BYREF
  LPVOID v17[3]; // [rsp+68h] [rbp-19h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-1h] BYREF

  v9 = (int)a2;
  v10 = (int)this;
  ppvOut = 0LL;
  IUnknown_QueryService(punk, &IID_IInternetHostSecurityManager, &GUID_3af280b6_cb3f_11d0_891e_00c04fb6bfc4, &ppvOut);
  memset(v17, 0, sizeof(v17));
  memset(pv, 0, sizeof(pv));
  v13 = CSecurityZoneChecker::_CheckSecurityZonesStepOne(
          v11,
          v9,
          v12,
          a3,
          a4,
          (__int64)v17,
          (__int64)pv,
          (__int64)ppvOut,
          (__int64)a7);
  if ( v13 >= 0 )
    v13 = CSecurityZoneChecker::_CheckSecurityZonesStepTwo(v10, a3, a4, (int)v17, (__int64)pv, a5, punk);
  v14 = ppvOut;
  ppvOut = 0LL;
  if ( v14 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( v17[0] )
    CoTaskMemFree(v17[0]);
  return (unsigned int)v13;
}
