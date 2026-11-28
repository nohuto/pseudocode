/*
 * XREFs of ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x1804832D0
 * Callers:
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180483714 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4Mirac.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180483888 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x180483C44 (-HandlePairedMiracastDevicesEnumerationComplete@AvailableMiracastDeviceEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(
        AvailableMiracastDeviceEnumerator *this)
{
  unsigned __int64 v2; // r15
  char v3; // r14
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rdi

  if ( *((_BYTE *)this + 112) && !*((_BYTE *)this + 160) )
  {
    v2 = 0LL;
    v3 = 1;
    if ( *((_QWORD *)this + 17) )
    {
      v4 = 0LL;
      while ( 1 )
      {
        v5 = *((_QWORD *)this + 16);
        if ( *(_BYTE *)(v5 + v4 + 16) )
        {
          v6 = *(_QWORD *)(v5 + v4 + 8);
          if ( v6 )
          {
            if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6)
              || (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 16) + v4 + 8) + 48LL))(*(_QWORD *)(*((_QWORD *)this + 16) + v4 + 8)) == 1 )
            {
              break;
            }
          }
        }
        ++v2;
        v4 += 24LL;
        if ( v2 >= *((_QWORD *)this + 17) )
          goto LABEL_10;
      }
      v3 = 0;
    }
    else
    {
LABEL_10:
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_662c3298d82dcf6e29c0ccaefa463d97_Traceguids);
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 48LL))(*((_QWORD *)this + 12));
    }
    *((_BYTE *)this + 160) = v3;
  }
}
