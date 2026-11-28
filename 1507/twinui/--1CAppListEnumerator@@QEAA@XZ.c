/*
 * XREFs of ??1CAppListEnumerator@@QEAA@XZ @ 0x18032CC38
 * Callers:
 *     ?ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ @ 0x18032EB1C (-ReRequestNotificationsForAllTiles@CTileNotificationMonitor@@QEAAJXZ.c)
 *     ?RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x18032EC00 (-RegisterForNotificationsSingleTile@CTileNotificationMonitor@@QEAAJPEBGW4TILE_SUBSCRIPTION_OPTIO.c)
 *     ?_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z @ 0x180330970 (-_RegisterForNotifications@CTileNotificationMonitor@@AEAAJW4TILE_SUBSCRIPTION_OPTIONS@@_N@Z.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCTileLayoutGroup@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCTileLayoutGroup@@@@@@QEAAXXZ @ 0x1801073E4 (-RemoveAll@-$CTSimpleArray@PEAVCTileLayoutGroup@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCTileLayout.c)
 */

void __fastcall CAppListEnumerator::~CAppListEnumerator(CAppListEnumerator *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 5); ++i )
    CoTaskMemFree(*(LPVOID *)(*((_QWORD *)this + 4) + 8 * i));
  CTSimpleArray<CTileLayoutGroup *,4294967294,CTPolicyCoTaskMem<CTileLayoutGroup *>,CSimpleArrayStandardCompareHelper<CTileLayoutGroup *>,CSimpleArrayStandardMergeHelper<CTileLayoutGroup *>>::RemoveAll((__int64)this + 32);
  if ( *(_QWORD *)this )
  {
    CoTaskMemFree(*(LPVOID *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
}
