/*
 * XREFs of ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14008DE1C
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140041444 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14008DB00 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x14003F1F8 (-AsyncLogoff@@YAKK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140064820 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

__int64 __fastcall CUser::LogonHoursTakeAction(CUser *this)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  unsigned int v5; // ebx
  int v6; // eax
  CMachine *v7; // rcx
  unsigned __int16 v8; // dx
  DWORD LastError; // eax
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]

  v1 = *((_DWORD *)this + 74);
  v12 = 0LL;
  v11 = 0LL;
  v3 = v1 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
      {
        v5 = 87;
        goto LABEL_26;
      }
      v6 = AsyncLogoff((PVOID)0x14);
      v5 = v6;
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 87;
LABEL_25:
          WPP_SF_d(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v6);
        }
      }
    }
    else
    {
      v5 = 0;
      if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LastError = GetLastError();
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x58u,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            LastError);
        }
        v6 = AsyncLogoff((PVOID)0x14);
        v5 = v6;
        if ( v6 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 89;
            goto LABEL_25;
          }
        }
      }
    }
  }
  else
  {
    DWORD2(v11) = 1;
    v6 = WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v11);
    v5 = v6;
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 86;
        goto LABEL_25;
      }
    }
  }
LABEL_26:
  CGlobalStore::ReportApplicationEvent(
    *((CGlobalStore **)this + 8),
    4u,
    0x40000FA2u,
    0,
    0LL,
    2u,
    *((_QWORD *)this + 11),
    *((_QWORD *)this + 13),
    v11,
    v12);
  return v5;
}
