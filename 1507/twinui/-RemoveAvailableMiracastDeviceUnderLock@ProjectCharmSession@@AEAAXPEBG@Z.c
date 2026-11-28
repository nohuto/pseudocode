/*
 * XREFs of ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x1804824DC
 * Callers:
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z @ 0x180482010 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801F13A0 (WPP_SF_d.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x180481CB4 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x180482470 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLo.c)
 */

void __fastcall ProjectCharmSession::RemoveAvailableMiracastDeviceUnderLock(HWND *this, const unsigned __int16 *a2)
{
  int AvailableMiracastDeviceUnderLock; // eax
  unsigned __int64 v5; // rdi

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids, a2);
  }
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       (const WCHAR *)a2);
  v5 = AvailableMiracastDeviceUnderLock;
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x24u,
        (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids,
        AvailableMiracastDeviceUnderLock);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAt(
      this + 17,
      v5);
    if ( this[22] )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x25u, (__int64)&WPP_c5391f05d05f9eae08cd56c976639e09_Traceguids);
      }
      PostMessageW(this[22], 0x43Eu, 0LL, 0LL);
    }
  }
}
