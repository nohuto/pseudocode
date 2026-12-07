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
  int v12; // edx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // edi
  int v16; // edi
  int v17; // edi
  int v18; // edi
  int v19; // edi
  __int64 *v20; // rdi
  unsigned int v21; // esi
  NTSTATUS v22; // eax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // r8
  __int64 v26; // rax
  int v27; // ecx
  int i; // edi
  struct tagTHREADINFO *v29; // rbx
  int v30; // edx
  int v31; // ecx
  __int64 v32; // r8
  int v33; // edx
  int v34; // ecx
  __int64 v35; // r8
  __int64 v36; // r8
  __int64 v37; // r9
  void *v38; // rcx
  NTSTATUS v39; // eax
  PVOID v40; // rdi
  __int64 v41; // rax
  _DWORD *v42; // rcx
  __int64 v43; // rax
  int v44; // edx
  int v45; // ecx
  __int64 v46; // r8
  __int64 v47; // rdi
  __int64 v48; // rbx
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // rcx
  int v52; // edx
  int v53; // ecx
  __int64 v54; // r8
  int v55; // edx
  int v56; // ecx
  __int64 v57; // r8
  int v58; // edx
  int v59; // ecx
  __int64 v60; // r8
  __int64 v61; // rbx
  __int64 v62; // rcx
  __int64 j; // rax
  int v64; // ecx
  int v65; // eax
  __int64 UserSessionState; // rax
  __int64 v67; // rdx
  __int64 v68; // rcx
  __int64 v69; // r8
  __int64 v70; // r9
  __int64 v71; // rax
  unsigned __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // r9
  char v82[8]; // [rsp+40h] [rbp-79h] BYREF
  PVOID v83; // [rsp+48h] [rbp-71h] BYREF
  PVOID Object; // [rsp+50h] [rbp-69h] BYREF
  unsigned int v85[4]; // [rsp+58h] [rbp-61h] BYREF
  __int64 v86; // [rsp+68h] [rbp-51h]
  ULONG_PTR v87[2]; // [rsp+70h] [rbp-49h] BYREF
  _WORD v88[40]; // [rsp+80h] [rbp-39h] BYREF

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
        v43 = ValidateHwnd(*(_QWORD *)a3);
        if ( !v43 )
        {
          goto LABEL_65;
        }
        v47 = *(_QWORD *)(v43 + 16);
        if ( !v47 || !*(_QWORD *)(v47 + 488) )
        {
          goto LABEL_65;
        }
        v48 = *(_QWORD *)a3;
        *(_QWORD *)(W32GetUserSessionState(v45, v44, v46) + 20288) = v48;
        PostWinlogonMessage(1031LL, 0LL);
        v51 = *(_QWORD *)(v47 + 488);
        if ( !*(_QWORD *)(*(_QWORD *)(v51 + 8) + 168LL) )
        {
          v7 = *(_QWORD *)(v51 + 5440) != 0LL;
        }
        QueueShutdownData(0xFFFFLL, v7, v49, v50);
      }
      else
      {
        v27 = a2 - 13;
        if ( a2 == 13 )
        {
          v10 = STATUS_ACCESS_DENIED;
          v83 = 0LL;
          for ( i = 0; i < 10000; i += 100 )
          {
            if ( *(_QWORD *)(W32GetUserSessionState(v27, v12, v13) + 64616) )
            {
              v29 = PtiCurrent();
              *(_QWORD *)(W32GetUserSessionState(v31, v30, v32) + 70408) = v29;
              W32GetUserSessionState(v34, v33, v35);
              QueueShutdownData(*(_QWORD *)a3, 1uLL, v36, v37);
              v10 = 0;
              break;
            }
            LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)v82);
            v83 = (PVOID)-1000000LL;
            KeDelayExecutionThread(0, 0, (PLARGE_INTEGER)&v83);
            LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)v82);
          }
          if ( i > 0 )
          {
            W32GetUserSessionState(v27, v12, v13);
            TraceLoggingBSDRRaceConditionEvent();
          }
          goto LABEL_15;
        }
        if ( a2 == 14 )
        {
          QueueShutdownData(*(_QWORD *)a3, 0LL, v13, v14);
          *(_QWORD *)(W32GetUserSessionState(v53, v52, v54) + 70408) = 0LL;
          W32GetUserSessionState(v56, v55, v57);
          *(_QWORD *)(W32GetUserSessionState(v59, v58, v60) + 20288) = 0LL;
        }
        else
        {
          v64 = a2 - 15;
          if ( a2 != 15 )
          {
            v64 = a2 - 16;
            if ( a2 != 16 )
            {
              if ( a2 == 17 )
              {
                v86 = 0LL;
                *(_OWORD *)v85 = 0LL;
                v10 = xxxSetInformationThread(-2LL, 7LL, v85, 24LL);
                if ( v10 < 0 )
                {
                  goto LABEL_15;
                }
                PostShellHookMessagesEx((LastWokenThread *)0x37, 0LL, v74, v75);
                v22 = xxxSetInformationThread(-2LL, 9LL, v85, 24LL);
                goto LABEL_14;
              }
              goto LABEL_78;
            }
          }
          v65 = *a3;
          v83 = 0LL;
          v86 = 0LL;
          if ( a2 == 15 )
          {
            if ( v65 )
            {
              UserSessionState = W32GetUserSessionState(v64, v12, v13);
              *(_DWORD *)(*(_QWORD *)(UserSessionState + 21040) + 2236LL) |= 8u;
            }
            else
            {
              v73 = W32GetUserSessionState(v64, v12, v13);
              *(_DWORD *)(*(_QWORD *)(v73 + 21040) + 2236LL) &= ~8u;
            }
            RtlLoadStringOrError(629LL, (__int64)v88, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v68, v67, v69, v70);
            EtwTraceConvertibleState(*a3);
          }
          else
          {
            if ( v65 )
            {
              v76 = W32GetUserSessionState(v64, v12, v13);
              *(_DWORD *)(*(_QWORD *)(v76 + 21040) + 2236LL) |= 0x10u;
            }
            else
            {
              v77 = W32GetUserSessionState(v64, v12, v13);
              *(_DWORD *)(*(_QWORD *)(v77 + 21040) + 2236LL) &= ~0x10u;
            }
            RtlLoadStringOrError(630LL, (__int64)v88, 40LL, 0LL);
            xxxRefreshDisplayOrientation(v79, v78, v80, v81);
            EtwTraceDockState(*a3);
          }
          v87[1] = (ULONG_PTR)v88;
          v71 = -1LL;
          do
          {
            ++v71;
          }
          while ( v88[v71] );
          v72 = *a3;
          LODWORD(v87[0]) = 2 * v71;
          v85[0] = 0;
          HIDWORD(v87[0]) = (2 * v71 + 2) & 0x7FFFFFFF;
          v85[1] = 100;
          *(_QWORD *)&v85[2] = &v83;
          xxxBroadcastMessageEx(0LL, 0x1Au, v72, v87, 6u, (union tagBROADCASTMSG *)v85, 1, 0);
        }
      }
    }
    else
    {
      if ( a2 == 10 )
      {
        v22 = SetCsrApiPortHandle(*(_QWORD *)a3);
        goto LABEL_14;
      }
      v15 = a2 - 1;
      if ( !v15 )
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
      v16 = v15 - 4;
      if ( !v16 )
      {
        v22 = InitiateShutdown(v9, a3);
        goto LABEL_14;
      }
      v17 = v16 - 1;
      if ( v17 )
      {
        v18 = v17 - 1;
        if ( v18 )
        {
          v19 = v18 - 1;
          if ( !v19 )
          {
            v38 = *(void **)a3;
            v83 = 0LL;
            v39 = ObReferenceObjectByHandle(v38, 0x40u, (POBJECT_TYPE)PsThreadType, 1, &v83, 0LL);
            v40 = v83;
            v10 = v39;
            if ( v39 >= 0 )
            {
              v41 = W32GetThreadWin32Thread((__int64)v83);
              if ( v41 && (v42 = *(_DWORD **)(v41 + 488)) != 0LL )
              {
                v10 = xxxSetCsrssThreadDesktop(v42, (PVOID *)a3 + 1);
              }
              else
              {
                v10 = STATUS_INVALID_HANDLE;
              }
              ObfDereferenceObject(v40);
            }
            goto LABEL_15;
          }
          if ( v19 == 1 )
          {
            v20 = (__int64 *)(a3 + 2);
            if ( a4 == 32 )
            {
              v21 = a3[6];
            }
            else
            {
              LOBYTE(v21) = 0;
            }
            if ( !*v20 )
            {
LABEL_13:
              v22 = xxxRestoreCsrssThreadDesktop(v20, v21);
LABEL_14:
              v10 = v22;
LABEL_15:
              ObfDereferenceObject(v9);
              return v10;
            }
            v61 = 0LL;
            v62 = *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread, v12, v13) + 64648);
            if ( v62 )
            {
              while ( !v61 )
              {
                for ( j = *(_QWORD *)(v62 + 16); j; j = *(_QWORD *)(j + 32) )
                {
                  if ( j == *v20 )
                  {
                    v61 = j;
                    break;
                  }
                }
                v62 = *(_QWORD *)(v62 + 8);
                if ( !v62 )
                {
                  if ( v61 )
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
        if ( *(_QWORD *)(W32GetUserSessionState(ThreadWin32Thread, v12, v13) + 20312) )
        {
          v26 = W32GetUserSessionState(v24, v23, v25);
          v22 = xxxSetCsrssThreadDesktop(*(_DWORD **)(v26 + 20312), (PVOID *)a3 + 1);
          goto LABEL_14;
        }
LABEL_19:
        v10 = STATUS_INVALID_HANDLE;
        goto LABEL_15;
      }
      EndShutdown(*a3, v12, v13);
    }
    v10 = 0;
    goto LABEL_15;
  }
  return result;
}
