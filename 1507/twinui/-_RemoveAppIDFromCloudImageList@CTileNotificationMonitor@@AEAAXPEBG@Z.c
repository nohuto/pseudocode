/*
 * XREFs of ?_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z @ 0x180330AC4
 * Callers:
 *     ?OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z @ 0x18032D6E0 (-OnLoadFailure@CTileNotificationMonitor@@UEAAJPEBGIHJ@Z.c)
 *     ?OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z @ 0x18032E370 (-OnResourceEvent@CTileNotificationMonitor@@UEAAJPEAUITileResourceNotification@@@Z.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 */

void __fastcall CTileNotificationMonitor::_RemoveAppIDFromCloudImageList(
        CTileNotificationMonitor *this,
        const WCHAR *a2)
{
  unsigned __int64 v2; // rbx
  _QWORD *v5; // rsi

  v2 = 0LL;
  if ( *((_QWORD *)this + 12) )
  {
    v5 = (_QWORD *)((char *)this + 88);
    while ( CompareStringOrdinal(a2, -1, *(LPCWCH *)(*v5 + 8 * v2), -1, 1) != 2 )
    {
      if ( ++v2 >= *((_QWORD *)this + 12) )
        return;
    }
    if ( v2 != 0xFFFFFFFF )
    {
      CoTaskMemFree(*(LPVOID *)(*v5 + 8 * v2));
      CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
        v5,
        v2);
    }
  }
}
