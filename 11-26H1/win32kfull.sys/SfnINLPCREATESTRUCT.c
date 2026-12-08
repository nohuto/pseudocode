/*
 * XREFs of SfnINLPCREATESTRUCT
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
 *     ?GetMultiByteSizeFromUnicodeString@@YAHU_LARGE_STRING@@PEAK@Z
 *     ?GetProcessACP@@YAGPEAUtagPROCESSINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

unsigned __int8 *__fastcall SfnINLPCREATESTRUCT(
        __int64 a1,
        int a2,
        int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7)
{
  int *v8; // r15
  unsigned int v9; // r12d
  int v10; // r14d
  __int16 ProcessACP; // r13
  int *v12; // rdi
  const void *v13; // rcx
  unsigned int v14; // ecx
  ULONG v15; // edx
  unsigned __int64 v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // rcx
  unsigned int v19; // ecx
  ULONG v20; // edx
  unsigned __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // r8
  unsigned __int8 *result; // rax
  struct tagTHREADINFO *v25; // rax
  ULONG_PTR v26; // r12
  CHAR *v27; // rdx
  void **v28; // r9
  struct _CAPTUREBUF *v29; // rcx
  size_t v30; // r8
  unsigned int v31; // r8d
  BOOL v32; // r15d
  int v33; // r8d
  void **v34; // r9
  unsigned int v35; // r8d
  CHAR *v36; // rdx
  int v37; // eax
  size_t v38; // r8
  _QWORD *v39; // rsi
  ULONG_PTR v40; // r14
  __int64 v41; // rax
  __int128 v42; // xmm6
  __int64 v43; // xmm7_8
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rsi
  PVOID *v47; // rdx
  ULONG v48; // [rsp+34h] [rbp-3E4h] BYREF
  ULONG v49; // [rsp+38h] [rbp-3E0h] BYREF
  int *v50; // [rsp+40h] [rbp-3D8h]
  int v51; // [rsp+48h] [rbp-3D0h] BYREF
  CHAR v52; // [rsp+4Ch] [rbp-3CCh]
  int v53; // [rsp+50h] [rbp-3C8h] BYREF
  _QWORD *Destination; // [rsp+58h] [rbp-3C0h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-3B8h] BYREF
  __int16 v56; // [rsp+68h] [rbp-3B0h]
  __int128 v57; // [rsp+C0h] [rbp-358h] BYREF
  void (*v58)(void *); // [rsp+D0h] [rbp-348h]
  volatile void *Source; // [rsp+E0h] [rbp-338h] BYREF
  ULONG_PTR BugCheckParameter3[5]; // [rsp+E8h] [rbp-330h] BYREF
  int v61; // [rsp+110h] [rbp-308h] BYREF
  _BYTE v62[172]; // [rsp+114h] [rbp-304h] BYREF
  unsigned __int8 v63[512]; // [rsp+1C0h] [rbp-258h] BYREF

  v8 = a3;
  v50 = a3;
  v51 = a2;
  Destination = (_QWORD *)a1;
  v48 = 0;
  v49 = 0;
  v9 = 0;
  v10 = a7 & 1;
  ProcessACP = GetProcessACP(*(struct tagPROCESSINFO **)(*(_QWORD *)(a1 + 16) + 456LL));
  memset_0(&v61, 0, 0xA8uLL);
  v12 = &v61;
  Source = 0LL;
  v53 = 0;
  RegionSize = (ULONG_PTR)PtiCurrent();
  BugCheckParameter3[0] = Destination[5] - *(_QWORD *)(RegionSize + 504);
  if ( a4 )
  {
    v13 = *(const void **)(a4 + 56);
    if ( v13 && (*(_DWORD *)(a4 + 84) >> 31 != v10 || MmIsKernelAddress(v13)) )
    {
      if ( (a7 & 1) != 0 && *(int *)(a4 + 84) >= 0 && ProcessACP == -535 )
      {
        v57 = *(_OWORD *)(a4 + 80);
        if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v57, &v48) )
        {
          goto LABEL_81;
        }
      }
      else
      {
        v14 = *(_DWORD *)(a4 + 80);
        v15 = -1;
        if ( v14 + 2 >= v14 )
        {
          v15 = v14 + 2;
        }
        v48 = v15;
        if ( v14 + 2 < v14 )
        {
          goto LABEL_81;
        }
        if ( *(int *)(a4 + 84) < 0 && (a7 & 1) == 0 )
        {
          v16 = 2LL * v15;
          v17 = -1;
          if ( v16 <= 0xFFFFFFFF )
          {
            v17 = 2 * v15;
          }
          v48 = v17;
          if ( v16 > 0xFFFFFFFF )
          {
            goto LABEL_81;
          }
        }
      }
      v9 = 1;
    }
    v18 = *(_QWORD *)(a4 + 64);
    if ( (v18 & 0xFFFFFFFFFFFF0000uLL) != 0
      && (*(_DWORD *)(a4 + 100) >> 31 != v10 || MmIsKernelAddress((const void *)v18)) )
    {
      if ( (a7 & 1) != 0 && *(int *)(a4 + 100) >= 0 && ProcessACP == -535 )
      {
        v57 = *(_OWORD *)(a4 + 96);
        if ( !(unsigned int)GetMultiByteSizeFromUnicodeString((__int64)&v57, &v49) )
        {
          goto LABEL_81;
        }
      }
      else
      {
        v19 = *(_DWORD *)(a4 + 96);
        v20 = -1;
        if ( v19 + 2 >= v19 )
        {
          v20 = v19 + 2;
        }
        v49 = v20;
        if ( v19 + 2 < v19 )
        {
          goto LABEL_81;
        }
        if ( *(int *)(a4 + 100) < 0 && (a7 & 1) == 0 )
        {
          v21 = 2LL * v20;
          v22 = -1;
          if ( v21 <= 0xFFFFFFFF )
          {
            v22 = 2 * v20;
          }
          v49 = v22;
          if ( v21 > 0xFFFFFFFF )
          {
            goto LABEL_81;
          }
        }
      }
      ++v9;
    }
    v8 = v50;
  }
  v23 = v48 + v49;
  if ( (unsigned int)v23 < v48 || (unsigned int)v23 >= 0x7FFFFFFF )
  {
    goto LABEL_81;
  }
  if ( v9 )
  {
    result = AllocCallbackMessage(168, v9, v23, v63, 1, 0x200uLL);
    v12 = (int *)result;
    v50 = (int *)result;
    if ( !result )
    {
      return result;
    }
  }
  else
  {
    v12 = &v61;
    v50 = &v61;
    memset_0(v62, 0, 0xA4uLL);
    v61 = 168;
  }
  PtiCurrent();
  v57 = 0LL;
  v58 = 0LL;
  if ( v12 != &v61 && v12 != (int *)v63 )
  {
    v25 = PtiCurrent();
    *(_QWORD *)&v57 = *((_QWORD *)v25 + 47);
    *((_QWORD *)v25 + 47) = &v57;
    *((_QWORD *)&v57 + 1) = v12;
    v58 = Win32FreePool;
  }
  v26 = BugCheckParameter3[0];
  *((_QWORD *)v12 + 5) = BugCheckParameter3[0];
  v12[12] = v51;
  *((_QWORD *)v12 + 7) = v8;
  *((_QWORD *)v12 + 8) = a4 != 0;
  if ( !a4 )
  {
    goto LABEL_78;
  }
  *(_DWORD *)(a4 + 52) = 0;
  *(_DWORD *)(a4 + 76) = 0;
  *(_OWORD *)(v12 + 18) = *(_OWORD *)a4;
  *(_OWORD *)(v12 + 22) = *(_OWORD *)(a4 + 16);
  *(_OWORD *)(v12 + 26) = *(_OWORD *)(a4 + 32);
  *(_OWORD *)(v12 + 30) = *(_OWORD *)(a4 + 48);
  *(_OWORD *)(v12 + 34) = *(_OWORD *)(a4 + 64);
  if ( !v48 )
  {
    goto LABEL_67;
  }
  if ( *(int *)(a4 + 84) < 0 )
  {
    v27 = *(CHAR **)(a4 + 56);
    v52 = *v27;
    if ( v52 == -1 )
    {
      if ( (a7 & 1) != 0 )
      {
        v30 = 3LL;
      }
      else
      {
        v51 = 0;
        v51 = ((unsigned __int16)(*(_DWORD *)v27 >> 8) << 16) | 0xFFFF;
        v30 = 4LL;
        v27 = (CHAR *)&v51;
      }
      v28 = (void **)(v12 + 32);
      v29 = (struct _CAPTUREBUF *)v12;
    }
    else
    {
      v28 = (void **)(v12 + 32);
      v33 = *(_DWORD *)(a4 + 80);
      v27 = *(CHAR **)(a4 + 88);
      v29 = (struct _CAPTUREBUF *)v12;
      if ( (a7 & 1) == 0 )
      {
        if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v27, 2 * v33 + 2, v28) < 0 )
        {
          goto LABEL_81;
        }
LABEL_67:
        v32 = ProcessACP == -535;
        goto LABEL_68;
      }
      v30 = (unsigned int)(v33 + 1);
    }
LABEL_52:
    if ( (int)CaptureCallbackData(v29, v27, v30, v28) < 0 )
    {
      goto LABEL_81;
    }
    goto LABEL_67;
  }
  v27 = *(CHAR **)(a4 + 56);
  v56 = *(_WORD *)v27;
  v28 = (void **)(v12 + 32);
  v29 = (struct _CAPTUREBUF *)v12;
  if ( v56 == -1 )
  {
    if ( (a7 & 1) != 0 )
    {
      ++v27;
      v30 = 3LL;
    }
    else
    {
      v30 = 4LL;
    }
    goto LABEL_52;
  }
  v31 = *(_DWORD *)(a4 + 80);
  v27 = *(CHAR **)(a4 + 88);
  if ( (a7 & 1) == 0 )
  {
    v30 = v31 + 2;
    goto LABEL_52;
  }
  v32 = ProcessACP == -535;
  if ( (int)CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v27, (PCWCH)((v31 >> 1) + 1), v28, v32) < 0 )
  {
    goto LABEL_81;
  }
LABEL_68:
  if ( v49 )
  {
    v34 = (void **)(v12 + 34);
    v35 = *(_DWORD *)(a4 + 96);
    v36 = *(CHAR **)(a4 + 104);
    if ( *(int *)(a4 + 100) < 0 )
    {
      if ( (a7 & 1) == 0 )
      {
        v37 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v12, v36, 2 * v35 + 2, v34);
LABEL_77:
        if ( v37 < 0 )
        {
          goto LABEL_81;
        }
        goto LABEL_78;
      }
      v38 = v35 + 1;
    }
    else
    {
      if ( (a7 & 1) != 0 )
      {
        v37 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v12, (PCWCH)v36, (PCWCH)((v35 >> 1) + 1), v34, v32);
        goto LABEL_77;
      }
      v38 = v35 + 2;
    }
    v37 = CaptureCallbackData((struct _CAPTUREBUF *)v12, v36, v38, v34);
    goto LABEL_77;
  }
LABEL_78:
  *((_QWORD *)v12 + 19) = a5;
  *((_QWORD *)v12 + 20) = a6;
  v39 = Destination;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)Destination);
  v40 = RegionSize;
  v41 = *(_QWORD *)(RegionSize + 512);
  v42 = *(_OWORD *)(v41 + 64);
  v43 = *(_QWORD *)(v41 + 80);
  *(_QWORD *)(v41 + 72) = v26;
  *(_QWORD *)(*(_QWORD *)(v40 + 512) + 64LL) = *v39;
  *(_QWORD *)(*(_QWORD *)(v40 + 512) + 80LL) = *(_QWORD *)(v39[5] + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(10LL);
  *((_QWORD *)v12 + 2) = 0LL;
  LODWORD(v39) = KeUserModeCallback(10LL, (__int64)v12, (unsigned int)*v12, (__int64)&Source, (__int64)&v53);
  EtwTraceEndCallback(10LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v44);
  v45 = *(_QWORD *)(v40 + 512);
  *(_OWORD *)(v45 + 64) = v42;
  *(_QWORD *)(v45 + 80) = v43;
  if ( (int)v39 >= 0 && v53 == 24 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v46 = (__int64)Destination;
    BugCheckParameter3[2] = (ULONG_PTR)Destination;
    goto LABEL_82;
  }
LABEL_81:
  v46 = 0LL;
LABEL_82:
  if ( v12 != &v61 && v12 != (int *)v63 )
  {
    v47 = (PVOID *)(v12 + 8);
    if ( *((_QWORD *)v12 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v47, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v57, (__int64)v47);
  }
  return (unsigned __int8 *)v46;
}
