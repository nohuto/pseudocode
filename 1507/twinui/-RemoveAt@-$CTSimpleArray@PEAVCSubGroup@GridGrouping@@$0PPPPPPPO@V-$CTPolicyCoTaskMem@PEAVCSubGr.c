/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628
 * Callers:
 *     ?AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BEE50 (-AddItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEAUIShellItem@@PEAVCGroupItem@2@PEAV-$CS.c)
 *     ?RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802BF680 (-RemoveItem@CStructuredSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$C.c)
 *     ?RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV?$CSet@I@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802C0190 (-RemoveItem@CMFUSubGroupManager@GridGrouping@@UEAAJPEBVCGroupItem@2@PEAV-$CSet@I@@PEAV-$CCoSimpl.c)
 *     ?RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z @ 0x1802C4100 (-RemoveItem@CSubGroup@GridGrouping@@QEAAJPEBVCGroupItem@2@@Z.c)
 *     ?NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z @ 0x1802FE270 (-NotifyElementDeleted@CElementAnimationGroup@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z @ 0x1802FFF38 (-_ScheduleElementUpdate@CElementAnimationGroup@@AEAAJPEAVElement@DirectUI@@AEBUElementUpdate@@@Z.c)
 *     ?_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z @ 0x180330AC4 (-_RemoveAppIDFromCloudImageList@CTileNotificationMonitor@@AEAAXPEBG@Z.c)
 *     ?_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ @ 0x180330B58 (-_RequestCloudImageDownload@CTileNotificationMonitor@@AEAAJXZ.c)
 *     ?AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z @ 0x1804D1E78 (-AddPendingNotification@AppResizeAcc@@AEAAJHAEBUtagVARIANT@@@Z.c)
 *     ?ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z @ 0x1804D2334 (-ProcessPendingNotifications@AppResizeAcc@@AEAAX_N@Z.c)
 *     ?_Layer@LayeredSubtreeState@@AEAAXPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@_N@Z @ 0x1805803E8 (-_Layer@LayeredSubtreeState@@AEAAXPEAV-$CCoSimpleArray@PEAV-$CSafeElementPtr@VElement@DirectUI@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v2 - a2) - 8);
  --a1[1];
  return 0LL;
}
