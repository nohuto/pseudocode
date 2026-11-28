/*
 * XREFs of ?GetDarwinIndex@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDarwinAd@@@Z @ 0x18049AA58
 * Callers:
 *     SHRegisterDarwinLink @ 0x180151E70 (SHRegisterDarwinLink.c)
 *     ?IsMSIAds@CPersonalProgramsMenuCallback@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18049ADF0 (-IsMSIAds@CPersonalProgramsMenuCallback@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x1800C9020 (ILIsEqual.c)
 */

__int64 __fastcall GetDarwinIndex(LPCITEMIDLIST pidl2, struct CDarwinAd **a2)
{
  unsigned int v2; // esi
  HDPA v3; // r8
  __int64 v6; // rbp
  unsigned int v7; // edi
  __int64 i; // rbx
  struct CDarwinAd *v9; // r14

  *a2 = 0LL;
  v2 = -1;
  v3 = g_hdpaDarwinAds;
  if ( g_hdpaDarwinAds )
  {
    v6 = *(int *)g_hdpaDarwinAds;
    v7 = 0;
    for ( i = 0LL; i < v6; ++i )
    {
      v9 = *(struct CDarwinAd **)(*((_QWORD *)v3 + 1) + 8 * i);
      if ( v9 )
      {
        if ( ILIsEqual(*(LPCITEMIDLIST *)v9, pidl2) )
        {
          *a2 = v9;
          return v7;
        }
        v3 = g_hdpaDarwinAds;
      }
      ++v7;
    }
  }
  return v2;
}
