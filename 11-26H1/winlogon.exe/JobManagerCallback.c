/*
 * XREFs of ?JobManagerCallback@@YAXPEAXE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z
 *     ?GetNextProcessFromJob@@YAPEAXPEAX@Z
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     WPP_SF_d
 *     WPP_SF_q
 *     WPP_SF_ql
 */

void __fastcall JobManagerCallback(PVOID a1, unsigned __int8 a2)
{
  __int64 v4; // r8
  ULONG dwMilliseconds; // edi
  HANDLE NextProcessFromJob; // rbp
  DWORD LastError; // eax
  CMachine *v8; // rcx
  unsigned __int16 v9; // dx
  DWORD v10; // eax
  struct _WINLOGON_JOB *v11; // [rsp+60h] [rbp+8h] BYREF

  v11 = (struct _WINLOGON_JOB *)a1;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, a2);
  }
  JobManagerpLock();
  if ( !JobManagerIsStarted || !*((_DWORD *)a1 + 13) )
  {
    goto LABEL_42;
  }
  if ( !a2 )
  {
    dwMilliseconds = *((_DWORD *)a1 + 14);
    if ( dwMilliseconds != -1 )
    {
      dwMilliseconds -= GetTickCount();
    }
    if ( !dwMilliseconds )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 5u )
      {
        goto LABEL_36;
      }
      v9 = 25;
      goto LABEL_35;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, v4, *((_QWORD *)a1 + 3), dwMilliseconds);
    }
    NextProcessFromJob = GetNextProcessFromJob(*((HANDLE *)a1 + 3));
    if ( NextProcessFromJob )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x16u,
          (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
          *((_QWORD *)a1 + 3));
      }
      UnregisterWaitEx(*((HANDLE *)a1 + 5), 0LL);
      *((_QWORD *)a1 + 5) = 0LL;
      CloseHandle(*((HANDLE *)a1 + 4));
      *((_QWORD *)a1 + 4) = NextProcessFromJob;
      if ( dwMilliseconds != -1 )
      {
        *((_DWORD *)a1 + 14) = dwMilliseconds + GetTickCount();
      }
      if ( !RegisterWaitForSingleObject((PHANDLE)a1 + 5, NextProcessFromJob, JobManagerCallback, a1, dwMilliseconds, 8u) )
      {
        LastError = GetLastError();
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x17u,
            (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
            LastError);
        }
        goto LABEL_36;
      }
LABEL_42:
      JobManagerpUnlock();
      return;
    }
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v9 = 24;
LABEL_35:
      WPP_SF_q(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, *((_QWORD *)a1 + 3));
    }
  }
LABEL_36:
  JobManagerpUnlock();
  if ( !(unsigned int)TerminateJob((struct _WINLOGON_JOB *)a1, 0x42Bu) )
  {
    v10 = GetLastError();
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
        v10);
    }
  }
  DeletepJob(&v11, 1);
}
