/*
 * XREFs of ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z
 * Callers:
 *     ?OnAvailableMiracastDeviceAdded@ProjectCharmSession@@UEAAXPEAUDeviceDisplayItem@@@Z
 * Callees:
 *     ??$_Add@$$QEAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ$$QEAV?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@PEA_K@Z
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_P
 *     WPP_SF_S
 */

__int64 __fastcall ProjectCharmSession::AddAvailableMiracastDeviceUnderLock(HWND *this, struct DeviceDisplayItem *a2)
{
  int v4; // edi
  int AvailableMiracastDeviceUnderLock; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  DeviceDisplayItem *v10; // [rsp+48h] [rbp+10h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control[2].Logger,
      0x1Eu,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      (const wchar_t *)a2 + 8);
  }
  v4 = 0;
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       (ProjectCharmSession *)this,
                                       (const unsigned __int16 *)a2 + 8);
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x1Fu, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
    }
    v11 = 0LL;
    v10 = a2;
    if ( a2 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a2 + 1324);
    }
    v4 = CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::_Add<Microsoft::WRL::ComPtr<DeviceDisplayItem> &&>(
           this + 18,
           &v10,
           &v11);
    if ( v10 )
    {
      DeviceDisplayItem::Release(v10);
    }
    if ( v4 >= 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_P(WPP_GLOBAL_Control[2].Logger, v6, v7, v11);
        v8 = WPP_GLOBAL_Control;
      }
      if ( this[23] )
      {
        if ( v8 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v8[2].Flags[0] & 1) != 0 && v8[2].Level >= 4u )
        {
          WPP_SF_(v8[2].Logger, 0x21u, (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids);
        }
        PostMessageW(this[23], 0x43Eu, 0LL, 0LL);
      }
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
         && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control[2].Logger,
      0x22u,
      (__int64)&WPP_08a38aee5c4c3eec5ed65a40d635d4f6_Traceguids,
      AvailableMiracastDeviceUnderLock);
  }
  return (unsigned int)v4;
}
