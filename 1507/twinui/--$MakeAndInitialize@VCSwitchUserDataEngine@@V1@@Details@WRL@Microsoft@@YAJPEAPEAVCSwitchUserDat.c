/*
 * XREFs of ??$MakeAndInitialize@VCSwitchUserDataEngine@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCSwitchUserDataEngine@@@Z @ 0x18012E16C
 * Callers:
 *     ?_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ @ 0x18010DC4C (-_InitInitialUserListAsync@CSystemTileElement@@AEAAXXZ.c)
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CSwitchUserDataEngine@@QEAA@XZ @ 0x18012E39C (--0CSwitchUserDataEngine@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSwitchUserDataEngine,CSwitchUserDataEngine>(
        CSwitchUserDataEngine **a1)
{
  unsigned int v1; // ebx
  CSwitchUserDataEngine *v3; // rax
  CSwitchUserDataEngine *v4; // rsi
  HANDLE EventW; // rax
  CSwitchUserDataEngine *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  *a1 = 0LL;
  v7 = 0LL;
  v3 = (CSwitchUserDataEngine *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3
    && (v7 = CSwitchUserDataEngine::CSwitchUserDataEngine(v3),
        v4 = v7,
        EventW = CreateEventW(0LL, 0, 0, 0LL),
        (*((_QWORD *)v4 + 5) = EventW) != 0LL) )
  {
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v7);
    *a1 = v4;
  }
  else
  {
    v1 = -2147024882;
  }
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v7);
  return v1;
}
