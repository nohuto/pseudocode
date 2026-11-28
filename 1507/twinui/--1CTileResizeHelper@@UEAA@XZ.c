/*
 * XREFs of ??1CTileResizeHelper@@UEAA@XZ @ 0x1802F3438
 * Callers:
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridFlyout@@VCTileResizeHelper@@VNil@Details@23@V6723@V6723@V6723@V6723@V6723@V6723@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1802F34A0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIGridFlyout@@VCTileResizeHelper@@VNi.c)
 *     ??_GCResizeFlyout@@UEAAPEAXI@Z @ 0x1802F34E4 (--_GCResizeFlyout@@UEAAPEAXI@Z.c)
 *     ??_GCTileResizeHelper@@UEAAPEAXI@Z @ 0x180301A70 (--_GCTileResizeHelper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 *     ??_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z @ 0x180337974 (--_GTILE_RESIZE_INFO@CTileResizeHelper@@QEAAPEAXI@Z.c)
 */

void __fastcall CTileResizeHelper::~CTileResizeHelper(CTileResizeHelper *this, unsigned int a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v3; // rdi
  CTileResizeHelper::TILE_RESIZE_INFO *v5; // rcx

  v2 = (_QWORD *)((char *)this + 24);
  v3 = 0LL;
  if ( *((_QWORD *)this + 4) )
  {
    do
    {
      v5 = *(CTileResizeHelper::TILE_RESIZE_INFO **)(*v2 + 8 * v3);
      if ( v5 )
        CTileResizeHelper::TILE_RESIZE_INFO::`scalar deleting destructor'(v5, a2);
      ++v3;
    }
    while ( v3 < v2[1] );
  }
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v2);
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)v2);
  *((_DWORD *)this + 3) = -1073741823;
}
