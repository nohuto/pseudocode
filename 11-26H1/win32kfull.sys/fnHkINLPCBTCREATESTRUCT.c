/*
 * XREFs of fnHkINLPCBTCREATESTRUCT
 * Callers:
 *     xxxHkCallHook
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
 *     GetThreadDesktopWindow
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

__int64 __fastcall fnHkINLPCBTCREATESTRUCT(int a1, __int64 a2, __int64 *a3, ULONG_PTR a4, int a5)
{
  unsigned __int64 v7; // r14
  unsigned int v8; // r15d
  __int64 ThreadDesktopWindow; // rbx
  unsigned __int8 *v10; // rdi
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rbx
  const void *v13; // rcx
  unsigned __int64 v14; // rcx
  unsigned int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned int v19; // eax
  __int64 v20; // r15
  _OWORD *v21; // rax
  void **v22; // r9
  unsigned int v23; // r8d
  CHAR *v24; // rdx
  size_t v25; // r8
  int v26; // eax
  __int64 *v27; // rbx
  ULONG_PTR v28; // rsi
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // ebx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rcx
  volatile void *v36; // rbx
  PVOID *v37; // rdx
  CHAR *v38; // rdx
  void **v39; // r9
  struct _CAPTUREBUF *v40; // rcx
  unsigned int v41; // r8d
  int v42; // eax
  int v43; // r8d
  size_t v44; // r8
  struct tagTHREADINFO *v45; // rax
  int v46; // [rsp+30h] [rbp-498h] BYREF
  int *v47; // [rsp+38h] [rbp-490h]
  CHAR v48; // [rsp+40h] [rbp-488h]
  __int64 Destination; // [rsp+48h] [rbp-480h] BYREF
  int v50; // [rsp+50h] [rbp-478h] BYREF
  unsigned __int64 v51; // [rsp+58h] [rbp-470h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-468h] BYREF
  __int16 v53; // [rsp+68h] [rbp-460h]
  volatile void *Source; // [rsp+C0h] [rbp-408h] BYREF
  __int64 *v55; // [rsp+C8h] [rbp-400h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-3F8h] BYREF
  __int128 v57; // [rsp+E0h] [rbp-3E8h] BYREF
  void (*v58)(void *); // [rsp+F0h] [rbp-3D8h]
  __int128 v59; // [rsp+F8h] [rbp-3D0h]
  _OWORD v60[2]; // [rsp+108h] [rbp-3C0h] BYREF
  __int128 v61; // [rsp+128h] [rbp-3A0h]
  __int128 v62; // [rsp+138h] [rbp-390h]
  __int128 v63; // [rsp+148h] [rbp-380h]
  __int64 v64; // [rsp+158h] [rbp-370h]
  __int64 v65; // [rsp+160h] [rbp-368h]
  _OWORD v66[5]; // [rsp+180h] [rbp-348h] BYREF
  __int64 v67; // [rsp+1D0h] [rbp-2F8h]
  int v68; // [rsp+1E0h] [rbp-2E8h] BYREF
  unsigned __int8 v69[172]; // [rsp+1E4h] [rbp-2E4h] BYREF
  unsigned __int8 v70[512]; // [rsp+290h] [rbp-238h] BYREF

  BugCheckParameter3[0] = a4;
  *(_QWORD *)&v59 = a3;
  v46 = a1;
  LODWORD(v7) = 0;
  v51 = 0LL;
  v8 = 0;
  ThreadDesktopWindow = GetThreadDesktopWindow(0LL, a2);
  v55 = (__int64 *)ThreadDesktopWindow;
  memset_0(&v68, 0, 0xA8uLL);
  v10 = (unsigned __int8 *)&v68;
  Source = 0LL;
  v50 = 0;
  v11 = PtiCurrent();
  RegionSize = (ULONG_PTR)v11;
  if ( ThreadDesktopWindow )
  {
    Destination = *(_QWORD *)(ThreadDesktopWindow + 40) - *((_QWORD *)v11 + 63);
  }
  else
  {
    Destination = 0LL;
  }
  v12 = *a3;
  v13 = *(const void **)(*a3 + 56);
  if ( v13 && (*(_DWORD *)(v12 + 84) >> 31 != a5 || MmIsKernelAddress(v13)) )
  {
    v19 = *(_DWORD *)(v12 + 80);
    v7 = v19 + 2;
    if ( (unsigned int)v7 < v19 )
    {
      goto LABEL_10;
    }
    if ( *(int *)(v12 + 84) < 0 && !a5 )
    {
      v7 *= 2LL;
      if ( v7 > 0xFFFFFFFF )
      {
        goto LABEL_10;
      }
    }
    v8 = 1;
  }
  v14 = *(_QWORD *)(v12 + 64);
  if ( (v14 & 0xFFFFFFFFFFFF0000uLL) != 0
    && (*(_DWORD *)(v12 + 100) >> 31 != a5 || MmIsKernelAddress((const void *)v14)) )
  {
    v15 = *(_DWORD *)(v12 + 96);
    v16 = v15 + 2;
    v51 = v16;
    if ( (unsigned int)v16 < v15 )
    {
      goto LABEL_10;
    }
    if ( *(int *)(v12 + 100) < 0 && !a5 )
    {
      v16 *= 2LL;
      v51 = v16;
      if ( v16 > 0xFFFFFFFF )
      {
        goto LABEL_10;
      }
    }
    ++v8;
  }
  else
  {
    LODWORD(v16) = v51;
  }
  if ( (int)v16 + (int)v7 < (unsigned int)v7 )
  {
LABEL_10:
    v17 = 0LL;
    goto LABEL_11;
  }
  if ( v8 )
  {
    v10 = AllocCallbackMessage(168, v8, (unsigned int)(v16 + v7), v70, 1, 0x200uLL);
    v47 = (int *)v10;
    if ( !v10 )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = (unsigned __int8 *)&v68;
    v47 = &v68;
    memset_0(v69, 0, 0xA4uLL);
    v68 = 168;
  }
  PtiCurrent();
  v57 = 0LL;
  v58 = 0LL;
  if ( v10 != (unsigned __int8 *)&v68 && v10 != v70 )
  {
    v45 = PtiCurrent();
    *(_QWORD *)&v57 = *((_QWORD *)v45 + 47);
    *((_QWORD *)v45 + 47) = &v57;
    *((_QWORD *)&v57 + 1) = v10;
    v58 = Win32FreePool;
  }
  *((_QWORD *)v10 + 5) = Destination;
  *((_DWORD *)v10 + 12) = v46;
  *((_QWORD *)v10 + 7) = a2;
  v20 = v59;
  *(_DWORD *)(*(_QWORD *)v59 + 52LL) = 0;
  *(_DWORD *)(*(_QWORD *)v20 + 76LL) = 0;
  v21 = *(_OWORD **)v20;
  *((_OWORD *)v10 + 4) = *(_OWORD *)*(_QWORD *)v20;
  *((_OWORD *)v10 + 5) = v21[1];
  *((_OWORD *)v10 + 6) = v21[2];
  *((_OWORD *)v10 + 7) = v21[3];
  *((_OWORD *)v10 + 8) = v21[4];
  if ( (_DWORD)v7 )
  {
    if ( *(int *)(v12 + 84) < 0 )
    {
      v38 = *(CHAR **)(v12 + 56);
      v48 = *v38;
      if ( v48 == -1 )
      {
        if ( a5 )
        {
          v44 = 3LL;
        }
        else
        {
          v46 = 0;
          v46 = ((unsigned __int16)(*(_DWORD *)v38 >> 8) << 16) | 0xFFFF;
          v44 = 4LL;
          v38 = (CHAR *)&v46;
        }
        v39 = (void **)(v10 + 120);
        v40 = (struct _CAPTUREBUF *)v10;
      }
      else
      {
        v39 = (void **)(v10 + 120);
        v43 = *(_DWORD *)(v12 + 80);
        v38 = *(CHAR **)(v12 + 88);
        v40 = (struct _CAPTUREBUF *)v10;
        if ( !a5 )
        {
          if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v38, 2 * v43 + 2, v39) < 0 )
          {
            goto LABEL_10;
          }
          goto LABEL_26;
        }
        v44 = (unsigned int)(v43 + 1);
      }
    }
    else
    {
      v38 = *(CHAR **)(v12 + 56);
      v53 = *(_WORD *)v38;
      v39 = (void **)(v10 + 120);
      v40 = (struct _CAPTUREBUF *)v10;
      if ( v53 == -1 )
      {
        if ( a5 )
        {
          ++v38;
          v44 = 3LL;
        }
        else
        {
          v44 = 4LL;
        }
      }
      else
      {
        v41 = *(_DWORD *)(v12 + 80);
        v38 = *(CHAR **)(v12 + 88);
        if ( a5 )
        {
          v42 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v38, (PCWCH)((v41 >> 1) + 1), v39, 0);
          goto LABEL_51;
        }
        v44 = v41 + 2;
      }
    }
    v42 = CaptureCallbackData(v40, v38, v44, v39);
LABEL_51:
    if ( v42 < 0 )
    {
      goto LABEL_10;
    }
  }
LABEL_26:
  if ( !(_DWORD)v51 )
  {
    goto LABEL_32;
  }
  v22 = (void **)(v10 + 128);
  v23 = *(_DWORD *)(v12 + 96);
  v24 = *(CHAR **)(v12 + 104);
  if ( *(int *)(v12 + 100) < 0 )
  {
    if ( a5 )
    {
      v25 = v23 + 1;
      goto LABEL_30;
    }
    v26 = CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v24, 2 * v23 + 2, v22);
  }
  else
  {
    if ( !a5 )
    {
      v25 = v23 + 2;
LABEL_30:
      v26 = CaptureCallbackData((struct _CAPTUREBUF *)v10, v24, v25, v22);
      goto LABEL_31;
    }
    v26 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v24, (PCWCH)((v23 >> 1) + 1), v22, 0);
  }
LABEL_31:
  if ( v26 < 0 )
  {
    goto LABEL_10;
  }
LABEL_32:
  *((_QWORD *)v10 + 18) = *(_QWORD *)(v20 + 8);
  *((_QWORD *)v10 + 19) = BugCheckParameter3[0];
  *((_DWORD *)v10 + 40) = a5;
  v27 = v55;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v55);
  v28 = RegionSize;
  v29 = *(_QWORD *)(RegionSize + 512);
  v59 = *(_OWORD *)(v29 + 64);
  v55 = *(__int64 **)(v29 + 80);
  *(_QWORD *)(*(_QWORD *)(RegionSize + 512) + 72LL) = Destination;
  if ( v27 )
  {
    v30 = *v27;
  }
  else
  {
    v30 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v28 + 512) + 64LL) = v30;
  if ( v27 )
  {
    v31 = *(_QWORD *)(v27[5] + 224);
  }
  else
  {
    v31 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v28 + 512) + 80LL) = v31;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(42LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v32 = KeUserModeCallback(42LL, (__int64)v10, *(unsigned int *)v10, (__int64)&Source, (__int64)&v50);
  EtwTraceEndCallback(42LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v33);
  v34 = *(_QWORD *)(v28 + 512);
  *(_OWORD *)(v34 + 64) = v59;
  *(_QWORD *)(v34 + 80) = v55;
  if ( v32 < 0 )
  {
    goto LABEL_10;
  }
  if ( v50 != 24 )
  {
    goto LABEL_10;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v17 = Destination;
  v65 = Destination;
  v35 = *((_QWORD *)PtiCurrent() + 68);
  if ( v35 )
  {
    if ( (*(_DWORD *)(v35 + 84) & 1) != 0 && *(_OWORD **)(v35 + 96) == v66 )
    {
      goto LABEL_10;
    }
  }
  v36 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v60, 0, 0x58uLL);
  RtlCopyFromUser(v60, v36, 0x58uLL);
  v66[0] = v60[0];
  v66[1] = v60[1];
  v66[2] = v61;
  v66[3] = v62;
  v66[4] = v63;
  v67 = v64;
  *(_QWORD *)(v20 + 8) = v64;
  *(_OWORD *)(*(_QWORD *)v20 + 32LL) = v61;
LABEL_11:
  if ( v10 != (unsigned __int8 *)&v68 && v10 != v70 )
  {
    v37 = (PVOID *)(v10 + 32);
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v37, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v57, (__int64)v37);
  }
  return v17;
}
