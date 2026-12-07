/*
 * XREFs of SfnPOUTLPINT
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
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnPOUTLPINT(
        __int64 *a1,
        int a2,
        __int64 a3,
        void *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  unsigned __int8 *v11; // rbx
  struct tagTHREADINFO *v12; // rax
  struct tagTHREADINFO *v13; // r15
  __int64 v14; // r14
  unsigned __int64 v15; // rsi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v17; // rax
  void *v18; // r13
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // edi
  __int64 v24; // rdx
  __int64 v25; // rcx
  void *v26; // rdi
  PVOID *v27; // rdx
  void *Destination; // [rsp+30h] [rbp-358h] BYREF
  int v29; // [rsp+38h] [rbp-350h] BYREF
  unsigned __int8 *v30; // [rsp+40h] [rbp-348h]
  volatile void *Source; // [rsp+78h] [rbp-310h] BYREF
  SIZE_T Length; // [rsp+80h] [rbp-308h] BYREF
  __int128 v33; // [rsp+88h] [rbp-300h] BYREF
  volatile void *Address; // [rsp+98h] [rbp-2F0h]
  __int128 v35; // [rsp+A0h] [rbp-2E8h] BYREF
  void (*v36)(void *); // [rsp+B0h] [rbp-2D8h]
  __int64 v37; // [rsp+B8h] [rbp-2D0h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+C0h] [rbp-2C8h] BYREF
  unsigned __int8 v39[96]; // [rsp+E0h] [rbp-2A8h] BYREF
  unsigned __int8 v40[512]; // [rsp+140h] [rbp-248h] BYREF

  Destination = a4;
  memset_0(v39, 0, sizeof(v39));
  v11 = v39;
  Source = 0LL;
  v29 = 0;
  v12 = PtiCurrent();
  v13 = v12;
  if ( a1 )
  {
    v14 = a1[5] - *((_QWORD *)v12 + 63);
  }
  else
  {
    v14 = 0LL;
  }
  v15 = 4LL * (unsigned int)a3;
  if ( v15 > 0xFFFFFFFF )
  {
    goto LABEL_27;
  }
  Length = (unsigned int)v15;
  result = AllocCallbackMessage(96, 1u, (unsigned int)v15, v40, 0, 0x200uLL);
  v11 = result;
  v30 = result;
  if ( !result )
  {
    return result;
  }
  PtiCurrent();
  v35 = 0LL;
  v36 = 0LL;
  if ( v11 != v39 && v11 != v40 )
  {
    v17 = PtiCurrent();
    *(_QWORD *)&v35 = *((_QWORD *)v17 + 47);
    *((_QWORD *)v17 + 47) = &v35;
    *((_QWORD *)&v35 + 1) = v11;
    v36 = Win32FreePool;
  }
  *((_QWORD *)v11 + 5) = v14;
  *((_DWORD *)v11 + 12) = a2;
  *((_QWORD *)v11 + 7) = a3;
  *((_QWORD *)v11 + 8) = a5;
  *((_QWORD *)v11 + 9) = a6;
  if ( (a7 & 2) != 0 )
  {
    *((_DWORD *)v11 + 22) = v15;
    v18 = Destination;
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v11, (char *)Destination, (unsigned int)v15, (void **)v11 + 10) < 0 )
    {
      goto LABEL_27;
    }
  }
  else
  {
    if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v11, v15, (void **)v11 + 10) < 0 )
    {
      goto LABEL_27;
    }
    *((_DWORD *)v11 + 22) = v15;
    v18 = Destination;
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v20 = *((_QWORD *)v13 + 64);
  v33 = *(_OWORD *)(v20 + 64);
  v37 = *(_QWORD *)(v20 + 80);
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v21 = *a1;
  }
  else
  {
    v21 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 64LL) = v21;
  if ( a1 )
  {
    v22 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v22 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v13 + 64) + 80LL) = v22;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination, v19);
  EtwTraceBeginCallback(37LL);
  *((_QWORD *)v11 + 2) = 0LL;
  v23 = KeUserModeCallback(37LL, (__int64)v11, *(unsigned int *)v11, (__int64)&Source, (__int64)&v29);
  EtwTraceEndCallback(37LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v24);
  v25 = *((_QWORD *)v13 + 64);
  *(_OWORD *)(v25 + 64) = v33;
  *(_QWORD *)(v25 + 80) = v37;
  if ( v23 >= 0 && v29 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v26 = Destination;
    BugCheckParameter3[2] = (ULONG_PTR)Destination;
    if ( (_DWORD)v15 && (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (a7 & 2) == 0 )
    {
      v33 = 0LL;
      Address = 0LL;
      RtlCopyFromUser(&v33, Source, 0x18uLL);
      ProbeForRead(Address, Length, 4u);
      memmove(v18, (const void *)Address, Length);
    }
    goto LABEL_28;
  }
LABEL_27:
  v26 = 0LL;
LABEL_28:
  if ( v11 != v39 && v11 != v40 )
  {
    v27 = (PVOID *)(v11 + 32);
    if ( *((_QWORD *)v11 + 4) )
    {
      Length = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v27, &Length, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v35, (__int64)v27);
  }
  return (unsigned __int8 *)v26;
}
