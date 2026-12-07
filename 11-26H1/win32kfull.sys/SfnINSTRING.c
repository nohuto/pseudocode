/*
 * XREFs of SfnINSTRING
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
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINSTRING(
        __int64 *a1,
        int a2,
        ULONG_PTR a3,
        const void **a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int *v9; // rdi
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // r13
  unsigned __int64 v12; // rcx
  unsigned int v13; // r15d
  const void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  ULONG_PTR v22; // rsi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v24; // rax
  void **v25; // r9
  unsigned int v26; // r8d
  CHAR *v27; // rdx
  int v28; // eax
  PVOID *v29; // rdx
  size_t v30; // r8
  ULONG_PTR Destination; // [rsp+30h] [rbp-338h] BYREF
  int v32; // [rsp+38h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-328h] BYREF
  int *v34; // [rsp+48h] [rbp-320h]
  __int64 v35; // [rsp+50h] [rbp-318h]
  volatile void *Source; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v37; // [rsp+80h] [rbp-2E8h] BYREF
  void (*v38)(void *); // [rsp+90h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+98h] [rbp-2D0h] BYREF
  __int128 v40; // [rsp+B8h] [rbp-2B0h]
  int v41; // [rsp+D0h] [rbp-298h] BYREF
  _BYTE v42[92]; // [rsp+D4h] [rbp-294h] BYREF
  unsigned __int8 v43[512]; // [rsp+130h] [rbp-238h] BYREF

  RegionSize = a3;
  LODWORD(v35) = a2;
  memset_0(&v41, 0, 0x58uLL);
  v9 = &v41;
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
  if ( a4 && (MmIsKernelAddress(a4[1]) || *((_DWORD *)a4 + 1) >> 31 != (a7 & 1)) )
  {
    v13 = 1;
    v12 = (unsigned int)(*(_DWORD *)a4 + 2);
    if ( (unsigned int)v12 < *(_DWORD *)a4 )
    {
      goto LABEL_28;
    }
    if ( *((int *)a4 + 1) < 0 && (a7 & 1) == 0 )
    {
      v12 *= 2LL;
      if ( v12 > 0xFFFFFFFF )
      {
        goto LABEL_28;
      }
    }
  }
  else
  {
    LODWORD(v12) = 0;
    v13 = 0;
  }
  if ( v13 )
  {
    result = AllocCallbackMessage(88, v13, (unsigned int)v12, v43, 1, 0x200uLL);
    v9 = (int *)result;
    v34 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v41;
    v34 = &v41;
    memset_0(v42, 0, 0x54uLL);
    v41 = 88;
  }
  PtiCurrent();
  v37 = 0LL;
  v38 = 0LL;
  if ( v9 != &v41 && v9 != (int *)v43 )
  {
    v24 = PtiCurrent();
    *(_QWORD *)&v37 = *((_QWORD *)v24 + 47);
    *((_QWORD *)v24 + 47) = &v37;
    *((_QWORD *)&v37 + 1) = v9;
    v38 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = Destination;
  v9[12] = v35;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v13 )
  {
    v25 = (void **)(v9 + 20);
    v26 = *(_DWORD *)a4;
    v27 = (CHAR *)a4[1];
    if ( *((int *)a4 + 1) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v28 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, v27, 2 * v26 + 2, v25);
        goto LABEL_34;
      }
      v30 = v26 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v28 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, (PCWCH)v27, (PCWCH)((v26 >> 1) + 1), v25, 0);
        goto LABEL_34;
      }
      v30 = v26 + 2;
    }
    v28 = CaptureCallbackData((struct _CAPTUREBUF *)v9, v27, v30, v25);
LABEL_34:
    if ( v28 < 0 )
    {
      goto LABEL_28;
    }
    goto LABEL_14;
  }
  if ( a4 )
  {
    v14 = a4[1];
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)v9 + 10) = v14;
LABEL_14:
  *((_QWORD *)v9 + 8) = a5;
  *((_QWORD *)v9 + 9) = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v16 = *((_QWORD *)v11 + 64);
  v40 = *(_OWORD *)(v16 + 64);
  v35 = *(_QWORD *)(v16 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = Destination;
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
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v15);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v19 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v32);
  EtwTraceEndCallback(26LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v20);
  v21 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v21 + 64) = v40;
  *(_QWORD *)(v21 + 80) = v35;
  if ( v19 >= 0 && v32 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v22 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_23;
  }
LABEL_28:
  v22 = 0LL;
LABEL_23:
  if ( v9 != &v41 && v9 != (int *)v43 )
  {
    v29 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v29, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v37, (__int64)v29);
  }
  return (unsigned __int8 *)v22;
}
