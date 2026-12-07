/*
 * XREFs of SfnINLPMDICREATESTRUCT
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

unsigned __int8 *__fastcall SfnINLPMDICREATESTRUCT(
        __int64 a1,
        int a2,
        ULONG_PTR a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  unsigned __int64 v9; // r15
  unsigned int v10; // r13d
  int v11; // r14d
  int *v12; // rdi
  struct tagTHREADINFO *v13; // rax
  const void *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned __int64 v17; // rcx
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v19; // rax
  __int64 v20; // r12
  void **v21; // r9
  unsigned int v22; // r8d
  CHAR *v23; // rdx
  int v24; // eax
  size_t v25; // r8
  void **v26; // r9
  unsigned int v27; // r8d
  CHAR *v28; // rdx
  int v29; // eax
  size_t v30; // r8
  __int64 *v31; // rsi
  __int64 v32; // rdx
  ULONG_PTR v33; // r14
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // esi
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rsi
  PVOID *v41; // rdx
  int v42; // [rsp+30h] [rbp-368h] BYREF
  unsigned __int64 v43; // [rsp+38h] [rbp-360h]
  ULONG_PTR RegionSize; // [rsp+40h] [rbp-358h] BYREF
  int *v45; // [rsp+48h] [rbp-350h]
  int v46; // [rsp+50h] [rbp-348h]
  __int128 Destination; // [rsp+78h] [rbp-320h] BYREF
  __int64 *v48; // [rsp+88h] [rbp-310h]
  volatile void *Source; // [rsp+90h] [rbp-308h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+98h] [rbp-300h] BYREF
  __int128 v51; // [rsp+A8h] [rbp-2F0h] BYREF
  void (*v52)(void *); // [rsp+B8h] [rbp-2E0h]
  __int64 v53; // [rsp+C0h] [rbp-2D8h]
  int v54; // [rsp+D0h] [rbp-2C8h] BYREF
  char v55[140]; // [rsp+D4h] [rbp-2C4h] BYREF
  unsigned __int8 v56[512]; // [rsp+160h] [rbp-238h] BYREF

  BugCheckParameter3[0] = a3;
  v46 = a2;
  v48 = (__int64 *)a1;
  LODWORD(v9) = 0;
  v43 = 0LL;
  v10 = 0;
  v11 = a7 & 1;
  memset_0(&v54, 0, 0x90uLL);
  v12 = &v54;
  Source = 0LL;
  v42 = 0;
  v13 = PtiCurrent();
  RegionSize = (ULONG_PTR)v13;
  if ( a1 )
  {
    *(_QWORD *)&Destination = *(_QWORD *)(a1 + 40) - *((_QWORD *)v13 + 63);
  }
  else
  {
    *(_QWORD *)&Destination = 0LL;
  }
  v14 = *(const void **)(a4 + 8);
  if ( v14 && (MmIsKernelAddress(v14) || *(_DWORD *)(a4 + 60) >> 31 != v11) )
  {
    v15 = *(_DWORD *)(a4 + 56);
    v9 = v15 + 2;
    if ( (unsigned int)v9 < v15 )
    {
      goto LABEL_58;
    }
    if ( *(int *)(a4 + 60) < 0 && (a7 & 1) == 0 )
    {
      v9 *= 2LL;
      if ( v9 > 0xFFFFFFFF )
      {
        goto LABEL_58;
      }
    }
    v10 = 1;
  }
  if ( (*(_QWORD *)a4 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (MmIsKernelAddress(*(const void **)a4) || *(_DWORD *)(a4 + 76) >> 31 != v11) )
  {
    v16 = *(_DWORD *)(a4 + 72);
    v17 = v16 + 2;
    v43 = v17;
    if ( (unsigned int)v17 < v16 )
    {
      goto LABEL_58;
    }
    if ( *(int *)(a4 + 76) < 0 && (a7 & 1) == 0 )
    {
      v17 *= 2LL;
      v43 = v17;
      if ( v17 > 0xFFFFFFFF )
      {
        goto LABEL_58;
      }
    }
    ++v10;
  }
  else
  {
    LODWORD(v17) = v43;
  }
  if ( (int)v17 + (int)v9 >= (unsigned int)v9 )
  {
    if ( v10 )
    {
      result = AllocCallbackMessage(144, v10, (unsigned int)(v17 + v9), v56, 1, 0x200uLL);
      v12 = (int *)result;
      v45 = (int *)result;
      if ( !result )
      {
        return result;
      }
    }
    else
    {
      v12 = &v54;
      v45 = &v54;
      memset_0(v55, 0, sizeof(v55));
      v54 = 144;
    }
    PtiCurrent();
    v51 = 0LL;
    v52 = 0LL;
    if ( v12 != &v54 && v12 != (int *)v56 )
    {
      v19 = PtiCurrent();
      *(_QWORD *)&v51 = *((_QWORD *)v19 + 47);
      *((_QWORD *)v19 + 47) = &v51;
      *((_QWORD *)&v51 + 1) = v12;
      v52 = Win32FreePool;
    }
    v20 = Destination;
    *((_QWORD *)v12 + 5) = Destination;
    v12[12] = v46;
    *((_QWORD *)v12 + 7) = BugCheckParameter3[0];
    *(_DWORD *)(a4 + 44) = 0;
    *((_OWORD *)v12 + 4) = *(_OWORD *)a4;
    *((_OWORD *)v12 + 5) = *(_OWORD *)(a4 + 16);
    *((_OWORD *)v12 + 6) = *(_OWORD *)(a4 + 32);
    *((_QWORD *)v12 + 14) = *(_QWORD *)(a4 + 48);
    if ( !(_DWORD)v9 )
    {
      goto LABEL_39;
    }
    v21 = (void **)(v12 + 18);
    v22 = *(_DWORD *)(a4 + 56);
    v23 = *(CHAR **)(a4 + 64);
    if ( *(int *)(a4 + 60) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v24 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v23, 2 * v22 + 2, v21);
LABEL_38:
        if ( v24 < 0 )
        {
          goto LABEL_58;
        }
LABEL_39:
        if ( !(_DWORD)v43 )
        {
LABEL_49:
          *((_QWORD *)v12 + 15) = a5;
          *((_QWORD *)v12 + 16) = a6;
          v31 = v48;
          Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v48);
          v33 = RegionSize;
          v34 = *(_QWORD *)(RegionSize + 512);
          Destination = *(_OWORD *)(v34 + 64);
          v48 = *(__int64 **)(v34 + 80);
          *(_QWORD *)(*(_QWORD *)(RegionSize + 512) + 72LL) = v20;
          if ( v31 )
          {
            v35 = *v31;
          }
          else
          {
            v35 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v33 + 512) + 64LL) = v35;
          if ( v31 )
          {
            v36 = *(_QWORD *)(v31[5] + 224);
          }
          else
          {
            v36 = 0LL;
          }
          *(_QWORD *)(*(_QWORD *)(v33 + 512) + 80LL) = v36;
          LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v32);
          EtwTraceBeginCallback(15LL);
          *((_QWORD *)v12 + 2) = 0LL;
          v37 = KeUserModeCallback(15LL, (__int64)v12, (unsigned int)*v12, (__int64)&Source, (__int64)&v42);
          EtwTraceEndCallback(15LL);
          LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v38);
          v39 = *(_QWORD *)(v33 + 512);
          *(_OWORD *)(v39 + 64) = Destination;
          *(_QWORD *)(v39 + 80) = v48;
          if ( v37 >= 0 && v42 == 24 )
          {
            *(_QWORD *)&Destination = 0LL;
            RtlCopyFromUser(&Destination, Source, 8uLL);
            v40 = Destination;
            v53 = Destination;
            goto LABEL_59;
          }
          goto LABEL_58;
        }
        v26 = (void **)(v12 + 16);
        v27 = *(_DWORD *)(a4 + 72);
        v28 = *(CHAR **)(a4 + 80);
        if ( *(int *)(a4 + 76) < 0 )
        {
          if ( (a7 & 1) == 0 )
          {
            v29 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v28, 2 * v27 + 2, v26);
LABEL_48:
            if ( v29 < 0 )
            {
              goto LABEL_58;
            }
            goto LABEL_49;
          }
          v30 = v27 + 1;
        }
        else
        {
          if ( (a7 & 1) != 0 )
          {
            v29 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v28, (PCWCH)((v27 >> 1) + 1), v26, 0);
            goto LABEL_48;
          }
          v30 = v27 + 2;
        }
        v29 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v28, v30, v26);
        goto LABEL_48;
      }
      v25 = v22 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v24 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v23, (PCWCH)((v22 >> 1) + 1), v21, 0);
        goto LABEL_38;
      }
      v25 = v22 + 2;
    }
    v24 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v23, v25, v21);
    goto LABEL_38;
  }
LABEL_58:
  v40 = 0LL;
LABEL_59:
  if ( v12 != &v54 && v12 != (int *)v56 )
  {
    v41 = (PVOID *)(v12 + 8);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v41, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v51, (__int64)v41);
  }
  return (unsigned __int8 *)v40;
}
