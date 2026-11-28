/*
 * XREFs of ??_GCDarwinAd@@QEAAPEAXI@Z @ 0x18049A8A0
 * Callers:
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 *     ?s_DarwinAdsDestroyCallback@@YAHPEAX0@Z @ 0x18049B370 (-s_DarwinAdsDestroyCallback@@YAHPEAX0@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 */

CDarwinAd *__fastcall CDarwinAd::`scalar deleting destructor'(CDarwinAd *this)
{
  CoTaskMemFree(*(LPVOID *)this);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 1, 0LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 2, 0LL);
  CZeroInitNew::operator delete(this);
  return this;
}
