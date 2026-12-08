/*
 * XREFs of ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

void __fastcall AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(
        AvailableMiracastDeviceEnumerator *this)
{
  unsigned __int64 v2; // rbp
  char v3; // di
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((_BYTE *)this + 120) && !*((_BYTE *)this + 168) )
  {
    v2 = 0LL;
    v3 = 1;
    v4 = 0LL;
    while ( v2 < *((_QWORD *)this + 18) )
    {
      v5 = *((_QWORD *)this + 17);
      if ( *(_BYTE *)(v4 + v5 + 16) )
      {
        v6 = *(_QWORD *)(v4 + v5 + 8);
        if ( v6 )
        {
          if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6)
            || (v7 = *(_QWORD *)(v4 + *((_QWORD *)this + 17) + 8),
                (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7) == 1) )
          {
            v3 = 0;
            goto LABEL_16;
          }
        }
      }
      ++v2;
      v4 += 24LL;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x26u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
LABEL_16:
    *((_BYTE *)this + 168) = v3;
  }
}
