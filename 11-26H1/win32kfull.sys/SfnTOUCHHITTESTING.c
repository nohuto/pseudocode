/*
 * XREFs of SfnTOUCHHITTESTING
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

__int64 __fastcall SfnTOUCHHITTESTING(_QWORD *a1, int a2, __int64 a3, char *a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r14
  __int64 v12; // rsi
  unsigned __int8 *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdi
  struct tagTHREADINFO *v23; // rax
  PVOID *v24; // rdx
  int v25; // [rsp+30h] [rbp-328h] BYREF
  _QWORD Destination[6]; // [rsp+38h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+68h] [rbp-2F0h] BYREF
  volatile void *Source; // [rsp+70h] [rbp-2E8h] BYREF
  __int128 v29; // [rsp+78h] [rbp-2E0h] BYREF
  void (*v30)(void *); // [rsp+88h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+90h] [rbp-2C8h] BYREF
  __int128 v32; // [rsp+B0h] [rbp-2A8h]
  unsigned __int8 v33[96]; // [rsp+C0h] [rbp-298h] BYREF
  unsigned __int8 v34[512]; // [rsp+120h] [rbp-238h] BYREF

  memset_0(v33, 0, 0x58uLL);
  Source = 0LL;
  v25 = 0;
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
  v13 = AllocCallbackMessage(88, 1u, 48LL, v34, 1, 0x200uLL);
  Destination[5] = v13;
  if ( !v13 )
  {
    return 0LL;
  }
  PtiCurrent();
  v29 = 0LL;
  v30 = 0LL;
  if ( v13 != v33 && v13 != v34 )
  {
    v23 = PtiCurrent();
    *(_QWORD *)&v29 = *((_QWORD *)v23 + 47);
    *((_QWORD *)v23 + 47) = &v29;
    *((_QWORD *)&v29 + 1) = v13;
    v30 = Win32FreePool;
  }
  *((_QWORD *)v13 + 5) = v12;
  *((_DWORD *)v13 + 12) = a2;
  *((_QWORD *)v13 + 7) = a3;
  if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v13, a4, 0x30uLL, (void **)v13 + 8) < 0 )
  {
    goto LABEL_13;
  }
  *((_QWORD *)v13 + 9) = a5;
  *((_QWORD *)v13 + 10) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v11 + 64);
  v32 = *(_OWORD *)(v15 + 64);
  RegionSize = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  v16 = a1 ? *a1 : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v16;
  v17 = a1 ? *(_QWORD *)(a1[5] + 224LL) : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v14);
  EtwTraceBeginCallback(115LL);
  *((_QWORD *)v13 + 2) = 0LL;
  v18 = KeUserModeCallback(115LL, (__int64)v13, *(unsigned int *)v13, (__int64)&Source, (__int64)&v25);
  EtwTraceEndCallback(115LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v20 + 64) = v32;
  *(_QWORD *)(v20 + 80) = RegionSize;
  if ( v18 < 0 )
  {
    goto LABEL_13;
  }
  if ( v25 == 24 )
  {
    Destination[0] = 0LL;
    RtlCopyFromUser(Destination, Source, 8uLL);
    v21 = Destination[0];
    BugCheckParameter3[2] = Destination[0];
  }
  else
  {
LABEL_13:
    v21 = 0LL;
  }
  if ( v13 != v33 && v13 != v34 )
  {
    v24 = (PVOID *)(v13 + 32);
    if ( *((_QWORD *)v13 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v24, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v29, (__int64)v24);
  }
  return v21;
}
