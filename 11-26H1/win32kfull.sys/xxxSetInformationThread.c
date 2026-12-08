/*
 * XREFs of xxxSetInformationThread
 * Callers:
 *     NtUserSetInformationThread
 *     xxxSetInformationThread
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?EndShutdown@@YAXJ@Z
 *     ?InitiateShutdown@@YAJPEAU_ETHREAD@@PEAK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?TraceLoggingBSDRRaceConditionEvent@@YAXHH@Z
 *     __security_check_cookie
 *     PostShellHookMessagesEx
 *     QueueShutdownData
 *     W32GetThreadWin32Thread
 *     xxxBroadcastMessageEx
 *     xxxRefreshDisplayOrientation
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 *     xxxSetInformationThread
 */

NTSTATUS __fastcall xxxSetInformationThread(void *a1, int a2, unsigned int *a3, int a4)
{
  unsigned __int64 v7; // r14
  NTSTATUS result; // eax
  _KTHREAD *v9; // r12
  NTSTATUS v10; // ebx
  __int64 ThreadWin32Thread; // rax
  __int64 v12; // rdx
  int v13; // edi
  int v14; // edi
  int v15; // edi
  int v16; // edi
  int v17; // edi
  __int64 *v18; // rdi
  unsigned int v19; // esi
  NTSTATUS v20; // eax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  int i; // edi
  struct tagTHREADINFO *v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  void *v31; // rcx
  NTSTATUS v32; // eax
  PVOID v33; // rdi
  __int64 v34; // rax
  _DWORD *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rbx
  __int64 v49; // rcx
  __int64 j; // rax
  __int64 v51; // rcx
  int v52; // eax
  __int64 UserSessionState; // rax
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int64 v57; // r8
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  char v63[8]; // [rsp+40h] [rbp-79h] BYREF
  PVOID v64; // [rsp+48h] [rbp-71h] BYREF
  PVOID Object; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v66[4]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v67; // [rsp+68h] [rbp-51h]
  ULONG_PTR v68[2]; // [rsp+70h] [rbp-49h] BYREF
  _WORD v69[40]; // [rsp+80h] [rbp-39h] BYREF

  Object = 0LL;
  v7 = 1LL;
  result = ObReferenceObjectByHandle(a1, 0x20u, (POBJECT_TYPE)PsThreadType, 1, &Object, 0LL);
  v9 = (_KTHREAD *)Object;
  v10 = result;
  if ( result >= 0 )
  {
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Object);
    if ( a2 > 10 )
    {
      if ( a2 == 12 )
      {
        v36 = ValidateHwnd(*(_QWORD *)a3);
        if ( !v36 )
        {
          goto LABEL_65;
        }
        v39 = *(_QWORD *)(v36 + 16);
        if ( !v39 || !*(_QWORD *)(v39 + 488) )
        {
          goto LABEL_65;
        }
        v40 = *(_QWORD *)a3;
        *(_QWORD *)(W32GetUserSessionState(v38, v37) + 20288) = v40;
        PostWinlogonMessage(1031LL, 0LL);
        v41 = *(_QWORD *)(v39 + 488);
        if ( !*(_QWORD *)(*(_QWORD *)(v41 + 8) + 168LL) )
        {
          v7 = *(_QWORD *)(v41 + 5440) != 0LL;
        }
        QueueShutdownData(0xFFFFLL, v7);
      }
      else
      {
        v24 = (unsigned int)(a2 - 13);
        if ( a2 == 13 )
        {
          v10 = STATUS_ACCESS_DENIED;
          v64 = 0LL;
          for ( i = 0; i < 10000; i += 100 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v24, v12) + 64616) )
            {
              v26 = PtiCurrent();
              *(_QWORD *)(W32GetUserSessionState(v28, v27) + 70408) = v26;
              W32GetUserSessionState(v30, v29);
              QueueShutdownData(*(_QWORD *)a3, 1uLL);
              v10 = 0;
              break;
            }
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v63);
            v64 = (PVOID)-1000000LL;
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&v64);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v63);
          }
          if ( i > 0 )
          {
            W32GetUserSessionState(v24, v12);
            TraceLoggingBSDRRaceConditionEvent();
          }
          goto LABEL_15;
        }
        if ( a2 == 14 )
        {
          QueueShutdownData(*(_QWORD *)a3, 0LL);
          *(_QWORD *)(W32GetUserSessionState(v43, v42) + 70408) = 0LL;
          W32GetUserSessionState(v45, v44);
          *(_QWORD *)(W32GetUserSessionState(v47, v46) + 20288) = 0LL;
        }
        else
        {
          v51 = (unsigned int)(a2 - 15);
          if ( a2 != 15 )
          {
            v51 = (unsigned int)(a2 - 16);
            if ( a2 != 16 )
            {
              if ( a2 == 17 )
              {
                v67 = 0LL;
                *(_OWORD *)v66 = 0LL;
                v10 = xxxSetInformationThread(-2LL, 7LL, v66, 24LL);
                if ( v10 < 0 )
                {
                  goto LABEL_15;
                }
                PostShellHookMessagesEx((LastWokenThread *)0x37, 0LL);
                v20 = xxxSetInformationThread(-2LL, 9LL, v66, 24LL);
                goto LABEL_14;
              }
              goto LABEL_78;
            }
          }
          v52 = *a3;
          v64 = 0LL;
          v67 = 0LL;
          if ( a2 == 15 )
          {
            if ( v52 )
            {
              UserSessionState = W32GetUserSessionState(v51, v12);
              *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2236LL) |= 8u;
            }
            else
            {
              v58 = W32GetUserSessionState(v51, v12);
              *(_DWORD *)(*(_QWORD *)(v58 + 21040) + 2236LL) &= ~8u;
            }
            RtlLoadStringOrError(629LL, (__int64)v69, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v55, v54);
            EtwTraceConvertibleState(*a3);
          }
          else
          {
            if ( v52 )
            {
              v59 = W32GetUserSessionState(v51, v12);
              *(_DWORD *)(*(_QWORD *)(v59 + 21040) + 2236LL) |= 0x10u;
            }
            else
            {
              v60 = W32GetUserSessionState(v51, v12);
              *(_DWORD *)(*(_QWORD *)(v60 + 21040) + 2236LL) &= ~0x10u;
            }
            RtlLoadStringOrError(630LL, (__int64)v69, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v62, v61);
            EtwTraceDockState(*a3);
          }
          v68[1] = (ULONG_PTR)v69;
          v56 = -1LL;
          do
          {
            ++v56;
          }
          while ( v69[v56] );
          v57 = *a3;
          LODWORD(v68[0]) = 2 * v56;
          v66[0] = 0;
          HIDWORD(v68[0]) = (2 * v56 + 2) & 0x7FFFFFFF;
          v66[1] = 100;
          *(_QWORD *)&v66[2] = &v64;
          xxxBroadcastMessageEx(0LL, 0x1Au, v57, v68, 6u, (union tagBROADCASTMSG *)v66, 1, 0);
        }
      }
    }
    else
    {
      if ( a2 == 10 )
      {
        v20 = SetCsrApiPortHandle(*(_QWORD *)a3);
        goto LABEL_14;
      }
      v13 = a2 - 1;
      if ( !v13 )
      {
        if ( ThreadWin32Thread )
        {
          if ( a4 == 8 && (*a3 & 0x20000) == *a3 )
          {
            if ( *a3 )
            {
              _InterlockedOr((volatile signed __int32 *)(ThreadWin32Thread + 520), 0x20000u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)(ThreadWin32Thread + 520), 0xFFFDFFFF);
            }
          }
          else
          {
            v10 = STATUS_INVALID_PARAMETER;
          }
          goto LABEL_15;
        }
        goto LABEL_19;
      }
      v14 = v13 - 4;
      if ( !v14 )
      {
        v20 = InitiateShutdown(v9, a3);
        goto LABEL_14;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          v17 = v16 - 1;
          if ( !v17 )
          {
            v31 = *(void **)a3;
            v64 = 0LL;
            v32 = ObReferenceObjectByHandle(v31, 0x40u, (POBJECT_TYPE)PsThreadType, 1, &v64, 0LL);
            v33 = v64;
            v10 = v32;
            if ( v32 >= 0 )
            {
              v34 = W32GetThreadWin32Thread((__int64)v64);
              if ( v34 && (v35 = *(_DWORD **)(v34 + 488)) != 0LL )
              {
                v10 = xxxSetCsrssThreadDesktop(v35, (PVOID *)a3 + 1);
              }
              else
              {
                v10 = STATUS_INVALID_HANDLE;
              }
              ObfDereferenceObject(v33);
            }
            goto LABEL_15;
          }
          if ( v17 == 1 )
          {
            v18 = (__int64 *)(a3 + 2);
            if ( a4 == 32 )
            {
              v19 = a3[6];
            }
            else
            {
              LOBYTE(v19) = 0;
            }
            if ( !*v18 )
            {
LABEL_13:
              v20 = xxxRestoreCsrssThreadDesktop(v18, v19);
LABEL_14:
              v10 = v20;
LABEL_15:
              ObfDereferenceObject(v9);
              return v10;
            }
            v48 = 0LL;
            v49 = *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread, v12) + 64648);
            if ( v49 )
            {
              while ( !v48 )
              {
                for ( j = *(_QWORD *)(v49 + 16); j; j = *(_QWORD *)(j + 32) )
                {
                  if ( j == *v18 )
                  {
                    v48 = j;
                    break;
                  }
                }
                v49 = *(_QWORD *)(v49 + 8);
                if ( !v49 )
                {
                  if ( v48 )
                  {
                    goto LABEL_13;
                  }
                  goto LABEL_65;
                }
              }
              goto LABEL_13;
            }
LABEL_65:
            v10 = STATUS_UNSUCCESSFUL;
            goto LABEL_15;
          }
LABEL_78:
          v10 = STATUS_INVALID_INFO_CLASS;
          goto LABEL_15;
        }
        if ( *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread, v12) + 20312) )
        {
          v23 = W32GetUserSessionState(v22, v21);
          v20 = xxxSetCsrssThreadDesktop(*(_DWORD **)(v23 + 20312), (PVOID *)a3 + 1);
          goto LABEL_14;
        }
LABEL_19:
        v10 = STATUS_INVALID_HANDLE;
        goto LABEL_15;
      }
      EndShutdown(*a3, v12);
    }
    v10 = 0;
    goto LABEL_15;
  }
  return result;
}
