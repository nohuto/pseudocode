/*
 * XREFs of ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180503484
 * Callers:
 *     IsStartScreenFilterEnabled @ 0x1800543AC (IsStartScreenFilterEnabled.c)
 *     ?isAssignedAccessUser@?A0x539c20e3@@YA_NPEAX@Z @ 0x1800543DC (-isAssignedAccessUser@-A0x539c20e3@@YA_NPEAX@Z.c)
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180054478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?isFeatureWmiRegistered@?A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z @ 0x1805037BC (-isFeatureWmiRegistered@-A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ATL::CRegKey::Close(HKEY *this)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  result = 0;
  v3 = *this;
  if ( v3 )
  {
    result = RegCloseKey(v3);
    *this = 0LL;
  }
  return result;
}
