/*
 * XREFs of xxxQueryInformationThread
 * Callers:
 *     NtUserQueryInformationThread
 * Callees:
 *     ??0Win32RawLockedW32Thread@@QEAA@PEAU_W32THREAD@@@Z
 *     ?AppModelPolicy_GetPolicy_Internal@@YAJPEAXW4AppModelPolicy_Type@@PEAW4AppModelPolicy_PolicyValue@@PEAU_PS_PKG_CLAIM@@PEA_K@Z
 *     ?IsProcessUserService@@YA_NPEAU_EPROCESS@@PEAX@Z
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     GetTaskName
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PopAndFreeW32ThreadLock
 *     W32GetCurrentWin32kSessionId
 *     W32GetThreadWin32Thread
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 */

NTSTATUS __fastcall xxxQueryInformationThread(void *a1, int a2, unsigned int *a3, unsigned int a4)
{
  unsigned __int64 v4; // r13
  NTSTATUS result; // eax
  NTSTATUS v8; // r14d
  PEPROCESS ThreadProcess; // rax
  int v10; // ebx
  __int64 ThreadWin32Thread; // rbx
  NTSTATUS v12; // edi
  unsigned int v13; // eax
  _KTHREAD *v14; // rcx
  unsigned int v15; // r13d
  PEPROCESS v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdi
  int v19; // eax
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // rax
  int ProcessSessionId; // ebx
  __int64 v24; // r14
  __int64 ProcessWin32Process; // rax
  __int64 v26; // rbx
  int v27; // eax
  __int64 v28; // rdx
  PACCESS_TOKEN v29; // r14
  unsigned int v30; // r15d
  int v31; // eax
  unsigned __int64 v32; // rcx
  __int64 i; // rbx
  int v34; // r15d
  int v35; // r15d
  int v36; // r15d
  struct tagTHREADINFO *v37; // r15
  PVOID *v38; // rsi
  __int64 v39; // rdx
  HANDLE ThreadId; // rax
  __int64 v41; // rcx
  PVOID Object; // [rsp+40h] [rbp-40h] BYREF
  PETHREAD Thread; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int64 v44; // [rsp+50h] [rbp-30h] BYREF
  _PS_PKG_CLAIM v45; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v46[16]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v47; // [rsp+70h] [rbp-10h]
  int v48; // [rsp+B8h] [rbp+38h] BYREF

  v4 = a4;
  Object = 0LL;
  Thread = 0LL;
  if ( a2 == 11 )
  {
    result = ObReferenceObjectByHandleWithTag(a1, 0x400u, (POBJECT_TYPE)PsProcessType, 1, 'GrsU', &Object, 0LL);
    v12 = result;
    if ( result < 0 )
    {
      return result;
    }
    ProcessSessionId = PsGetProcessSessionIdEx((__int64)Object);
    if ( ProcessSessionId != (unsigned int)W32GetCurrentWin32kSessionId() )
    {
      v48 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4592);
    }
    goto LABEL_30;
  }
  result = ObReferenceObjectByHandleWithTag(a1, 0x40u, (POBJECT_TYPE)PsThreadType, 1, 'GrsU', (PVOID *)&Thread, 0LL);
  v8 = result;
  if ( result < 0 )
  {
    return result;
  }
  ThreadProcess = PsGetThreadProcess(Thread);
  v10 = PsGetProcessSessionIdEx((__int64)ThreadProcess);
  if ( v10 != (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    v48 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4608);
  }
  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)Thread);
  v12 = v8;
  v13 = 0;
  if ( a2 )
  {
    v34 = a2 - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        v36 = v35 - 2;
        if ( v36 )
        {
          if ( v36 != 7 )
          {
            v12 = STATUS_INVALID_INFO_CLASS;
            goto LABEL_19;
          }
LABEL_30:
          v24 = 0LL;
          ProcessWin32Process = PsGetProcessWin32Process((__int64)Object);
          v26 = ProcessWin32Process;
          if ( ProcessWin32Process && *(_QWORD *)ProcessWin32Process )
          {
            v27 = *(_DWORD *)(ProcessWin32Process + 276);
            if ( (v27 & 0xC0) == 0 )
            {
              *(_DWORD *)(v26 + 276) = v27 & 0xFFFFFF3F | 0x40;
              v29 = PsReferencePrimaryToken((PEPROCESS)Object);
              if ( v29 )
              {
                v48 = 0;
                v44 = 0LL;
                v45 = 0LL;
                if ( (int)AppModelPolicy_GetPolicy_Internal(v29, v28, &v48, &v45, &v44) >= 0 && v48 == 65537 )
                {
                  *(_DWORD *)(v26 + 276) = *(_DWORD *)(v26 + 276) & 0xFFFFFF3F | 0x80;
                }
                else if ( IsProcessUserService((struct _EPROCESS *)Object, v29) )
                {
                  *(_DWORD *)(v26 + 276) |= 0xC0u;
                }
                ObfDereferenceObject(v29);
              }
            }
            v24 = v26;
          }
          v30 = 0;
          if ( (unsigned int)v4 < 8 )
          {
            v12 = STATUS_INVALID_PARAMETER;
          }
          else if ( v24 && (v31 = *(_DWORD *)(v24 + 392)) != 0 )
          {
            v32 = 8LL * (unsigned int)(v31 + 1);
            if ( v32 > v4 )
            {
              *(_QWORD *)a3 = v32;
              v12 = STATUS_NO_MEMORY;
            }
            else
            {
              for ( i = *(_QWORD *)(v24 + 344); i; i = *(_QWORD *)(i + 696) )
              {
                ThreadId = PsGetThreadId(*(PETHREAD *)i);
                v41 = v30++;
                *(_QWORD *)&a3[2 * v41] = ThreadId;
              }
              *(_QWORD *)&a3[2 * v30] = 0LL;
            }
          }
          else
          {
            *(_QWORD *)a3 = 0LL;
          }
          goto LABEL_19;
        }
        if ( ThreadWin32Thread )
        {
          v13 = IsThreadHungTimeCheck((const struct tagTHREADINFO *)ThreadWin32Thread, *a3);
        }
LABEL_75:
        *a3 = v13;
        goto LABEL_19;
      }
      if ( ThreadWin32Thread )
      {
        GetTaskName(ThreadWin32Thread, a3, v4);
        goto LABEL_19;
      }
    }
    else if ( ThreadWin32Thread )
    {
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)(ThreadWin32Thread + 520), 0, 0);
      goto LABEL_75;
    }
    v12 = STATUS_INVALID_HANDLE;
    goto LABEL_19;
  }
  v14 = Thread;
  v15 = a3[3] & 0x800;
  *(_OWORD *)a3 = 0LL;
  v16 = PsGetThreadProcess(v14);
  v17 = PsGetProcessWin32Process((__int64)v16);
  v18 = v17;
  if ( v17 && *(_QWORD *)v17 )
  {
    if ( (*(_DWORD *)(v17 + 276) & 0xC0) == 0 )
    {
      v48 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4743);
    }
    v19 = *(_DWORD *)(v18 + 276) & 0xC0;
    if ( v19 == 192 || v19 == 128 && !v15 )
    {
      a3[2] = 1;
      goto LABEL_26;
    }
    if ( ThreadWin32Thread )
    {
      v20 = *(_QWORD *)(ThreadWin32Thread + 488);
      if ( v20 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(v20 + 40) + 32LL) & 4) == 0 )
        {
          v21 = *(__int64 **)(*(_QWORD *)(v20 + 8) + 24LL);
          if ( v21 )
          {
            v22 = *v21;
          }
          else
          {
            v22 = 0LL;
          }
          *(_QWORD *)a3 = v22;
        }
        v12 = v8;
        if ( *(_DWORD *)(ThreadWin32Thread + 932) )
        {
          a3[3] |= 1u;
          v37 = PtiCurrent();
          if ( *((_QWORD *)v37 + 61) != *(_QWORD *)(ThreadWin32Thread + 488) )
          {
            Win32RawLockedW32Thread::Win32RawLockedW32Thread(
              (Win32RawLockedW32Thread *)v46,
              (struct _W32THREAD *)ThreadWin32Thread);
            v38 = (PVOID *)(a3 + 4);
            if ( !*((_QWORD *)v37 + 61) || (v12 = xxxRestoreCsrssThreadDesktop((__int64 *)v38, 0), v12 >= 0) )
            {
              v12 = xxxSetCsrssThreadDesktop(*(_DWORD **)(ThreadWin32Thread + 488), v38);
            }
            if ( v47 != -1 )
            {
              PopAndFreeW32ThreadLock((__int64)v46, v39);
            }
          }
        }
        goto LABEL_19;
      }
    }
  }
  a3[2] = 2;
LABEL_26:
  v12 = v8;
LABEL_19:
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'GrsU');
  }
  if ( Thread )
  {
    ObfDereferenceObjectWithTag(Thread, 'GrsU');
  }
  return v12;
}
