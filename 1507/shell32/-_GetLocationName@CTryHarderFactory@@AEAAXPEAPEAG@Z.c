/*
 * XREFs of ?_GetLocationName@CTryHarderFactory@@AEAAXPEAPEAG@Z @ 0x18022CD60
 * Callers:
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x18022C468 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z @ 0x18022CE0C (-_GetNameFromDBFolder@CTryHarderFactory@@AEAAXPEAUIShellFolder3@@PEAPEAG@Z.c)
 */

void __fastcall CTryHarderFactory::_GetLocationName(CTryHarderFactory *this, unsigned __int16 **a2)
{
  __int64 v3; // rdi
  CTryHarderFactory *v4; // rcx
  BOOL v5[2]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *((_QWORD *)this + 2);
  if ( v3 )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)v3 + 24LL))(
           v3,
           0LL,
           &BHID_SFObject,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           v5) >= 0 )
    {
      CTryHarderFactory::_GetNameFromDBFolder(v4, *(struct IShellFolder3 **)v5, a2);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v5 + 16LL))(*(_QWORD *)v5);
    }
  }
}
