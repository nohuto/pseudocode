/*
 * XREFs of ??1CTryHarderFactory@@AEAA@XZ @ 0x1802EEE20
 * Callers:
 *     ?Release@CTryHarderFactory@@UEAAKXZ @ 0x1802F0D20 (-Release@CTryHarderFactory@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

void __fastcall CTryHarderFactory::~CTryHarderFactory(CTryHarderFactory *this)
{
  *(_QWORD *)this = &CTryHarderFactory::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
  CoTaskMemFree(*((LPVOID *)this + 3));
}
