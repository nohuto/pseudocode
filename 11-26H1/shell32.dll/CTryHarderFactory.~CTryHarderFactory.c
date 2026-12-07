/*
 * XREFs of ??1CTryHarderFactory@@AEAA@XZ
 * Callers:
 *     ?Release@CTryHarderFactory@@UEAAKXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 */

void __fastcall CTryHarderFactory::~CTryHarderFactory(CTryHarderFactory *this)
{
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
