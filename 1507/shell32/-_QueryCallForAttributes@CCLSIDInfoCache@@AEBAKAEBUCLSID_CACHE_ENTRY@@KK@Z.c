/*
 * XREFs of ?_QueryCallForAttributes@CCLSIDInfoCache@@AEBAKAEBUCLSID_CACHE_ENTRY@@KK@Z @ 0x18029C358
 * Callers:
 *     ?GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z @ 0x18029BC68 (-GetAttribute@CCLSIDInfoCache@@QEAAKAEBU_GUID@@KK@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800BA100 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CCLSIDInfoCache::_QueryCallForAttributes(
        CCLSIDInfoCache *this,
        const struct _GUID *a2,
        int a3,
        unsigned int a4)
{
  unsigned int v7; // r14d
  LPVOID v9; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+38h] [rbp-30h] BYREF

  if ( (a2[1].Data1 & 4) != 0 || (a4 & *(_DWORD *)a2[1].Data4) != 0 )
  {
    if ( (int)SHExtCoCreateInstance(a2, 0LL, 0x401u, 2u, &GUID_000214e6_0000_0000_c000_000000000046, &v9) < 0 )
    {
      a3 |= 0x40000000u;
    }
    else
    {
      v7 = a4;
      if ( (a2[1].Data1 & 4) == 0 )
        v7 = *(_DWORD *)a2[1].Data4;
      v10 = v7;
      (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, unsigned int *))(*(_QWORD *)v9 + 72LL))(v9, 0LL, 0LL, &v10);
      a3 = v7 & v10 | ~v7 & a3;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return a3 & a4;
}
