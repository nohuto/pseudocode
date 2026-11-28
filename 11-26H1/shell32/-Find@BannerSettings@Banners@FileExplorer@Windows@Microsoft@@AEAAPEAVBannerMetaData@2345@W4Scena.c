/*
 * XREFs of ?Find@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAPEAVBannerMetaData@2345@W4ScenarioType@2345@PEBG@Z @ 0x1801F259C
 * Callers:
 *     ?OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG1@Z @ 0x180266F9C (-OnBannerShow@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 *     ?ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4ScenarioType@2345@PEBG1@Z @ 0x1802671A0 (-ResetPreviousBannerUpTime@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4Scenari.c)
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x180595368 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 *     ?OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PEBG_N1@Z @ 0x1805962E0 (-OnBannerHide@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4ScenarioType@2345@PE.c)
 * Callees:
 *     _lambda_32894bb98987ed437aba01641d908103_::operator() @ 0x180594928 (_lambda_32894bb98987ed437aba01641d908103_--operator().c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerSettings::Find(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0LL;
  v5 = v3 + 72LL * *(_QWORD *)(a1 + 32);
  while ( v3 != v5 )
  {
    v7[0] = v3;
    v7[1] = &v9;
    v7[2] = &v8;
    if ( (unsigned __int8)lambda_32894bb98987ed437aba01641d908103_::operator()(v7) )
      return v3;
    v3 += 72LL;
  }
  return v4;
}
