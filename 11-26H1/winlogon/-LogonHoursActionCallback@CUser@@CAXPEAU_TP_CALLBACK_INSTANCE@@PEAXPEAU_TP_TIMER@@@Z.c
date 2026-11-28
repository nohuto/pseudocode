/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008DB00
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140008724 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14008D87C (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14008DCA8 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14008DE1C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  unsigned int LogonHoursExtension; // eax
  unsigned int v5; // edi
  _TP_TIMER *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  LARGE_INTEGER v12; // rcx
  LARGE_INTEGER v13; // r8
  _TP_TIMER *v14; // rax
  LARGE_INTEGER v15; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Au, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((struct CUser *)a2, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 36);
    v15.QuadPart = 0LL;
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4u, v7, v8);
    LogonHoursDisplayWarning((struct CUser *)a2, a2[74], v5);
    v9 = 15;
    v15.QuadPart = 0LL;
    if ( v5 < 0xF )
    {
      if ( !v5 )
      {
LABEL_12:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x5Bu,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v5);
        }
        return;
      }
      v10 = v5 - 1;
      v9 = 1;
    }
    else
    {
      v10 = v5 - 15;
    }
    v11 = 600000000 * v10;
    a2[75] = v9;
    v12.QuadPart = -10000000 - 600000000 * v10;
    v13.QuadPart = v11 + 10000000;
    v14 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
    v15 = v13;
    if ( v14 )
    {
      v15 = v12;
      TpSetTimer(v14, &v15, 0, 0);
    }
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x5Cu,
      (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
      a2[74]);
  }
  CUser::LogonHoursTakeAction((CUser *)a2);
}
