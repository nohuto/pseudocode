/*
 * XREFs of xxxSetProcessWindowStation
 * Callers:
 *     EditionSetProcessWindowStationEntryPoint
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDisownClipboard@@YAXPEAUtagWND@@@Z
 *     PopAndFreeAlwaysW32ThreadLock
 *     SetLastNtError
 *     UserSetLastError
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall xxxSetProcessWindowStation(HANDLE SourceHandle, __int64 a2, __int64 a3, __int64 a4)
{
  _KTHREAD *CurrentThread; // rbx
  int v5; // r15d
  KPROCESSOR_MODE v6; // r13
  __int64 CurrentProcess; // rsi
  PEPROCESS ThreadProcess; // rax
  __int64 ProcessWin32Process; // rax
  __int64 v11; // rdi
  int v12; // eax
  _BYTE *v13; // r14
  unsigned int v14; // ebx
  __int64 result; // rax
  struct tagTHREADINFO *v16; // rax
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  PVOID *v26; // rbx
  PVOID *v27; // rdx
  _QWORD *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  void *ProcessWin32WindowStation; // rbx
  int v32; // eax
  unsigned int v33; // edx
  int v34; // eax
  BOOLEAN v35; // al
  unsigned int v36; // edx
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+40h] [rbp-40h] BYREF
  PVOID Object; // [rsp+48h] [rbp-38h] BYREF
  HANDLE TargetHandle; // [rsp+50h] [rbp-30h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v41[3]; // [rsp+68h] [rbp-18h] BYREF
  PVOID v42; // [rsp+C8h] [rbp+48h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = a3;
  v6 = a2;
  CurrentProcess = PsGetCurrentProcess(SourceHandle, a2, a3, a4);
  TargetHandle = 0LL;
  HandleInformation = 0LL;
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  ProcessWin32Process = PsGetProcessWin32Process((__int64)ThreadProcess);
  v11 = ProcessWin32Process;
  if ( ProcessWin32Process )
  {
    v11 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL) & ProcessWin32Process;
  }
  Object = 0LL;
  v12 = ObReferenceObjectByHandle(SourceHandle, 0, ExWindowStationObjectType, v6, &Object, &HandleInformation);
  v13 = Object;
  v14 = v12;
  if ( v12 < 0 )
  {
    SetLastNtError(v12);
    return v14;
  }
  v16 = PtiCurrent();
  v41[0] = *((_QWORD *)v16 + 47);
  *((_QWORD *)v16 + 47) = v41;
  v17 = *(_DWORD *)v13;
  v41[2] = UserDereferenceObject;
  v41[1] = v13;
  if ( v17 != (unsigned int)W32GetCurrentWin32kSessionId() )
  {
    UserSetLastError(87);
    v14 = -1073741811;
LABEL_33:
    PopAndFreeAlwaysW32ThreadLock((__int64)v41, v18);
    return v14;
  }
  if ( v11 )
  {
    v19 = *(_QWORD *)(v11 + 672);
    if ( v19 )
    {
      if ( (_BYTE *)v19 != v13 )
      {
        v20 = *(_QWORD *)(v19 + 80);
        if ( v20 && *(_QWORD *)(*(_QWORD *)(v20 + 16) + 456LL) == v11 )
        {
          if ( v5 )
          {
            HMAssignmentUnlock(v19 + 80);
          }
          else
          {
            Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(BugCheckParameter3, v20);
            xxxDisownClipboard(*(struct tagWND **)(*(_QWORD *)(v11 + 672) + 80LL));
            Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v21);
          }
        }
        v22 = *(_QWORD *)(v11 + 672) + 64LL;
        if ( *(_QWORD *)v22 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v22 + 16LL) + 456LL) == v11 )
        {
          HMAssignmentUnlock(v22);
          *(_QWORD *)(*(_QWORD *)(v11 + 672) + 48LL) = 0LL;
        }
        v23 = *(_QWORD *)(v11 + 672);
        v24 = *(_QWORD *)(v23 + 48);
        if ( v24 && *(_QWORD *)(v24 + 456) == v11 )
        {
          *(_QWORD *)(v23 + 48) = 0LL;
        }
        v25 = *(_QWORD *)(v11 + 672) + 72LL;
        if ( *(_QWORD *)v25 && *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v25 + 16LL) + 456LL) == v11 )
        {
          HMAssignmentUnlock(v25);
        }
        v26 = (PVOID *)(*(_QWORD *)(v11 + 672) + 120LL);
        while ( 1 )
        {
          v28 = *v26;
          if ( !*v26 )
          {
            break;
          }
          v27 = (PVOID *)(v28 + 30);
          if ( *(_QWORD *)(v28[2] + 456LL) == v11 )
          {
            v42 = *v26;
            *v26 = *v27;
            *v27 = 0LL;
            *((_DWORD *)v42 + 95) &= ~0x800000u;
            HMAssignmentUnlock((__int64)&v42);
          }
          else
          {
            v26 = (PVOID *)(v28 + 30);
          }
        }
      }
    }
  }
  if ( *(HANDLE *)(v11 + 680) != SourceHandle )
  {
    if ( !(unsigned int)SetHandleFlag((__int64)SourceHandle, 1LL, 1LL) )
    {
      v14 = -1073741801;
      goto LABEL_33;
    }
    v29 = *(_QWORD *)(v11 + 680);
    if ( v29 )
    {
      SetHandleFlag(v29, 1LL, 0LL);
    }
  }
  LockObjectAssignment(v11 + 672, (__int64)v13);
  PopAndFreeAlwaysW32ThreadLock((__int64)v41, v30);
  *(_QWORD *)(v11 + 680) = SourceHandle;
  ProcessWin32WindowStation = (void *)PsGetProcessWin32WindowStation(CurrentProcess);
  if ( ProcessWin32WindowStation )
  {
    v42 = 0LL;
    if ( ObReferenceObjectByHandle(ProcessWin32WindowStation, 0, ExWindowStationObjectType, v6, &v42, 0LL) < 0 )
    {
      PsSetProcessWindowStation(CurrentProcess, 0LL);
    }
    else
    {
      if ( v13 != v42 )
      {
        ObCloseHandle(ProcessWin32WindowStation, 1);
        PsSetProcessWindowStation(CurrentProcess, 0LL);
      }
      ObfDereferenceObject(v42);
    }
  }
  if ( !PsGetProcessWin32WindowStation(CurrentProcess)
    && ZwDuplicateObject(
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         SourceHandle,
         (HANDLE)0xFFFFFFFFFFFFFFFFLL,
         &TargetHandle,
         0,
         0,
         2u) >= 0 )
  {
    PsSetProcessWindowStation(CurrentProcess, (__int64)TargetHandle);
  }
  *(_DWORD *)(v11 + 688) = HandleInformation.GrantedAccess;
  v32 = *(_DWORD *)(v11 + 12);
  v33 = v32 & 0xFFFBFFFF;
  v34 = v32 | 0x40000;
  if ( (v13[32] & 4) == 0 )
  {
    v33 = v34;
  }
  *(_DWORD *)(v11 + 12) = v33;
  v35 = RtlAreAllAccessesGranted(HandleInformation.GrantedAccess, 0x200u);
  v36 = *(_DWORD *)(v11 + 12) | 0x10;
  if ( !v35 )
  {
    v36 = *(_DWORD *)(v11 + 12) & 0xFFFFFFEF;
  }
  result = 0LL;
  *(_DWORD *)(v11 + 12) = v36;
  return result;
}
