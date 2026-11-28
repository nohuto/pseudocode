/*
 * XREFs of ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140074CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x140028728 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?IsTaskMgrDisabled@CUser@@QEAAHXZ @ 0x14002C3E4 (-IsTaskMgrDisabled@CUser@@QEAAHXZ.c)
 *     ?GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z @ 0x14002D088 (-GetPwdResetInfo@CUser@@QEAAJPEAU_FILETIME@@PEAPEAG@Z.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     _tlgKeywordOn @ 0x140032080 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x140039828 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WLGetTSActivityId @ 0x140052B34 (WLGetTSActivityId.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_AppLauncher_Enter(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rbx
  int v3; // esi
  __int64 v4; // r15
  int v5; // ecx
  NTSTATUS PwdResetInfo; // eax
  ULONG v7; // eax
  WCHAR *v8; // rbx
  int v9; // eax
  unsigned __int16 *v10; // rcx
  int v11; // [rsp+44h] [rbp-144h] BYREF
  unsigned __int16 *v12; // [rsp+48h] [rbp-140h] BYREF
  int v13; // [rsp+50h] [rbp-138h] BYREF
  __int64 v14; // [rsp+58h] [rbp-130h] BYREF
  _PROCESS_INFORMATION hThread; // [rsp+60h] [rbp-128h] BYREF
  struct _FILETIME v16; // [rsp+78h] [rbp-110h] BYREF
  unsigned __int16 *v17; // [rsp+80h] [rbp-108h]
  struct _StateMachineCallContext *v18; // [rsp+88h] [rbp-100h]
  _STARTUPINFOW v19; // [rsp+90h] [rbp-F8h] BYREF
  GUID v20; // [rsp+100h] [rbp-88h] BYREF
  unsigned __int16 v21[28]; // [rsp+110h] [rbp-78h] BYREF

  v18 = a1;
  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10Cu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = 0;
  v13 = -1;
  memset_0(&v19, 0, sizeof(v19));
  memset(&hThread, 0, sizeof(hThread));
  v4 = *((_QWORD *)a1 + 1);
  v16 = 0LL;
  v12 = 0LL;
  v5 = *((_DWORD *)a1 + 12);
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        WPP_SF_(*((_QWORD *)v2 + 2), 0x110u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      PwdResetInfo = CUser::GetPwdResetInfo(*(CUser **)(v4 + 32), &v16, &v12);
      if ( PwdResetInfo >= 0 )
      {
        v3 = WlRemindersDisplay(11LL, &v13, v12, 0LL);
      }
      else
      {
        v7 = RtlNtStatusToDosError(PwdResetInfo);
        v3 = v7;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x111u,
            (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
            v7);
        }
      }
    }
  }
  else
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      WPP_SF_d(
        *((_QWORD *)v2 + 2),
        0x10Du,
        (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids,
        *((_DWORD *)a1 + 13));
    if ( CUser::IsTaskMgrDisabled(*(CUser **)(v4 + 32)) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10Eu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10Fu, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
      }
      v19.cb = 104;
      v19.dwFlags = 1;
      v19.wShowWindow = 5;
      v19.lpDesktop = 0LL;
      v8 = 0LL;
      v17 = 0LL;
      if ( *((_DWORD *)a1 + 13) )
      {
        v9 = StringCchPrintfW(v21, 0x1BuLL, L"launchtm.exe /%lu");
        v10 = v21;
        if ( v9 < 0 )
          v10 = 0LL;
        v8 = (WCHAR *)v10;
        v17 = v10;
      }
      v3 = CUser::CreateProcessW(*(CUser **)(v4 + 32), L"launchtm.exe", v8, 4, &v19, &hThread, 0);
      if ( !v3 )
      {
        SetProcessLaunchForegroundPolicy(hThread.dwProcessId, 4LL);
        ResumeThread(hThread.hThread);
        CloseHandle(hThread.hThread);
        CloseHandle(hThread.hProcess);
      }
    }
  }
  if ( v12 )
    UHHeapFree((void **)&v12);
  if ( *((_DWORD *)a1 + 12) == 1 )
  {
    v20 = 0LL;
    WLGetTSActivityId(&v20);
    if ( (unsigned int)dword_1400DD778 > 5 && tlgKeywordOn((__int64)&dword_1400DD778, 0x400000000000LL) )
    {
      v11 = v3;
      v14 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1400DD778,
        byte_1400C9596,
        &v20,
        0LL,
        (__int64)&v14,
        (__int64)&v11);
    }
  }
  WlStateMachineSetSignal(0LL, 0LL);
}
