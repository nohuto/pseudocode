/*
 * XREFs of ?Release@CTryHarderFactory@@UEAAKXZ @ 0x18022BDD0
 * Callers:
 *     CTryHarderFactory_CreateInstance @ 0x18022D3B0 (CTryHarderFactory_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CTryHarderFactory::Release(CTryHarderFactory *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CTryHarderFactory::`vftable';
    SafeRelease<IShellItemArray>((__int64 *)this + 2);
    CoTaskMemFree(*((LPVOID *)this + 3));
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
