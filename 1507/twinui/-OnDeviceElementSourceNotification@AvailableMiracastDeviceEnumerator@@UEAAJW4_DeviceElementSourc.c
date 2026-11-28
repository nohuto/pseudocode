/*
 * XREFs of ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180483DA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x1801CA300 (WPP_SF_S.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18048348C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180483888 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180483A18 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x180483C44 (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::OnDeviceElementSourceNotification(
        __int64 a1,
        int a2,
        wchar_t *a3)
{
  int v5; // edx
  int v6; // edx

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 12),
              0x12u,
              (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
          }
          AvailableMiracastDeviceEnumerator::HandlePairedMiracastDevicesEnumerationComplete((AvailableMiracastDeviceEnumerator *)(a1 - 8));
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 12),
            0x11u,
            (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
            a3 + 8);
        }
        AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
          (AvailableMiracastDeviceEnumerator *)(a1 - 8),
          (struct DeviceDisplayItem *)a3);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x10u,
          (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
          a3 + 8);
      }
      AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        (AvailableMiracastDeviceEnumerator *)(a1 - 8),
        (const WCHAR *)a3 + 8);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xFu,
        (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids,
        a3 + 8);
    }
    AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
      (AvailableMiracastDeviceEnumerator *)(a1 - 8),
      (struct DeviceDisplayItem *)a3);
  }
  return 0LL;
}
