/*
 * XREFs of ?_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z @ 0x1802F2304
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x1802F190C (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x1802F2398 (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CTryHarderFactory::_GetLocationName(CTryHarderFactory *this, unsigned __int16 **a2)
{
  __int64 v3; // rcx
  CTryHarderFactory *v4; // rcx
  struct IShellFolder3 *v5; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    v5 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IShellFolder3 **))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v5) >= 0 )
    {
      CTryHarderFactory::_GetNameFromDBFolder(v4, v5, a2);
      (*(void (__fastcall **)(struct IShellFolder3 *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
}
