/*
 * XREFs of SfnINLPHELPINFOSTRUCT
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxWrapCallWindowProc@@YA_JPEAUtagWND@@I_K_J1@Z
 *     xxxDefWindowProc
 *     xxxDispatchMessage
 *     xxxHkCallHook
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
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINLPHELPINFOSTRUCT(
        _QWORD *a1,
        unsigned int a2,
        __int64 a3,
        char *a4,
        __int64 a5,
        __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  __int64 v12; // r14
  unsigned __int8 *result; // rax
  unsigned __int8 *v14; // rbx
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdi
  PVOID *v23; // rdx
  int v24; // [rsp+30h] [rbp-328h] BYREF
  _QWORD Destination[6]; // [rsp+38h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-2F0h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-2E8h] BYREF
  __int128 v28; // [rsp+78h] [rbp-2E0h] BYREF
  void (*v29)(void *); // [rsp+88h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+90h] [rbp-2C8h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-2A8h]
  unsigned __int8 v32[96]; // [rsp+C0h] [rbp-298h] BYREF
  unsigned __int8 v33[512]; // [rsp+120h] [rbp-238h] BYREF

  memset_0(v32, 0, 0x58uLL);
  Source = 0LL;
  v24 = 0;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    v12 = a1[5] - *((_QWORD *)v10 + 63);
  }
  else
  {
    v12 = 0LL;
  }
  result = AllocCallbackMessage(88, 1u, *(unsigned int *)a4, v33, 1, 0x200uLL);
  v14 = result;
  Destination[5] = result;
  if ( result )
  {
    PtiCurrent();
    v28 = 0LL;
    v29 = 0LL;
    if ( v14 != v32 && v14 != v33 )
    {
      v15 = PtiCurrent();
      *(_QWORD *)&v28 = *((_QWORD *)v15 + 47);
      *((_QWORD *)v15 + 47) = &v28;
      *((_QWORD *)&v28 + 1) = v14;
      v29 = Win32FreePool;
    }
    *((_QWORD *)v14 + 5) = v12;
    *((_DWORD *)v14 + 12) = a2;
    *((_QWORD *)v14 + 7) = a3;
    *((_DWORD *)a4 + 3) = 0;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v14, a4, *(unsigned int *)a4, (void **)v14 + 8) < 0 )
    {
      goto LABEL_18;
    }
    *((_QWORD *)v14 + 9) = a5;
    *((_QWORD *)v14 + 10) = a6;
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
    v16 = *((_QWORD *)v11 + 64);
    v31 = *(_OWORD *)(v16 + 64);
    RegionSize = *(_QWORD *)(v16 + 80);
    *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
    v17 = a1 ? *a1 : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v17;
    v18 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
    *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v18;
    LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    EtwTraceBeginCallback(13LL);
    *((_QWORD *)v14 + 2) = 0LL;
    v19 = KeUserModeCallback(13LL, (__int64)v14, *(unsigned int *)v14, (__int64)&Source, (__int64)&v24);
    EtwTraceEndCallback(13LL);
    LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
    Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
    v21 = *((_QWORD *)v11 + 64);
    *(_OWORD *)(v21 + 64) = v31;
    *(_QWORD *)(v21 + 80) = RegionSize;
    if ( v19 < 0 )
    {
      goto LABEL_18;
    }
    if ( v24 == 24 )
    {
      Destination[0] = 0LL;
      RtlCopyFromUser(Destination, Source, 8uLL);
      v22 = Destination[0];
      BugCheckParameter3[2] = Destination[0];
    }
    else
    {
LABEL_18:
      v22 = 0LL;
    }
    if ( v14 != v32 && v14 != v33 )
    {
      v23 = (PVOID *)(v14 + 32);
      if ( *((_QWORD *)v14 + 4) )
      {
        RegionSize = 0LL;
        ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v23, &RegionSize, 0x8000u);
      }
      PopAndFreeAlwaysW32ThreadLock((__int64)&v28, (__int64)v23);
    }
    return (unsigned __int8 *)v22;
  }
  return result;
}
