/*
 * XREFs of SfnINCNTOUTSTRING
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
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?CopyOutputString@@YAXPEAU_CALLBACKSTATUS@@PEAU_LARGE_STRING@@IH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINCNTOUTSTRING(
        __int64 *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r12
  __int64 v12; // r15
  unsigned int v13; // eax
  unsigned __int64 v14; // rsi
  unsigned __int8 *v15; // rdi
  __int16 v16; // dx
  __int16 v17; // ax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG_PTR v24; // rdi
  __int64 v25; // rcx
  struct tagTHREADINFO *v27; // rax
  _WORD *v28; // rax
  unsigned __int16 v30; // [rsp+30h] [rbp-368h]
  unsigned int Destination[2]; // [rsp+38h] [rbp-360h] BYREF
  int v32; // [rsp+40h] [rbp-358h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-350h] BYREF
  int v34; // [rsp+50h] [rbp-348h]
  volatile void *Source; // [rsp+78h] [rbp-320h] BYREF
  unsigned __int8 *v36; // [rsp+80h] [rbp-318h]
  __int128 v37; // [rsp+88h] [rbp-310h] BYREF
  void (*v38)(void *); // [rsp+98h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-2F8h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-2E8h]
  __int128 v41; // [rsp+B8h] [rbp-2E0h] BYREF
  __int64 v42; // [rsp+C8h] [rbp-2D0h]
  unsigned __int8 v43[112]; // [rsp+F0h] [rbp-2A8h] BYREF
  unsigned __int8 v44[512]; // [rsp+160h] [rbp-238h] BYREF

  *(_QWORD *)Destination = a3;
  v34 = a7 & 1;
  memset_0(v43, 0, 0x68uLL);
  v36 = v43;
  Source = 0LL;
  v32 = 0;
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
  v13 = *(_DWORD *)(a4 + 4) & 0x7FFFFFFF;
  v14 = v13 + 2;
  if ( (unsigned int)v14 < v13 )
  {
    goto LABEL_26;
  }
  if ( *(int *)(a4 + 4) < 0 && (a7 & 1) == 0 )
  {
    v14 *= 2LL;
    if ( v14 > 0xFFFFFFFF )
    {
      goto LABEL_26;
    }
  }
  v15 = AllocCallbackMessage(104, 1u, (unsigned int)v14, v44, 0, 0x200uLL);
  v36 = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  PtiCurrent();
  v37 = 0LL;
  v38 = 0LL;
  if ( v15 != v43 && v15 != v44 )
  {
    v27 = PtiCurrent();
    *(_QWORD *)&v37 = *((_QWORD *)v27 + 47);
    *((_QWORD *)v27 + 47) = &v37;
    *((_QWORD *)&v37 + 1) = v15;
    v38 = Win32FreePool;
  }
  *((_QWORD *)v15 + 5) = v12;
  *((_DWORD *)v15 + 12) = a2;
  *((_QWORD *)v15 + 7) = *(_QWORD *)Destination;
  v16 = *(_WORD *)(a4 + 4) >> 1;
  if ( *(int *)(a4 + 4) < 0 )
  {
    v16 = *(_WORD *)(a4 + 4);
  }
  v30 = v16;
  v17 = -1;
  if ( v16 != -1 )
  {
    v17 = v16;
  }
  *((_WORD *)v15 + 40) = v17;
  *((_QWORD *)v15 + 8) = a5;
  *((_QWORD *)v15 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v15, v14, (void **)v15 + 11) < 0 )
  {
    goto LABEL_26;
  }
  *((_DWORD *)v15 + 24) = v14;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v18 = *((_QWORD *)v11 + 64);
  v41 = *(_OWORD *)(v18 + 64);
  RegionSize = *(_QWORD *)(v18 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  v19 = 0LL;
  if ( a1 )
  {
    v19 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v19;
  v20 = a1 ? *(_QWORD *)(a1[5] + 224) : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v20;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  EtwTraceBeginCallback(7LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v21 = KeUserModeCallback(7LL, (__int64)v15, *(unsigned int *)v15, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(7LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
  v23 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v23 + 64) = v41;
  *(_QWORD *)(v23 + 80) = RegionSize;
  if ( v21 < 0 || v32 != 24 )
  {
    goto LABEL_26;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v24 = *(_QWORD *)Destination;
  RegionSize = *(_QWORD *)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_27;
  }
  if ( !*(_QWORD *)Destination )
  {
    v28 = *(_WORD **)(a4 + 8);
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *v28 = 0;
    }
    else
    {
      *(_BYTE *)v28 = 0;
    }
    goto LABEL_27;
  }
  v41 = 0LL;
  v42 = 0LL;
  RtlCopyFromUser(&v41, Source, 0x18uLL);
  *(_OWORD *)BugCheckParameter3 = v41;
  v40 = v42;
  v25 = *((_QWORD *)PtiCurrent() + 68);
  if ( v25 && (*(_DWORD *)(v25 + 84) & 1) != 0 && *(_QWORD *)(v25 + 96) == a4 )
  {
LABEL_26:
    v24 = 0LL;
  }
  else
  {
    v24 = (unsigned int)CalcOutputStringSize(
                          (struct _CALLBACKSTATUS *)BugCheckParameter3,
                          v24,
                          *(_DWORD *)(a4 + 4) >> 31,
                          v34);
    RegionSize = v24;
    CopyOutputString((volatile void **)BugCheckParameter3, (struct _LARGE_STRING *)a4, v30, v34);
  }
LABEL_27:
  if ( v36 != v43 && v36 != v44 )
  {
    if ( *((_QWORD *)v36 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v36 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v37;
    ((void (__fastcall *)(_QWORD))v38)(*((_QWORD *)&v37 + 1));
  }
  return v24;
}
