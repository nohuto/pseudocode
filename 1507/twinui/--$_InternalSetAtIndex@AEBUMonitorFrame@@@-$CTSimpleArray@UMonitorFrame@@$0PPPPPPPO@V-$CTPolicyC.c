/*
 * XREFs of ??$_InternalSetAtIndex@AEBUMonitorFrame@@@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAX_KAEBUMonitorFrame@@@Z @ 0x180383700
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180386918 (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::_InternalSetAtIndex<MonitorFrame const &>(
        _QWORD *a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax

  v4 = (_QWORD *)(*a1 + 32 * a2);
  if ( v4 )
  {
    v5 = (_QWORD *)(*a1 + 32 * a2);
    *v4 = *a3;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v5);
    v4[1] = a3[1];
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4 + 1);
    v6 = a3[2];
    v4[2] = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v4[3] = a3[3];
    return Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(v4 + 3);
  }
  return result;
}
