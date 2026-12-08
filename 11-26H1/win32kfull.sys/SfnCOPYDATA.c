/*
 * XREFs of SfnCOPYDATA
 * Callers:
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxSendMessageToClient@@YAXPEAUtagWND@@I_K_JPEAUtagSMS@@HPEA_J@Z
 *     ?xxxSendShutdownData@@YA_JPEAUHWND__@@_K@Z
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

ULONG_PTR __fastcall SfnCOPYDATA(__int64 *a1, int a2, ULONG_PTR a3, __int64 a4, __int64 a5, __int64 a6)
{
  struct tagTHREADINFO *v8; // rax
  struct tagTHREADINFO *v9; // r15
  __int64 v10; // r14
  size_t v11; // rcx
  unsigned int *v12; // rbx
  unsigned int v13; // r12d
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // rsi
  __int64 v23; // rax
  _QWORD *v24; // r12
  int v25; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-340h] BYREF
  _DWORD *v27; // [rsp+40h] [rbp-338h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR v29; // [rsp+78h] [rbp-300h] BYREF
  size_t Length; // [rsp+80h] [rbp-2F8h]
  volatile void *Source; // [rsp+88h] [rbp-2F0h] BYREF
  __int128 v32; // [rsp+90h] [rbp-2E8h] BYREF
  void (*v33)(void *); // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR v34; // [rsp+A8h] [rbp-2D0h]
  __int128 v35; // [rsp+B8h] [rbp-2C0h]
  _DWORD v36[28]; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v37[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  LODWORD(BugCheckParameter3[0]) = a2;
  memset_0(v36, 0, sizeof(v36));
  Source = 0LL;
  v25 = 0;
  v8 = PtiCurrent();
  v9 = v8;
  if ( a1 )
  {
    v10 = a1[5] - *((_QWORD *)v8 + 63);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !a4 )
  {
    v13 = 0;
    v12 = v36;
    v27 = v36;
    v36[0] = 112;
    goto LABEL_11;
  }
  Length = *(unsigned int *)(a4 + 8);
  v11 = (Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v29 = v11;
  if ( v11 > 0x800 )
  {
    v23 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v12 = (unsigned int *)v23;
    if ( v23 )
    {
      v24 = (_QWORD *)(v23 + 32);
      *(_QWORD *)(v23 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v23 + 32), 0LL, &v29, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v12 + 2) = *v24;
        *v12 = 120;
        goto LABEL_8;
      }
      Win32FreePool(v12);
    }
    goto LABEL_32;
  }
  if ( v11 + 120 > 0x200 )
  {
    v12 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v11 + 120), 1667461973LL);
    if ( v12 )
    {
      goto LABEL_7;
    }
LABEL_32:
    v12 = 0LL;
    goto LABEL_9;
  }
  v12 = (unsigned int *)v37;
  memset_0(v37, 0, sizeof(v37));
LABEL_7:
  *((_QWORD *)v12 + 2) = v12 + 30;
  *((_QWORD *)v12 + 4) = 0LL;
  *v12 = v29 + 120;
LABEL_8:
  *(_QWORD *)(v12 + 1) = (unsigned int)v29;
  v12[6] = 112;
LABEL_9:
  v27 = v12;
  if ( !v12 )
  {
    return 0LL;
  }
  v13 = Length;
LABEL_11:
  PtiCurrent();
  v32 = 0LL;
  v33 = 0LL;
  if ( v12 != v36 && v12 != (unsigned int *)v37 )
  {
    v14 = PtiCurrent();
    *(_QWORD *)&v32 = *((_QWORD *)v14 + 47);
    *((_QWORD *)v14 + 47) = &v32;
    *((_QWORD *)&v32 + 1) = v12;
    v33 = Win32FreePool;
  }
  *((_QWORD *)v12 + 5) = v10;
  v12[12] = BugCheckParameter3[0];
  *((_QWORD *)v12 + 7) = RegionSize;
  if ( a4 )
  {
    v12[16] = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v12 + 18) = *(_OWORD *)a4;
    *((_QWORD *)v12 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v12, *(char **)(a4 + 16), v13, (void **)v12 + 11) < 0 )
    {
      goto LABEL_34;
    }
  }
  else
  {
    v12[16] = 0;
  }
  *((_QWORD *)v12 + 12) = a5;
  *((_QWORD *)v12 + 13) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v9 + 64);
  v35 = *(_OWORD *)(v15 + 64);
  Length = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v9 + 64) + 72LL) = v10;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v9 + 64) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v9 + 64) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v18 = KeUserModeCallback(0LL, (__int64)v12, *v12, (__int64)&Source, (__int64)&v25);
  EtwTraceEndCallback(0LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v9 + 64);
  *(_OWORD *)(v20 + 64) = v35;
  *(_QWORD *)(v20 + 80) = Length;
  if ( v18 >= 0 && v25 == 24 )
  {
    BugCheckParameter3[0] = 0LL;
    RtlCopyFromUser(BugCheckParameter3, Source, 8uLL);
    v21 = BugCheckParameter3[0];
    v34 = BugCheckParameter3[0];
    goto LABEL_25;
  }
LABEL_34:
  v21 = 0LL;
LABEL_25:
  if ( v12 != v36 && v12 != (unsigned int *)v37 )
  {
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v32;
    ((void (__fastcall *)(_QWORD))v33)(*((_QWORD *)&v32 + 1));
  }
  return v21;
}
