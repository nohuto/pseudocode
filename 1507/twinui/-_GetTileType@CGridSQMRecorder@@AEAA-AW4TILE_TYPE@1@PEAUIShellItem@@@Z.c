/*
 * XREFs of ?_GetTileType@CGridSQMRecorder@@AEAA?AW4TILE_TYPE@1@PEAUIShellItem@@@Z @ 0x180585064
 * Callers:
 *     _lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_::operator() @ 0x1805840B8 (_lambda_3fe0bcb8750ea9592b059b9b2dfaedf7_--operator().c)
 *     ?SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelectionMedium@@@Z @ 0x180584500 (-SQMActivatedTile@CGridSQMRecorder@@UEAAXIPEAUIShellItem@@PEBGPEAUIGridLayout@@W4SearchSQMSelect.c)
 *     ?SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TYPE@@@Z @ 0x180584720 (-SQMPostTileRearrange@CGridSQMRecorder@@UEAAXIHPEAUIGridElement@@PEAUIGridLayout@@W4RAW_INPUT_TY.c)
 *     ?SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUITileViewSink@@0@Z @ 0x180584AE0 (-SQMSecondaryCommand@CGridSQMRecorder@@UEAAXPEBGPEAUIShellItem@@IW4ListTileLifeCycleState@@PEAUI.c)
 * Callees:
 *     ??1CTileHelperBase@@QEAA@XZ @ 0x180286660 (--1CTileHelperBase@@QEAA@XZ.c)
 *     ??0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18051C368 (--0CAppTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z @ 0x18051C84C (-GetPropertyStoreUInt32WithDefault@CTileHelperBase@@QEAAKAEBU_tagpropertykey@@K@Z.c)
 *     ?IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ @ 0x18051CA40 (-IsAppsFolderItem@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsContentTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CA90 (-IsContentTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ?IsImmersiveTile@CAppTileHelper@@QEAA_NXZ @ 0x18051CB68 (-IsImmersiveTile@CAppTileHelper@@QEAA_NXZ.c)
 *     ??0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z @ 0x18057C0EC (--0CItemStateStoreTileHelper@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA?AW4TILE_LAYOUT_SIZE@@XZ @ 0x18057C26C (-GetTileLayoutSize@CItemStateStoreTileHelper@@QEAA-AW4TILE_LAYOUT_SIZE@@XZ.c)
 */

__int64 __fastcall CGridSQMRecorder::_GetTileType(__int64 a1, struct IShellItem *a2)
{
  int TileLayoutSize; // edi
  unsigned int v4; // ebx
  unsigned int PropertyStoreUInt32WithDefault; // eax
  int v6; // ecx
  _BYTE v8[24]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+38h] [rbp-20h] BYREF

  CAppTileHelper::CAppTileHelper((CAppTileHelper *)v8, a2);
  CItemStateStoreTileHelper::CItemStateStoreTileHelper((CItemStateStoreTileHelper *)v9, a2);
  TileLayoutSize = CItemStateStoreTileHelper::GetTileLayoutSize((CTileHelperBase *)v9);
  if ( CAppTileHelper::IsAppsFolderItem((CAppTileHelper *)v8) && CAppTileHelper::IsImmersiveTile((CAppTileHelper *)v8) )
  {
    if ( CAppTileHelper::IsContentTile((CAppTileHelper *)v8) )
    {
      if ( TileLayoutSize == 2 )
      {
        v4 = 8;
      }
      else if ( TileLayoutSize == 1 )
      {
        v4 = 4;
      }
      else
      {
        v4 = TileLayoutSize != 0 ? 11 : 3;
      }
    }
    else
    {
      PropertyStoreUInt32WithDefault = CTileHelperBase::GetPropertyStoreUInt32WithDefault(
                                         (CTileHelperBase *)v9,
                                         &PKEY_Launcher_AppState,
                                         0);
      if ( PropertyStoreUInt32WithDefault <= 8 && (v6 = 321, _bittest(&v6, PropertyStoreUInt32WithDefault)) )
      {
        v4 = 2;
        if ( TileLayoutSize == 2 )
        {
          v4 = 7;
        }
        else if ( TileLayoutSize != 1 )
        {
          v4 = TileLayoutSize != 0 ? 10 : 1;
        }
      }
      else if ( TileLayoutSize == 2 )
      {
        v4 = 9;
      }
      else if ( TileLayoutSize == 1 )
      {
        v4 = 6;
      }
      else
      {
        v4 = TileLayoutSize != 0 ? 12 : 5;
      }
    }
  }
  else
  {
    v4 = 14 - (TileLayoutSize != 0);
  }
  CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v9);
  CTileHelperBase::~CTileHelperBase((CTileHelperBase *)v8);
  return v4;
}
