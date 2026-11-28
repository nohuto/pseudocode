/*
 * XREFs of ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180054478
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?isAssignedAccessUser@?A0x539c20e3@@YA_NPEAX@Z @ 0x1800543DC (-isAssignedAccessUser@-A0x539c20e3@@YA_NPEAX@Z.c)
 *     ?isFeatureWmiRegistered@?A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z @ 0x1805037BC (-isFeatureWmiRegistered@-A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z.c)
 * Callees:
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180503484 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CRegKey::Open(ATL::CRegKey *this, HKEY hKey, LPCWSTR lpSubKey)
{
  unsigned __int32 v4; // edx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF

  phkResult = 0LL;
  v4 = RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult);
  if ( !v4 )
  {
    v4 = ATL::CRegKey::Close(this);
    *(_QWORD *)this = phkResult;
  }
  return v4;
}
