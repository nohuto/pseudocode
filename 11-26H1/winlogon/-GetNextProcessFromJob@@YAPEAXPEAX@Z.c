/*
 * XREFs of ?GetNextProcessFromJob@@YAPEAXPEAX@Z @ 0x14002E320
 * Callers:
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14002E0D0 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x140065C40 (-JobManagerCallback@@YAXPEAXE@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     WPP_SF_lq @ 0x140065FF4 (WPP_SF_lq.c)
 *     WPP_SF_ql @ 0x140066050 (WPP_SF_ql.c)
 */

HANDLE __fastcall GetNextProcessFromJob(HANDLE hJob)
{
  _DWORD *v2; // rbx
  HANDLE v3; // rdi
  __int64 v4; // r8
  DWORD v5; // r14d
  HANDLE ProcessHeap; // rax
  _DWORD *v7; // rax
  unsigned int i; // r14d
  _DWORD *v9; // r12
  __int64 v10; // rdx
  __int64 v11; // r8
  DWORD LastError; // eax
  DWORD v13; // eax
  CMachine *v14; // rcx
  unsigned __int16 v15; // dx
  HANDLE v16; // rax
  __int128 JobObjectInformation; // [rsp+48h] [rbp-50h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  JobObjectInformation = 0LL;
  if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, &JobObjectInformation, 0x10u, 0LL)
    || (v13 = GetLastError(), v13 == 234) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_ql(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, v4, hJob, JobObjectInformation);
    }
    if ( (_DWORD)JobObjectInformation )
    {
      v5 = 8 * JobObjectInformation + 8;
      ProcessHeap = GetProcessHeap();
      v7 = HeapAlloc(ProcessHeap, 8u, v5);
      v2 = v7;
      if ( v7 )
      {
        if ( QueryInformationJobObject(hJob, JobObjectBasicProcessIdList, v7, v5, 0LL)
          || (v13 = GetLastError(), v13 == 234) )
        {
          for ( i = 0; i < v2[1]; ++i )
          {
            v9 = &v2[2 * i];
            v3 = OpenProcess(0x100410u, 0, v9[2]);
            if ( v3 )
            {
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
              {
                WPP_SF_lq(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, v11, (unsigned int)v9[2], hJob);
              }
              break;
            }
            LastError = GetLastError();
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x12u,
                (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids,
                LastError);
            }
          }
        }
        else
        {
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = 17;
            goto LABEL_23;
          }
        }
      }
    }
  }
  else
  {
    v14 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v15 = 15;
LABEL_23:
      WPP_SF_d(*((_QWORD *)v14 + 2), v15, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids, v13);
    }
  }
  if ( v2 )
  {
    v16 = GetProcessHeap();
    HeapFree(v16, 0, v2);
  }
  return v3;
}
