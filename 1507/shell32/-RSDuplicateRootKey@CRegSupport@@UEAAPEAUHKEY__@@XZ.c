/*
 * XREFs of ?RSDuplicateRootKey@CRegSupport@@UEAAPEAUHKEY__@@XZ @ 0x18040DD90
 * Callers:
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x18043FE40 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x18040E114 (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 */

HKEY __fastcall CRegSupport::RSDuplicateRootKey(HKEY *this)
{
  const unsigned __int16 *v2; // rax
  _BYTE v4[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = (const unsigned __int16 *)(*((__int64 (__fastcall **)(HKEY *, _BYTE *, __int64))*this + 13))(this, v4, 260LL);
  return CRegSupport::_RegCreateKeyExHelper(this[4], v2, *((_DWORD *)this + 10), *((_DWORD *)this + 6));
}
