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
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rsi
  void **v25; // r9
  unsigned int v26; // r8d
  CHAR *v27; // rdx
  size_t v28; // r8
  int v29; // eax
  struct tagTHREADINFO *v30; // rax
  ULONG_PTR Destination; // [rsp+30h] [rbp-338h] BYREF
  int v32; // [rsp+38h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-328h] BYREF
  int *v34; // [rsp+48h] [rbp-320h]
  int v35; // [rsp+50h] [rbp-318h]
  volatile void *Source; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v37; // [rsp+80h] [rbp-2E8h] BYREF
  void (*v38)(void *); // [rsp+90h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+98h] [rbp-2D0h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-2B0h]
  int v41; // [rsp+D0h] [rbp-298h] BYREF
  char v42[92]; // [rsp+D4h] [rbp-294h] BYREF
  unsigned __int8 v43[512]; // [rsp+130h] [rbp-238h] BYREF
  int v44; // [rsp+3A0h] [rbp+38h]

  RegionSize = a3;
  v35 = a2;
  v44 = a7 & 1;
  memset_0(&v41, 0, 0x58uLL);
  v9 = (unsigned __int8 *)&v41;
  Source = 0LL;
  v32 = 0;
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
  if ( a4 && (MmIsKernelAddress(a4[1]) || *((_DWORD *)a4 + 1) >> 31 != v44) )
  {
    v12 = 1;
    v13 = (unsigned int)(*(_DWORD *)a4 + 2);
    if ( (unsigned int)v13 < *(_DWORD *)a4 )
    {
      goto LABEL_40;
    }
    if ( *((int *)a4 + 1) < 0 && !v44 )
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
    v9 = AllocCallbackMessage(88, v12, (unsigned int)v13, v43, 1, 0x200uLL);
    v34 = (int *)v9;
    if ( !v9 )
    {
      return 0LL;
    }
  }
  else
  {
    v9 = (unsigned __int8 *)&v41;
    v34 = &v41;
    memset_0(v42, 0, 0x54uLL);
    v41 = 88;
  }
  PtiCurrent();
  v37 = 0LL;
  v38 = 0LL;
  if ( v9 != (unsigned __int8 *)&v41 && v9 != v43 )
  {
    v30 = PtiCurrent();
    *(_QWORD *)&v37 = *((_QWORD *)v30 + 47);
    *((_QWORD *)v30 + 47) = &v37;
    *((_QWORD *)&v37 + 1) = v9;
    v38 = Win32FreePool;
  }
  v14 = Destination;
  *((_QWORD *)v9 + 5) = Destination;
  *((_DWORD *)v9 + 12) = v35;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v12 )
  {
    v25 = (void **)(v9 + 80);
    v26 = *(_DWORD *)a4;
    v27 = (CHAR *)a4[1];
    if ( *((int *)a4 + 1) < 0 )
    {
      if ( v44 )
      {
        v28 = v26 + 1;
        goto LABEL_28;
      }
      v29 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, v27, 2 * v26 + 2, v25);
    }
    else
    {
      if ( !v44 )
      {
        v28 = v26 + 2;
LABEL_28:
        v29 = CaptureCallbackData((struct _CAPTUREBUF *)v9, v27, v28, v25);
        goto LABEL_29;
      }
      v29 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, (PCWCH)v27, (PCWCH)((v26 >> 1) + 1), v25, 0);
    }
LABEL_29:
    if ( v29 < 0 )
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
  v17 = *((_QWORD *)v11 + 64);
  v40 = *(_OWORD *)(v17 + 64);
  Destination = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v14;
  if ( a1 )
  {
    v18 = *a1;
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v18;
  if ( a1 )
  {
    v19 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v19 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v19;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v16);
  EtwTraceBeginCallback(27LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v20 = KeUserModeCallback(27LL, (__int64)v9, *(unsigned int *)v9, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(27LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v22 + 64) = v40;
  *(_QWORD *)(v22 + 80) = Destination;
  if ( v20 >= 0 && v32 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v23 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_23;
  }
LABEL_40:
  v23 = 0LL;
LABEL_23:
  if ( v9 != (unsigned __int8 *)&v41 && v9 != v43 )
  {
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v9 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v37;
    ((void (__fastcall *)(_QWORD))v38)(*((_QWORD *)&v37 + 1));
  }
  return v23;
}
