/*
 * XREFs of ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_DD
 */

void __fastcall LogonHoursDisplayWarning(HKEY *a1, int a2, int a3)
{
  int v5; // r9d
  unsigned int *v6; // [rsp+20h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0LL;
  v8 = 0;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    L"DontDisplayLogonHoursWarnings",
    0,
    (BYTE *)&v8);
  if ( v8 )
  {
    WLEventWrite(&WLEvt_LogonHoursExpiryWarning_Info, a2, a3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x53u, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        LODWORD(v7) = 2025;
        break;
      case 2:
        LODWORD(v7) = 2016;
        break;
      case 3:
        LODWORD(v7) = 2026;
        break;
    }
    HIDWORD(v7) = a3;
    v5 = WlRemindersDisplay(4, (unsigned __int16 *)&v7, 0LL, 0);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x54u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v5);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v6) = a3;
      WPP_SF_DD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
        a2,
        v6);
    }
  }
}
