/*
 * XREFs of SfnINSTRINGNULL
 * Callers:
 *     ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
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
 *     ?CaptureAnsiCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAXH@Z
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?CaptureUnicodeCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINSTRINGNULL(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        const void **a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int8 *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r13
  unsigned int v12; // r12d
  unsigned __int64 v13; // r14
  ULONG_PTR v14; // r14
  const void *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rsi
  void **v24; // r9
  unsigned int v25; // r8d
  CHAR *v26; // rdx
  size_t v27; // r8
  int v28; // eax
  struct tagTHREADINFO *v29; // rax
  ULONG_PTR Destination; // [rsp+30h] [rbp-338h] BYREF
  int v31; // [rsp+38h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-328h] BYREF
  int *v33; // [rsp+48h] [rbp-320h]
  int v34; // [rsp+50h] [rbp-318h]
  volatile void *Source; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v36; // [rsp+80h] [rbp-2E8h] BYREF
  void (*v37)(void *); // [rsp+90h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+98h] [rbp-2D0h] BYREF
  __int128 v39; // [rsp+B8h] [rbp-2B0h]
  int v40; // [rsp+D0h] [rbp-298h] BYREF
  char v41[92]; // [rsp+D4h] [rbp-294h] BYREF
  unsigned __int8 v42[512]; // [rsp+130h] [rbp-238h] BYREF
  int v43; // [rsp+3A0h] [rbp+38h]

  RegionSize = a3;
  v34 = a2;
  v43 = a7 & 1;
  memset_0(&v40, 0, 0x58uLL);
  v9 = (unsigned __int8 *)&v40;
  Source = 0LL;
  v31 = 0;
  v10 = PtiCurrent();
  v11 = v10;
  if ( a1 )
  {
    Destination = a1[5] - *((_QWORD *)v10 + 63);
  }
  else
  {
    Destination = 0LL;
  }
  v12 = 0;
  LODWORD(v13) = 0;
  if ( a4 && (MmIsKernelAddress(a4[1]) || *((_DWORD *)a4 + 1) >> 31 != v43) )
  {
    v12 = 1;
    v13 = (unsigned int)(*(_DWORD *)a4 + 2);
    if ( (unsigned int)v13 < *(_DWORD *)a4 )
    {
      goto LABEL_40;
    }
    if ( *((int *)a4 + 1) < 0 && !v43 )
    {
      v13 *= 2LL;
      if ( v13 > 0xFFFFFFFF )
      {
        goto LABEL_40;
      }
    }
  }
  if ( v12 )
  {
    v9 = AllocCallbackMessage(88, v12, (unsigned int)v13, v42, 1, 0x200uLL);
    v33 = (int *)v9;
    if ( !v9 )
    {
      return 0LL;
    }
  }
  else
  {
    v9 = (unsigned __int8 *)&v40;
    v33 = &v40;
    memset_0(v41, 0, 0x54uLL);
    v40 = 88;
  }
  PtiCurrent();
  v36 = 0LL;
  v37 = 0LL;
  if ( v9 != (unsigned __int8 *)&v40 && v9 != v42 )
  {
    v29 = PtiCurrent();
    *(_QWORD *)&v36 = *((_QWORD *)v29 + 47);
    *((_QWORD *)v29 + 47) = &v36;
    *((_QWORD *)&v36 + 1) = v9;
    v37 = Win32FreePool;
  }
  v14 = Destination;
  *((_QWORD *)v9 + 5) = Destination;
  *((_DWORD *)v9 + 12) = v34;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v12 )
  {
    v24 = (void **)(v9 + 80);
    v25 = *(_DWORD *)a4;
    v26 = (CHAR *)a4[1];
    if ( *((int *)a4 + 1) < 0 )
    {
      if ( v43 )
      {
        v27 = v25 + 1;
        goto LABEL_28;
      }
      v28 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, v26, 2 * v25 + 2, v24);
    }
    else
    {
      if ( !v43 )
      {
        v27 = v25 + 2;
LABEL_28:
        v28 = CaptureCallbackData((struct _CAPTUREBUF *)v9, v26, v27, v24);
        goto LABEL_29;
      }
      v28 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, (PCWCH)v26, (PCWCH)((v25 >> 1) + 1), v24, 0);
    }
LABEL_29:
    if ( v28 < 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_14;
  }
  if ( a4 )
  {
    v15 = a4[1];
  }
  else
  {
    v15 = 0LL;
  }
  *((_QWORD *)v9 + 10) = v15;
LABEL_14:
  *((_QWORD *)v9 + 8) = a5;
  *((_QWORD *)v9 + 9) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v11 + 64);
  v39 = *(_OWORD *)(v16 + 64);
  Destination = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v19 = KeUserModeCallback(27LL, (__int64)v9, *(unsigned int *)v9, (__int64)&Source, (__int64)&v31);
  EtwTraceEndCallback(27LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v21 + 64) = v39;
  *(_QWORD *)(v21 + 80) = Destination;
  if ( v19 >= 0 && v31 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_23;
  }
LABEL_40:
  v22 = 0LL;
LABEL_23:
  if ( v9 != (unsigned __int8 *)&v40 && v9 != v42 )
  {
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v9 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v36;
    ((void (__fastcall *)(_QWORD))v37)(*((_QWORD *)&v36 + 1));
  }
  return v22;
}
