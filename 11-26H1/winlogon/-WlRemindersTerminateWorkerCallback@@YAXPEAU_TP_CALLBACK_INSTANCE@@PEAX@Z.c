/*
 * XREFs of ?WlRemindersTerminateWorkerCallback@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140082B30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_q @ 0x140065BF0 (WPP_SF_q.c)
 *     WPP_SF_SqD @ 0x140083484 (WPP_SF_SqD.c)
 *     WPP_SF_qD @ 0x1400836C8 (WPP_SF_qD.c)
 *     WPP_SF_qS @ 0x140083724 (WPP_SF_qS.c)
 */

void __fastcall WlRemindersTerminateWorkerCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2)
{
  DWORD ProcessId; // eax
  DWORD LastError; // eax
  __int64 v5; // r8
  HANDLE v6; // rax
  void *v7; // rbp
  char v8; // al
  int v9; // r8d
  int v10; // esi
  char v11; // al
  int v12; // r8d
  CMachine *v13; // rcx
  int v14; // edx
  DWORD v15; // eax
  __int64 v16; // r8
  WCHAR Name[264]; // [rsp+30h] [rbp-248h] BYREF

  if ( a2 )
  {
    ProcessId = GetProcessId(a2);
    if ( !ProcessId )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, v5, a2, LastError);
      }
      goto LABEL_28;
    }
    StringCchPrintfW((unsigned __int16 *)Name, 0x104uLL, L"Local\\Wl_Stop_Reminder_Event_%ld", ProcessId);
    v6 = OpenEventW(0x1F0003u, 0, Name);
    v7 = v6;
    if ( !v6 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = GetLastError();
        WPP_SF_SqD(*((_QWORD *)WPP_GLOBAL_Control + 2), 21, v9, (unsigned int)Name, (char)a2, v8);
      }
      goto LABEL_28;
    }
    v10 = 1;
    if ( !SetEvent(v6) )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = GetLastError();
        WPP_SF_SqD(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, v12, (unsigned int)Name, (char)a2, v11);
      }
LABEL_27:
      CloseHandle(v7);
      if ( !v10 )
      {
LABEL_37:
        CloseHandle(a2);
        return;
      }
LABEL_28:
      if ( TerminateProcess(a2, 0x3E3u) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Au,
            (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
            a2);
        }
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v15 = GetLastError();
        WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, v16, a2, v15);
      }
      goto LABEL_37;
    }
    if ( WaitForSingleObject(a2, 0x1388u) )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_27;
      }
      v14 = 23;
    }
    else
    {
      v10 = 0;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_27;
      }
      v14 = 24;
    }
    WPP_SF_qS(
      *((_QWORD *)v13 + 2),
      v14,
      (unsigned int)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
      (_DWORD)a2,
      (__int64)Name);
    goto LABEL_27;
  }
}
