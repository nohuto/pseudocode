/*
 * XREFs of ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x180308F30
 * Callers:
 *     ?_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z @ 0x1803B9AA0 (-_HideRunningShares@DeviceHierarchy@@EEAAXPEAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1802F46D0 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x180309530 (-_SetFocusOnFirstItem@FlowUIBase@@IEAA_NPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall FlowUIBase::_HideRunningShares(
        FlowUIBase *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Share_RunningSharesToView,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  FireContentTransition(a3, a2, 0LL);
  *((_BYTE *)this + 332) = 0;
  FlowUIBase::_SetFocusOnFirstItem(this, a2);
}
