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
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rsi
  __int64 v24; // rax
  _QWORD *v25; // r12
  int v26; // [rsp+30h] [rbp-348h] BYREF
  ULONG_PTR RegionSize; // [rsp+38h] [rbp-340h] BYREF
  _DWORD *v28; // [rsp+40h] [rbp-338h]
  ULONG_PTR BugCheckParameter3[6]; // [rsp+48h] [rbp-330h] BYREF
  ULONG_PTR v30; // [rsp+78h] [rbp-300h] BYREF
  size_t Length; // [rsp+80h] [rbp-2F8h]
  volatile void *Source; // [rsp+88h] [rbp-2F0h] BYREF
  __int128 v33; // [rsp+90h] [rbp-2E8h] BYREF
  void (*v34)(void *); // [rsp+A0h] [rbp-2D8h]
  ULONG_PTR v35; // [rsp+A8h] [rbp-2D0h]
  __int128 v36; // [rsp+B8h] [rbp-2C0h]
  _DWORD v37[28]; // [rsp+D0h] [rbp-2A8h] BYREF
  _BYTE v38[512]; // [rsp+140h] [rbp-238h] BYREF

  RegionSize = a3;
  LODWORD(BugCheckParameter3[0]) = a2;
  memset_0(v37, 0, sizeof(v37));
  Source = 0LL;
  v26 = 0;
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
    v12 = v37;
    v28 = v37;
    v37[0] = 112;
    goto LABEL_11;
  }
  Length = *(unsigned int *)(a4 + 8);
  v11 = (Length + 7) & 0xFFFFFFFFFFFFFFF8uLL;
  v30 = v11;
  if ( v11 > 0x800 )
  {
    v24 = Win32AllocPoolWithQuotaZInit(120LL, 1667461973LL);
    v12 = (unsigned int *)v24;
    if ( v24 )
    {
      v25 = (_QWORD *)(v24 + 32);
      *(_QWORD *)(v24 + 32) = 0LL;
      if ( ZwAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)(v24 + 32), 0LL, &v30, 0x1000u, 4u) >= 0 )
      {
        *((_QWORD *)v12 + 2) = *v25;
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
  v12 = (unsigned int *)v38;
  memset_0(v38, 0, sizeof(v38));
LABEL_7:
  *((_QWORD *)v12 + 2) = v12 + 30;
  *((_QWORD *)v12 + 4) = 0LL;
  *v12 = v30 + 120;
LABEL_8:
  *(_QWORD *)(v12 + 1) = (unsigned int)v30;
  v12[6] = 112;
LABEL_9:
  v28 = v12;
  if ( !v12 )
  {
    return 0LL;
  }
  v13 = Length;
LABEL_11:
  PtiCurrent();
  v33 = 0LL;
  v34 = 0LL;
  if ( v12 != v37 && v12 != (unsigned int *)v38 )
  {
    v14 = PtiCurrent();
    *(_QWORD *)&v33 = *((_QWORD *)v14 + 47);
    *((_QWORD *)v14 + 47) = &v33;
    *((_QWORD *)&v33 + 1) = v12;
    v34 = Win32FreePool;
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
  v16 = *((_QWORD *)v9 + 64);
  v36 = *(_OWORD *)(v16 + 64);
  Length = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v9 + 64) + 72LL) = v10;
  if ( a1 )
  {
    v17 = *a1;
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v9 + 64) + 64LL) = v17;
  if ( a1 )
  {
    v18 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v18 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v9 + 64) + 80LL) = v18;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v15);
  EtwTraceBeginCallback(0LL);
  *((_QWORD *)v12 + 2) = 0LL;
  v19 = KeUserModeCallback(0LL, (__int64)v12, *v12, (__int64)&Source, (__int64)&v26);
  EtwTraceEndCallback(0LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v9 + 64);
  *(_OWORD *)(v21 + 64) = v36;
  *(_QWORD *)(v21 + 80) = Length;
  if ( v19 >= 0 && v26 == 24 )
  {
    BugCheckParameter3[0] = 0LL;
    RtlCopyFromUser(BugCheckParameter3, Source, 8uLL);
    v22 = BugCheckParameter3[0];
    v35 = BugCheckParameter3[0];
    goto LABEL_25;
  }
LABEL_34:
  v22 = 0LL;
LABEL_25:
  if ( v12 != v37 && v12 != (unsigned int *)v38 )
  {
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, (PVOID *)v12 + 4, &RegionSize, 0x8000u);
    }
    *((_QWORD *)PtiCurrent() + 47) = v33;
    ((void (__fastcall *)(_QWORD))v34)(*((_QWORD *)&v33 + 1));
  }
  return v22;
}
