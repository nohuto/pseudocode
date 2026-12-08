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

ULONG_PTR __fastcall SfnCOPYDATA(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r15
  __int64 v12; // r14
  size_t v13; // rcx
  unsigned int *v14; // rbx
  unsigned int v15; // r12d
  struct tagTHREADINFO *v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rsi
  __int64 v25; // rax
  _QWORD *v26; // r12
  int v27; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-340h] BYREF
  _DWORD *v29; // [rsp+40h] [rbp-338h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR v31; // [rsp+78h] [rbp-300h] BYREF
  size_t Length; // [rsp+80h] [rbp-2F8h]
  volatile void *Source; // [rsp+88h] [rbp-2F0h] BYREF
  __int128 v34; // [rsp+90h] [rbp-2E8h] BYREF
  void (*v35)(void *); // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR v36; // [rsp+A8h] [rbp-2D0h]
  __int128 v37; // [rsp+B8h] [rbp-2C0h]
  _DWORD v38[28]; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v39[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  LODWORD(BugCheckParameter3[0]) = a2;
  memset_0(v38, 0, sizeof(v38));
  Source = 0LL;
  v27 = 0;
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
  if ( !a4 )
  {
    v15 = 0;
    v14 = v38;
    v29 = v38;
    v38[0] = 112;
    goto LABEL_11;
  }
  Length = *(unsigned int *)(a4 + 8);
  v13 = (Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v31 = v13;
  if ( v13 > 0x800 )
  {
    v25 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v14 = (unsigned int *)v25;
    if ( v25 )
    {
      v26 = (_QWORD *)(v25 + 32);
      *(_QWORD *)(v25 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v25 + 32), 0LL, &v31, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v14 + 2) = *v26;
        *v14 = 120;
        goto LABEL_8;
      }
      Win32FreePool(v14);
    }
    goto LABEL_32;
  }
  if ( v13 + 120 > 0x200 )
  {
    v14 = (unsigned int *)Win32AllocPoolWithQuotaZInit((unsigned int)(v13 + 120), 1667461973LL);
    if ( v14 )
    {
      goto LABEL_7;
    }
LABEL_32:
    v14 = 0LL;
    goto LABEL_9;
  }
  v14 = (unsigned int *)v39;
  memset_0(v39, 0, sizeof(v39));
LABEL_7:
  *((_QWORD *)v14 + 2) = v14 + 30;
  *((_QWORD *)v14 + 4) = 0LL;
  *v14 = v31 + 120;
LABEL_8:
  *(_QWORD *)(v14 + 1) = (unsigned int)v31;
  v14[6] = 112;
LABEL_9:
  v29 = v14;
  if ( !v14 )
  {
    return 0LL;
  }
  v15 = Length;
LABEL_11:
  PtiCurrent();
  v34 = 0LL;
  v35 = 0LL;
  if ( v14 != v38 && v14 != (unsigned int *)v39 )
  {
    v16 = PtiCurrent();
    *(_QWORD *)&v34 = *((_QWORD *)v16 + 47);
    *((_QWORD *)v16 + 47) = &v34;
    *((_QWORD *)&v34 + 1) = v14;
    v35 = Win32FreePool;
  }
  *((_QWORD *)v14 + 5) = v12;
  v14[12] = BugCheckParameter3[0];
  *((_QWORD *)v14 + 7) = RegionSize;
  if ( a4 )
  {
    v14[16] = 1;
    *(_DWORD *)(a4 + 12) = 0;
    *(_OWORD *)(v14 + 18) = *(_OWORD *)a4;
    *((_QWORD *)v14 + 11) = *(_QWORD *)(a4 + 16);
    if ( (int)CaptureCallbackData((struct _CAPTUREBUF *)v14, *(char **)(a4 + 16), v15, (void **)v14 + 11) < 0 )
    {
      goto LABEL_34;
    }
  }
  else
  {
    v14[16] = 0;
  }
  *((_QWORD *)v14 + 12) = a5;
  *((_QWORD *)v14 + 13) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v17 = *((_QWORD *)v11 + 64);
  v37 = *(_OWORD *)(v17 + 64);
  Length = *(_QWORD *)(v17 + 80);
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v14 + 2) = 0LL;
  v20 = KeUserModeCallback(0LL, (__int64)v14, *v14, (__int64)&Source, (__int64)&v27);
  EtwTraceEndCallback(0LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v21);
  v22 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v22 + 64) = v37;
  *(_QWORD *)(v22 + 80) = Length;
  if ( v20 >= 0 && v27 == 24 )
  {
    BugCheckParameter3[0] = 0LL;
    RtlCopyFromUser(BugCheckParameter3, Source, 8uLL);
    v23 = BugCheckParameter3[0];
    v36 = BugCheckParameter3[0];
    goto LABEL_25;
  }
LABEL_34:
  v23 = 0LL;
LABEL_25:
  if ( v14 != v38 && v14 != (unsigned int *)v39 )
  {
    if ( *((_QWORD *)v14 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v14 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v34;
    ((void (__fastcall *)(_QWORD))v35)(*((_QWORD *)&v34 + 1));
  }
  return v23;
}
