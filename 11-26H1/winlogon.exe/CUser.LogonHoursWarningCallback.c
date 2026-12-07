/*
 * XREFs of ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 *     WPP_SF_
 *     WPP_SF_DD
 */

void __fastcall CUser::LogonHoursWarningCallback(PTP_CALLBACK_INSTANCE Instance, _DWORD *Context, __int64 Timer)
{
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  _TP_TIMER *v6; // rcx
  int v7; // [rsp+20h] [rbp-18h]
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Du, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  WlRemindersTerminate(4, (__int64)Context, Timer);
  if ( (unsigned int)GetLogonHoursExtension((struct CUser *)Context, 0) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 94;
LABEL_20:
      WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = Context[74];
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Fu,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        Context[75],
        v7);
    }
    LogonHoursDisplayWarning((HKEY *)Context, Context[74], Context[75]);
    if ( Context[75] == 15 )
    {
      v6 = (_TP_TIMER *)*((_QWORD *)Context + 35);
      if ( v6 )
      {
        Context[75] = 1;
        DueTime.QuadPart = -8400000000LL;
        TpSetTimer(v6, &DueTime, 0, 0);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v5 = 96;
          goto LABEL_20;
        }
      }
    }
  }
}
