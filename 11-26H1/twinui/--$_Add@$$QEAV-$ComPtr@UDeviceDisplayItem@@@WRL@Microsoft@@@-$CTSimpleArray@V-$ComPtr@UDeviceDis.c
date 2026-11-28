/*
 * XREFs of ??$_Add@$$QEAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@PEA_K@Z @ 0x180300234
 * Callers:
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x1803007BC (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V?$CTPolicyLocalMem@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCQuickLinkInfoPriv@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCQuickLinkInfoPriv@@@@@@QEAAJ_K0@Z @ 0x1802CBE58 (-_EnsureCapacity@-$CTSimpleArray@PEAVCQuickLinkInfoPriv@@$0PPPPPPPO@V-$CTPolicyLocalMem@PEAVCQui.c)
 */

__int64 __fastcall CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::_Add<Microsoft::WRL::ComPtr<DeviceDisplayItem> &&>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rbx
  int v7; // r9d
  __int64 v8; // rdx
  _QWORD *v9; // r10
  _QWORD *v10; // r8

  if ( a3 )
    *a3 = 0LL;
  v6 = a1 + 1;
  v7 = 0;
  v8 = a1[1];
  v9 = a1 + 1;
  if ( v8 == a1[3] )
  {
    v7 = CTSimpleArray<CQuickLinkInfoPriv *,4294967294,CTPolicyLocalMem<CQuickLinkInfoPriv *>,CSimpleArrayStandardCompareHelper<CQuickLinkInfoPriv *>,CSimpleArrayStandardMergeHelper<CQuickLinkInfoPriv *>>::_EnsureCapacity(
           a1,
           v8 + 1,
           (unsigned __int64)a3);
    if ( v7 < 0 )
      return (unsigned int)v7;
    v9 = a1 + 1;
  }
  ++*v6;
  v10 = (_QWORD *)(*a1 - 8LL + 8LL * *v6);
  if ( v10 )
  {
    *v10 = 0LL;
    if ( v10 != a2 )
    {
      v6 = v9;
      *v10 = *a2;
      *a2 = 0LL;
    }
  }
  if ( a3 )
    *a3 = *v6 - 1LL;
  return (unsigned int)v7;
}
