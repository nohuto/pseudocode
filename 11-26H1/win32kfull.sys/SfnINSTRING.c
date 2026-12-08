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
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // esi
  __int64 v19; // rdx
  __int64 v20; // rcx
  ULONG_PTR v21; // rsi
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v23; // rax
  void **v24; // r9
  unsigned int v25; // r8d
  CHAR *v26; // rdx
  int v27; // eax
  PVOID *v28; // rdx
  size_t v29; // r8
  ULONG_PTR Destination; // [rsp+30h] [rbp-338h] BYREF
  int v31; // [rsp+38h] [rbp-330h] BYREF
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-328h] BYREF
  int *v33; // [rsp+48h] [rbp-320h]
  __int64 v34; // [rsp+50h] [rbp-318h]
  volatile void *Source; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v36; // [rsp+80h] [rbp-2E8h] BYREF
  void (*v37)(void *); // [rsp+90h] [rbp-2D8h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+98h] [rbp-2D0h] BYREF
  __int128 v39; // [rsp+B8h] [rbp-2B0h]
  int v40; // [rsp+D0h] [rbp-298h] BYREF
  _BYTE v41[92]; // [rsp+D4h] [rbp-294h] BYREF
  unsigned __int8 v42[512]; // [rsp+130h] [rbp-238h] BYREF

  RegionSize = a3;
  LODWORD(v34) = a2;
  memset_0(&v40, 0, 0x58uLL);
  v9 = &v40;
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
    result = AllocCallbackMessage(88, v13, (unsigned int)v12, v42, 1, 0x200uLL);
    v9 = (int *)result;
    v33 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v9 = &v40;
    v33 = &v40;
    memset_0(v41, 0, 0x54uLL);
    v40 = 88;
  }
  PtiCurrent();
  v36 = 0LL;
  v37 = 0LL;
  if ( v9 != &v40 && v9 != (int *)v42 )
  {
    v23 = PtiCurrent();
    *(_QWORD *)&v36 = *((_QWORD *)v23 + 47);
    *((_QWORD *)v23 + 47) = &v36;
    *((_QWORD *)&v36 + 1) = v9;
    v37 = Win32FreePool;
  }
  *((_QWORD *)v9 + 5) = Destination;
  v9[12] = v34;
  *((_QWORD *)v9 + 7) = RegionSize;
  if ( v13 )
  {
    v24 = (void **)(v9 + 20);
    v25 = *(_DWORD *)a4;
    v26 = (CHAR *)a4[1];
    if ( *((int *)a4 + 1) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v27 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v9, v26, 2 * v25 + 2, v24);
        goto LABEL_34;
      }
      v29 = v25 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v27 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v9, (PCWCH)v26, (PCWCH)((v25 >> 1) + 1), v24, 0);
        goto LABEL_34;
      }
      v29 = v25 + 2;
    }
    v27 = CaptureCallbackData((struct _CAPTUREBUF *)v9, v26, v29, v24);
LABEL_34:
    if ( v27 < 0 )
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
  v15 = *((_QWORD *)v11 + 64);
  v39 = *(_OWORD *)(v15 + 64);
  v34 = *(_QWORD *)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = Destination;
  if ( a1 )
  {
    v16 = *a1;
  }
  else
  {
    v16 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = v16;
  if ( a1 )
  {
    v17 = *(_QWORD *)(a1[5] + 224);
  }
  else
  {
    v17 = 0LL;
  }
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = v17;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(26LL);
  *((_QWORD *)v9 + 2) = 0LL;
  v18 = KeUserModeCallback(26LL, (__int64)v9, (unsigned int)*v9, (__int64)&Source, (__int64)&v31);
  EtwTraceEndCallback(26LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v19);
  v20 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v20 + 64) = v39;
  *(_QWORD *)(v20 + 80) = v34;
  if ( v18 >= 0 && v31 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v21 = Destination;
    BugCheckParameter3[2] = Destination;
    goto LABEL_23;
  }
LABEL_28:
  v21 = 0LL;
LABEL_23:
  if ( v9 != &v40 && v9 != (int *)v42 )
  {
    v28 = (PVOID *)(v9 + 8);
    if ( *((_QWORD *)v9 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v28, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v36, (__int64)v28);
  }
  return (unsigned __int8 *)v21;
}
