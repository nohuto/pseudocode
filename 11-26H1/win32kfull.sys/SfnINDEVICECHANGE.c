/*
 * XREFs of SfnINDEVICECHANGE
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
 *     ?CaptureCallbackData@@YAJPEAU_CAPTUREBUF@@PEAXKPEAPEAX@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnINDEVICECHANGE(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  __int64 v9; // rbx
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r13
  __int64 v12; // r15
  unsigned int v13; // r12d
  ULONG_PTR v14; // rcx
  unsigned int *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rsi
  __int64 v25; // rax
  struct tagTHREADINFO *v26; // rax
  ULONG_PTR Destination; // [rsp+30h] [rbp-338h] BYREF
  int v28; // [rsp+38h] [rbp-330h] BYREF
  _BYTE *v29; // [rsp+40h] [rbp-328h]
  ULONG_PTR v30[5]; // [rsp+48h] [rbp-320h] BYREF
  ULONG_PTR RegionSize; // [rsp+70h] [rbp-2F8h] BYREF
  volatile void *Source; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v33; // [rsp+80h] [rbp-2E8h] BYREF
  void (*v34)(void *); // [rsp+90h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+98h] [rbp-2D0h] BYREF
  __int128 v36; // [rsp+B8h] [rbp-2B0h]
  _BYTE v37[96]; // [rsp+D0h] [rbp-298h] BYREF
  _BYTE v38[512]; // [rsp+130h] [rbp-238h] BYREF
  int v39; // [rsp+3A0h] [rbp+38h]

  v30[0] = a3;
  LODWORD(Destination) = a2;
  v39 = a7 & 1;
  v9 = (unsigned __int16)a3 & 0x8000;
  memset_0(v37, 0, sizeof(v37));
  Source = 0LL;
  v28 = 0;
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
  v13 = 0;
  if ( v9 && a4 && MmIsKernelAddress(a4) )
  {
    v13 = *a4;
  }
  v14 = (v13 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
  RegionSize = v14;
  if ( v14 > 0x800 )
  {
    v25 = Win32AllocPoolWithQuotaZInit(104LL, 1667461973LL);
    v15 = (unsigned int *)v25;
    v29 = (_BYTE *)v25;
    if ( v25 )
    {
      *(_QWORD *)(v25 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v25 + 32), 0LL, &RegionSize, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v15 + 2) = *((_QWORD *)v15 + 4);
        *v15 = 104;
        goto LABEL_8;
      }
      Win32FreePool(v15);
    }
    return 0LL;
  }
  if ( v14 + 104 > 0x200 )
  {
    v15 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v14 + 104), 1667461973LL);
    v29 = v15;
    if ( v15 )
    {
      goto LABEL_7;
    }
    return 0LL;
  }
  v15 = (unsigned int *)v38;
  v29 = v38;
  memset_0(v38, 0, sizeof(v38));
LABEL_7:
  *((_QWORD *)v15 + 2) = v15 + 26;
  *((_QWORD *)v15 + 4) = 0LL;
  *v15 = RegionSize + 104;
LABEL_8:
  *(_QWORD *)(v15 + 1) = (unsigned int)RegionSize;
  v15[6] = 96;
  PtiCurrent();
  v33 = 0LL;
  v34 = 0LL;
  if ( v15 != (unsigned int *)v37 && v15 != (unsigned int *)v38 )
  {
    v26 = PtiCurrent();
    *(_QWORD *)&v33 = *((_QWORD *)v26 + 47);
    *((_QWORD *)v26 + 47) = &v33;
    *((_QWORD *)&v33 + 1) = v15;
    v34 = Win32FreePool;
  }
  *((_QWORD *)v15 + 5) = v12;
  v15[12] = Destination;
  *((_QWORD *)v15 + 7) = v30[0];
  if ( v13 )
  {
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v15, (char *)a4, *a4, (void **)v15 + 10) < 0 )
    {
      goto LABEL_31;
    }
  }
  else
  {
    *((_QWORD *)v15 + 10) = a4;
  }
  v15[22] = v39;
  *((_QWORD *)v15 + 8) = a5;
  *((_QWORD *)v15 + 9) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v11 + 64);
  v36 = *(_OWORD *)(v17 + 64);
  Destination = *(_QWORD *)(v17 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v12;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30, v16);
  EtwTraceBeginCallback(28LL);
  *((_QWORD *)v15 + 2) = 0LL;
  v20 = KeUserModeCallback(28LL, (__int64)v15, *v15, (__int64)&Source, (__int64)&v28);
  EtwTraceEndCallback(28LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)v30);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v22 + 64) = v36;
  *(_QWORD *)(v22 + 80) = Destination;
  if ( v20 >= 0 && v28 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v23 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_22;
  }
LABEL_31:
  v23 = 0LL;
LABEL_22:
  if ( v15 != (unsigned int *)v37 && v15 != (unsigned int *)v38 )
  {
    if ( *((_QWORD *)v15 + 4) )
    {
      v30[0] = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v15 + 4, v30, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v33;
    ((void (__fastcall *)(_QWORD))v34)(*((_QWORD *)&v33 + 1));
  }
  return v23;
}
