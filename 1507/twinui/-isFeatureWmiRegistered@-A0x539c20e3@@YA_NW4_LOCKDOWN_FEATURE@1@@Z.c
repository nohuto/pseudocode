/*
 * XREFs of ?isFeatureWmiRegistered@?A0x539c20e3@@YA_NW4_LOCKDOWN_FEATURE@1@@Z @ 0x1805037BC
 * Callers:
 *     ?queryLockdownMode@?A0x539c20e3@@YA?AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z @ 0x1800544C4 (-queryLockdownMode@-A0x539c20e3@@YA-AW4_LOCKDOWN_MODE@1@W4_LOCKDOWN_FEATURE@1@PEAX@Z.c)
 * Callees:
 *     ?Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180054478 (-Open@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?Close@CRegKey@ATL@@QEAAJXZ @ 0x180503484 (-Close@CRegKey@ATL@@QEAAJXZ.c)
 */

bool `anonymous namespace'::isFeatureWmiRegistered()
{
  bool v0; // bl
  HKEY v2[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v2, 0, 24);
  v0 = (unsigned int)ATL::CRegKey::Open(
                       (ATL::CRegKey *)v2,
                       HKEY_LOCAL_MACHINE,
                       L"Software\\CLASSES\\CLSID\\{ABB3FBAD-CFBB-41C6-8CD2-72F52EA60ADB}") == 0;
  ATL::CRegKey::Close(v2);
  return v0;
}
