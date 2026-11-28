/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140041444
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007BFE0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x140008724 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14002C670 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WaitForAndDeleteTimer @ 0x140042B00 (WaitForAndDeleteTimer.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14008DE1C (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  PTP_TIMER *v5; // r15
  _TP_TIMER *v6; // rcx
  PTP_TIMER *v7; // r12
  _TP_TIMER *v8; // rcx
  CMachine *v9; // rcx
  __int64 v10; // rdx
  int *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  LARGE_INTEGER v14; // rax
  NTSTATUS v15; // eax
  CMachine *v16; // rcx
  __int64 v17; // rdx
  int v18; // eax
  ULONG v19; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v4 = 5;
  SystemTimeAsFileTime = 0LL;
  FileTime2 = 0LL;
  v5 = (PTP_TIMER *)((char *)this + 280);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  v7 = (PTP_TIMER *)((char *)this + 288);
  v8 = (_TP_TIMER *)*((_QWORD *)this + 36);
  if ( v8 )
    TpSetTimer(v8, 0LL, 0, 0);
  WlRemindersTerminate(4u, a2, a3);
  if ( *((_DWORD *)this + 38) )
  {
    v4 = 0;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v10 = 97LL;
LABEL_68:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 30) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    v11 = (int *)((char *)this + 296);
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)this + 296);
    if ( !*((_DWORD *)this + 74) )
    {
      v4 = 0;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v10 = 99LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    if ( *((_DWORD *)this + 74) != 1 && (unsigned int)(*((_DWORD *)this + 74) - 2) >= 2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x64u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          *v11);
      }
      *v11 = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 30) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 101LL;
        goto LABEL_68;
      }
      goto LABEL_69;
    }
    v12 = *((_QWORD *)this + 30);
    v13 = *(_QWORD *)(v12 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v13 <= 1200000000 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v17 = 104LL;
        goto LABEL_47;
      }
    }
    else
    {
      DueTime.QuadPart = 0LL;
      if ( v13 <= 9000000000LL )
      {
        *((_DWORD *)this + 75) = 1;
        v14.QuadPart = *(_QWORD *)(v12 + 16) - 600000000LL;
      }
      else
      {
        *((_DWORD *)this + 75) = 15;
        v14.QuadPart = *(_QWORD *)(v12 + 16) - 9000000000LL;
      }
      DueTime = v14;
      if ( !*v5 )
      {
        v15 = TpAllocTimer(v5, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v15 < 0
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x66u,
            (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
            v15);
        }
      }
      if ( *v5 )
      {
        TpSetTimer(*v5, &DueTime, 0, 0);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v17 = 103LL;
LABEL_47:
          WPP_SF_(*((_QWORD *)v16 + 2), v17, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
        }
      }
    }
    if ( *v7 || (v18 = TpAllocTimer((PTP_TIMER *)this + 36, CUser::LogonHoursActionCallback, this, 0LL), v18 >= 0) )
    {
      TpSetTimer(*v7, (PLARGE_INTEGER)(*((_QWORD *)this + 30) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 106LL, &WPP_b6df8d0552013343f960c47a91758575_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v4 = 0;
        goto LABEL_69;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 107LL;
        goto LABEL_68;
      }
    }
    else
    {
      v19 = RtlNtStatusToDosError(v18);
      v4 = v19;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x69u,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v19);
      }
    }
    goto LABEL_69;
  }
  v4 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = 98LL;
    goto LABEL_68;
  }
LABEL_69:
  if ( v4 )
  {
    if ( *v5 )
      WaitForAndDeleteTimer(v5);
    if ( *v7 )
      WaitForAndDeleteTimer((char *)this + 288);
    if ( *((_DWORD *)this + 74) )
      CUser::LogonHoursTakeAction(this);
  }
  return v4;
}
