/*
 * XREFs of ?IsMSIAds@CPersonalProgramsMenuCallback@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049ADF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z @ 0x18049AA58 (-GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z.c)
 */

__int64 __fastcall CPersonalProgramsMenuCallback::IsMSIAds(CPersonalProgramsMenuCallback *this, const ITEMIDLIST *a2)
{
  unsigned int v3; // edi
  int v4; // esi
  struct CDarwinAd *v6; // [rsp+40h] [rbp+18h] BYREF

  AcquireSRWLockShared(&g_srwDarwinAdsLock);
  v3 = 0;
  v6 = 0LL;
  v4 = 0;
  if ( (unsigned int)GetDarwinIndex(a2, &v6) != -1 && v6 )
    LOBYTE(v4) = *((_DWORD *)v6 + 6) == 1;
  ReleaseSRWLockShared(&g_srwDarwinAdsLock);
  LOBYTE(v3) = v4 == 0;
  return v3;
}
