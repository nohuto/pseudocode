/*
 * XREFs of SfnCOPYGLOBALDATA
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
 *     xxxRealDefWindowProc
 *     xxxSendMessageCallback
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1LeaveEnterUserCritIfAcquired@@QEAA@XZ
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnCOPYGLOBALDATA(_QWORD *a1, __int64 a2, __int64 a3, char *a4)
{
  struct tagTHREADINFO *v7; // rax
  struct tagTHREADINFO *v8; // r14
  __int64 v9; // rsi
  unsigned __int8 *result; // rax
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  PVOID *v21; // rdx
  int v22; // [rsp+30h] [rbp-318h] BYREF
  _QWORD Destination[6]; // [rsp+38h] [rbp-310h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-2E0h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-2D8h] BYREF
  __int128 v26; // [rsp+78h] [rbp-2D0h] BYREF
  void (*v27)(void *); // [rsp+88h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+90h] [rbp-2B8h] BYREF
  __int128 v29; // [rsp+B0h] [rbp-298h]
  _OWORD v30[3]; // [rsp+C0h] [rbp-288h] BYREF
  __int64 v31; // [rsp+F0h] [rbp-258h]
  unsigned __int8 v32[512]; // [rsp+100h] [rbp-248h] BYREF

  memset(v30, 0, sizeof(v30));
  v31 = 0LL;
  Source = 0LL;
  v22 = 0;
  v7 = PtiCurrent();
  v8 = v7;
  if ( a1 )
  {
    v9 = a1[5] - *((_QWORD *)v7 + 63);
  }
  else
  {
    v9 = 0LL;
  }
  result = AllocCallbackMessage(56, 1u, a3, v32, 1, 0x200uLL);
  v11 = result;
  Destination[5] = result;
  if ( result )
  {
    PtiCurrent();
    v26 = 0LL;
    v27 = 0LL;
    if ( v11 != (unsigned __int8 *)v30 && v11 != v32 )
    {
      v12 = PtiCurrent();
      *(_QWORD *)&v26 = *((_QWORD *)v12 + 47);
      *((_QWORD *)v12 + 47) = &v26;
      *((_QWORD *)&v26 + 1) = v11;
      v27 = Win32FreePool;
    }
    if ( !a4 )
    {
      goto LABEL_19;
    }
    *((_DWORD *)v11 + 10) = a3;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, a4, (unsigned int)a3, (void **)v11 + 6) < 0 )
    {
      goto LABEL_19;
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
    v14 = *((_QWORD *)v8 + 64);
    v29 = *(_OWORD *)(v14 + 64);
    RegionSize = *(_QWORD *)(v14 + 80);
    *(_QWORD *)(*((_QWORD *)v8 + 64) + 72LL) = v9;
    v15 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + 64) + 64LL) = v15;
    v16 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + 64) + 80LL) = v16;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v13);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v11 + 2) = 0LL;
    v17 = KeUserModeCallback(1LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v22);
    EtwTraceEndCallback(1LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
    v19 = *((_QWORD *)v8 + 64);
    *(_OWORD *)(v19 + 64) = v29;
    *(_QWORD *)(v19 + 80) = RegionSize;
    if ( v17 < 0 )
    {
      goto LABEL_19;
    }
    if ( v22 == 24 )
    {
      Destination[0] = 0LL;
      RtlCopyFromUser(Destination, Source, 8uLL);
      v20 = Destination[0];
      BugCheckParameter3[2] = Destination[0];
    }
    else
    {
LABEL_19:
      v20 = 0LL;
    }
    if ( v11 != (unsigned __int8 *)v30 && v11 != v32 )
    {
      v21 = (PVOID *)(v11 + 32);
      if ( *((_QWORD *)v11 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v21, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v26, (__int64)v21);
    }
    return (unsigned __int8 *)v20;
  }
  return result;
}
