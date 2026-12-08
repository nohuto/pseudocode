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
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  PVOID *v20; // rdx
  int v21; // [rsp+30h] [rbp-318h] BYREF
  _QWORD Destination[6]; // [rsp+38h] [rbp-310h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-2E0h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-2D8h] BYREF
  __int128 v25; // [rsp+78h] [rbp-2D0h] BYREF
  void (*v26)(void *); // [rsp+88h] [rbp-2C0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+90h] [rbp-2B8h] BYREF
  __int128 v28; // [rsp+B0h] [rbp-298h]
  _OWORD v29[3]; // [rsp+C0h] [rbp-288h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-258h]
  unsigned __int8 v31[512]; // [rsp+100h] [rbp-248h] BYREF

  memset(v29, 0, sizeof(v29));
  v30 = 0LL;
  Source = 0LL;
  v21 = 0;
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
  result = AllocCallbackMessage(56, 1u, a3, v31, 1, 0x200uLL);
  v11 = result;
  Destination[5] = result;
  if ( result )
  {
    PtiCurrent();
    v25 = 0LL;
    v26 = 0LL;
    if ( v11 != (unsigned __int8 *)v29 && v11 != v31 )
    {
      v12 = PtiCurrent();
      *(_QWORD *)&v25 = *((_QWORD *)v12 + 47);
      *((_QWORD *)v12 + 47) = &v25;
      *((_QWORD *)&v25 + 1) = v11;
      v26 = Win32FreePool;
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
    v13 = *((_QWORD *)v8 + 64);
    v28 = *(_OWORD *)(v13 + 64);
    RegionSize = *(_QWORD *)(v13 + 80);
    *(_QWORD *)(*((_QWORD *)v8 + 64) + 72LL) = v9;
    v14 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + 64) + 64LL) = v14;
    v15 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v8 + 64) + 80LL) = v15;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    EtwTraceBeginCallback(1LL);
    *((_QWORD *)v11 + 2) = 0LL;
    v16 = KeUserModeCallback(1LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v21);
    EtwTraceEndCallback(1LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
    v18 = *((_QWORD *)v8 + 64);
    *(_OWORD *)(v18 + 64) = v28;
    *(_QWORD *)(v18 + 80) = RegionSize;
    if ( v16 < 0 )
    {
      goto LABEL_19;
    }
    if ( v21 == 24 )
    {
      Destination[0] = 0LL;
      RtlCopyFromUser(Destination, Source, 8uLL);
      v19 = Destination[0];
      BugCheckParameter3[2] = Destination[0];
    }
    else
    {
LABEL_19:
      v19 = 0LL;
    }
    if ( v11 != (unsigned __int8 *)v29 && v11 != v31 )
    {
      v20 = (PVOID *)(v11 + 32);
      if ( *((_QWORD *)v11 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v20, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v25, (__int64)v20);
    }
    return (unsigned __int8 *)v19;
  }
  return result;
}
