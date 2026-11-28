/*
 * XREFs of ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500
 * Callers:
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIGridElement@@PEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584440 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIGridElement@@PEAUIGridLayout@@W4SearchSQMSelectio.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000FCE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 *     ??0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057C0EC (--0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z @ 0x180584EB8 (-_GatherTileData@CGridSQMRecorder@@AEAAXIPEAUIGridLayout@@PEAI111@Z.c)
 *     ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064 (-_GetTileType@CGridSQMRecorder@@AEAA-AW4TILE_TYPE@1@PEAUIShellItem@@@Z.c)
 */

void __fastcall CGridSQMRecorder::SQMActivatedTile(
        __int64 a1,
        unsigned int a2,
        struct IShellItem *a3,
        char *a4,
        struct IGridLayout *a5,
        int a6)
{
  __int64 v9; // rcx
  int TickCount64; // eax
  _BYTE v11[40]; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 708) = a6;
  CGridSQMRecorder::_GatherTileData(
    (CGridSQMRecorder *)a1,
    a2,
    a5,
    (unsigned int *)(a1 + 608),
    (unsigned int *)(a1 + 612),
    (unsigned int *)(a1 + 616),
    (unsigned int *)(a1 + 704));
  *(_DWORD *)(a1 + 604) = CGridSQMRecorder::_GetTileType(v9, a3);
  CItemStateStoreTileHelper::CItemStateStoreTileHelper((CItemStateStoreTileHelper *)v11, a3);
  if ( *(_DWORD *)(a1 + 592) == 2 )
  {
    TickCount64 = GetTickCount64();
    WinSqmSetDWORD(0LL, 12806LL, (unsigned int)(TickCount64 - *(_DWORD *)(a1 + 584)));
  }
  *(_DWORD *)(a1 + 652) = *(_DWORD *)(a1 + 592) == 1
                       || !(unsigned int)CTileHelperBase::GetPropertyStoreUInt32WithDefault(
                                           (CTileHelperBase *)v11,
                                           &PKEY_Launcher_ViewID,
                                           1);
  StringCchCopyW((char *)(a1 + 18), 260LL, a4);
  CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v11);
}
