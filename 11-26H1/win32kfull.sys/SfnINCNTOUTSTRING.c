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
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // edi
  __int64 v23; // rdx
  __int64 v24; // rcx
  ULONG_PTR v25; // rdi
  __int64 v26; // rcx
  struct tagTHREADINFO *v28; // rax
  _WORD *v29; // rax
  unsigned __int16 v31; // [rsp+30h] [rbp-368h]
  unsigned int Destination[2]; // [rsp+38h] [rbp-360h] BYREF
  int v33; // [rsp+40h] [rbp-358h] BYREF
  ULONG_PTR RegionSize; // [rsp+48h] [rbp-350h] BYREF
  int v35; // [rsp+50h] [rbp-348h]
  volatile void *Source; // [rsp+78h] [rbp-320h] BYREF
  unsigned __int8 *v37; // [rsp+80h] [rbp-318h]
  __int128 v38; // [rsp+88h] [rbp-310h] BYREF
  void (*v39)(void *); // [rsp+98h] [rbp-300h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+A0h] [rbp-2F8h] BYREF
  __int64 v41; // [rsp+B0h] [rbp-2E8h]
  __int128 v42; // [rsp+B8h] [rbp-2E0h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-2D0h]
  unsigned __int8 v44[112]; // [rsp+F0h] [rbp-2A8h] BYREF
  unsigned __int8 v45[512]; // [rsp+160h] [rbp-238h] BYREF

  *(_QWORD *)Destination = a3;
  v35 = a7 & 1;
  memset_0(v44, 0, 0x68uLL);
  v37 = v44;
  Source = 0LL;
  v33 = 0;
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
  v15 = AllocCallbackMessage(104, 1u, (unsigned int)v14, v45, 0, 0x200uLL);
  v37 = v15;
  if ( !v15 )
  {
    return 0LL;
  }
  PtiCurrent();
  v38 = 0LL;
  v39 = 0LL;
  if ( v15 != v44 && v15 != v45 )
  {
    v28 = PtiCurrent();
    *(_QWORD *)&v38 = *((_QWORD *)v28 + 47);
    *((_QWORD *)v28 + 47) = &v38;
    *((_QWORD *)&v38 + 1) = v15;
    v39 = Win32FreePool;
  }
  *((_QWORD *)v15 + 5) = v12;
  *((_DWORD *)v15 + 12) = a2;
  *((_QWORD *)v15 + 7) = *(_QWORD *)Destination;
  v16 = *(_WORD *)(a4 + 4) >> 1;
  if ( *(int *)(a4 + 4) < 0 )
  {
    v16 = *(_WORD *)(a4 + 4);
  }
  v31 = v16;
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
  v19 = *((_QWORD *)v11 + 64);
  v42 = *(_OWORD *)(v19 + 64);
  RegionSize = *(_QWORD *)(v19 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
  v20 = 0LL;
  if ( a1 )
  {
    v20 = *a1;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v20;
  v21 = a1 ? *(_QWORD *)(a1[5] + 224) : 0LL;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v21;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination, v18);
  EtwTraceBeginCallback(7LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v22 = KeUserModeCallback(7LL, (__int64)v15, *(unsigned int *)v15, (__int64)&Source, (__int64)&v33);
  EtwTraceEndCallback(7LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)Destination);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v23);
  v24 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v24 + 64) = v42;
  *(_QWORD *)(v24 + 80) = RegionSize;
  if ( v22 < 0 || v33 != 24 )
  {
    goto LABEL_26;
  }
  *(_QWORD *)Destination = 0LL;
  RtlCopyFromUser(Destination, Source, 8uLL);
  v25 = *(_QWORD *)Destination;
  RegionSize = *(_QWORD *)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 )
  {
    goto LABEL_27;
  }
  if ( !*(_QWORD *)Destination )
  {
    v29 = *(_WORD **)(a4 + 8);
    if ( *(int *)(a4 + 4) >= 0 )
    {
      *v29 = 0;
    }
    else
    {
      *(_BYTE *)v29 = 0;
    }
    goto LABEL_27;
  }
  v42 = 0LL;
  v43 = 0LL;
  RtlCopyFromUser(&v42, Source, 0x18uLL);
  *(_OWORD *)BugCheckParameter3 = v42;
  v41 = v43;
  v26 = *((_QWORD *)PtiCurrent() + 68);
  if ( v26 && (*(_DWORD *)(v26 + 84) & 1) != 0 && *(_QWORD *)(v26 + 96) == a4 )
  {
LABEL_26:
    v25 = 0LL;
  }
  else
  {
    v25 = (unsigned int)CalcOutputStringSize(
                          (struct _CALLBACKSTATUS *)BugCheckParameter3,
                          v25,
                          *(_DWORD *)(a4 + 4) >> 31,
                          v35);
    RegionSize = v25;
    CopyOutputString((volatile void **)BugCheckParameter3, (struct _LARGE_STRING *)a4, v31, v35);
  }
LABEL_27:
  if ( v37 != v44 && v37 != v45 )
  {
    if ( *((_QWORD *)v37 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v37 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v38;
    ((void (__fastcall *)(_QWORD))v39)(*((_QWORD *)&v38 + 1));
  }
  return v25;
}
