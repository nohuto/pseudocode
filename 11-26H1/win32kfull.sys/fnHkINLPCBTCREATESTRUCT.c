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
  __int64 v28; // rdx
  ULONG_PTR v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  int v33; // ebx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rcx
  volatile void *v37; // rbx
  PVOID *v38; // rdx
  CHAR *v39; // rdx
  void **v40; // r9
  struct _CAPTUREBUF *v41; // rcx
  unsigned int v42; // r8d
  int v43; // eax
  int v44; // r8d
  size_t v45; // r8
  struct tagTHREADINFO *v46; // rax
  int v47; // [rsp+30h] [rbp-498h] BYREF
  int *v48; // [rsp+38h] [rbp-490h]
  CHAR v49; // [rsp+40h] [rbp-488h]
  __int64 Destination; // [rsp+48h] [rbp-480h] BYREF
  int v51; // [rsp+50h] [rbp-478h] BYREF
  unsigned __int64 v52; // [rsp+58h] [rbp-470h]
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-468h] BYREF
  __int16 v54; // [rsp+68h] [rbp-460h]
  volatile void *Source; // [rsp+C0h] [rbp-408h] BYREF
  __int64 *v56; // [rsp+C8h] [rbp-400h]
  ULONG_PTR BugCheckParameter3[2]; // [rsp+D0h] [rbp-3F8h] BYREF
  __int128 v58; // [rsp+E0h] [rbp-3E8h] BYREF
  void (*v59)(void *); // [rsp+F0h] [rbp-3D8h]
  __int128 v60; // [rsp+F8h] [rbp-3D0h]
  _OWORD v61[2]; // [rsp+108h] [rbp-3C0h] BYREF
  __int128 v62; // [rsp+128h] [rbp-3A0h]
  __int128 v63; // [rsp+138h] [rbp-390h]
  __int128 v64; // [rsp+148h] [rbp-380h]
  __int64 v65; // [rsp+158h] [rbp-370h]
  __int64 v66; // [rsp+160h] [rbp-368h]
  _OWORD v67[5]; // [rsp+180h] [rbp-348h] BYREF
  __int64 v68; // [rsp+1D0h] [rbp-2F8h]
  int v69; // [rsp+1E0h] [rbp-2E8h] BYREF
  _BYTE v70[172]; // [rsp+1E4h] [rbp-2E4h] BYREF
  unsigned __int8 v71[512]; // [rsp+290h] [rbp-238h] BYREF

  BugCheckParameter3[0] = a4;
  *(_QWORD *)&v60 = a3;
  v47 = a1;
  LODWORD(v7) = 0;
  v52 = 0LL;
  v8 = 0;
  ThreadDesktopWindow = GetThreadDesktopWindow(0LL, a2);
  v56 = (__int64 *)ThreadDesktopWindow;
  memset_0(&v69, 0, 0xA8uLL);
  v10 = (unsigned __int8 *)&v69;
  Source = 0LL;
  v51 = 0;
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
    v52 = v16;
    if ( (unsigned int)v16 < v15 )
    {
      goto LABEL_10;
    }
    if ( *(int *)(v12 + 100) < 0 && !a5 )
    {
      v16 *= 2LL;
      v52 = v16;
      if ( v16 > 0xFFFFFFFF )
      {
        goto LABEL_10;
      }
    }
    ++v8;
  }
  else
  {
    LODWORD(v16) = v52;
  }
  if ( (int)v16 + (int)v7 < (unsigned int)v7 )
  {
LABEL_10:
    v17 = 0LL;
    goto LABEL_11;
  }
  if ( v8 )
  {
    v10 = AllocCallbackMessage(168, v8, (unsigned int)(v16 + v7), v71, 1, 0x200uLL);
    v48 = (int *)v10;
    if ( !v10 )
    {
      return 0LL;
    }
  }
  else
  {
    v10 = (unsigned __int8 *)&v69;
    v48 = &v69;
    memset_0(v70, 0, 0xA4uLL);
    v69 = 168;
  }
  PtiCurrent();
  v58 = 0LL;
  v59 = 0LL;
  if ( v10 != (unsigned __int8 *)&v69 && v10 != v71 )
  {
    v46 = PtiCurrent();
    *(_QWORD *)&v58 = *((_QWORD *)v46 + 47);
    *((_QWORD *)v46 + 47) = &v58;
    *((_QWORD *)&v58 + 1) = v10;
    v59 = Win32FreePool;
  }
  *((_QWORD *)v10 + 5) = Destination;
  *((_DWORD *)v10 + 12) = v47;
  *((_QWORD *)v10 + 7) = a2;
  v20 = v60;
  *(_DWORD *)(*(_QWORD *)v60 + 52LL) = 0;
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
      v39 = *(CHAR **)(v12 + 56);
      v49 = *v39;
      if ( v49 == -1 )
      {
        if ( a5 )
        {
          v45 = 3LL;
        }
        else
        {
          v47 = 0;
          v47 = ((unsigned __int16)(*(_DWORD *)v39 >> 8) << 16) | 0xFFFF;
          v45 = 4LL;
          v39 = (CHAR *)&v47;
        }
        v40 = (void **)(v10 + 120);
        v41 = (struct _CAPTUREBUF *)v10;
      }
      else
      {
        v40 = (void **)(v10 + 120);
        v44 = *(_DWORD *)(v12 + 80);
        v39 = *(CHAR **)(v12 + 88);
        v41 = (struct _CAPTUREBUF *)v10;
        if ( !a5 )
        {
          if ( (int)CaptureUnicodeCallbackData((struct _CAPTUREBUF *)v10, v39, 2 * v44 + 2, v40) < 0 )
          {
            goto LABEL_10;
          }
          goto LABEL_26;
        }
        v45 = (unsigned int)(v44 + 1);
      }
    }
    else
    {
      v39 = *(CHAR **)(v12 + 56);
      v54 = *(_WORD *)v39;
      v40 = (void **)(v10 + 120);
      v41 = (struct _CAPTUREBUF *)v10;
      if ( v54 == -1 )
      {
        if ( a5 )
        {
          ++v39;
          v45 = 3LL;
        }
        else
        {
          v45 = 4LL;
        }
      }
      else
      {
        v42 = *(_DWORD *)(v12 + 80);
        v39 = *(CHAR **)(v12 + 88);
        if ( a5 )
        {
          v43 = CaptureAnsiCallbackData((struct _CAPTUREBUF *)v10, (PCWCH)v39, (PCWCH)((v42 >> 1) + 1), v40, 0);
          goto LABEL_51;
        }
        v45 = v42 + 2;
      }
    }
    v43 = CaptureCallbackData(v41, v39, v45, v40);
LABEL_51:
    if ( v43 < 0 )
    {
      goto LABEL_10;
    }
  }
LABEL_26:
  if ( !(_DWORD)v52 )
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
  v27 = v56;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v56);
  v29 = RegionSize;
  v30 = *(_QWORD *)(RegionSize + 512);
  v60 = *(_OWORD *)(v30 + 64);
  v56 = *(__int64 **)(v30 + 80);
  *(_QWORD *)(*(_QWORD *)(RegionSize + 512) + 72LL) = Destination;
  if ( v27 )
  {
    v31 = *v27;
  }
  else
  {
    v31 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v29 + 512) + 64LL) = v31;
  if ( v27 )
  {
    v32 = *(_QWORD *)(v27[5] + 224);
  }
  else
  {
    v32 = 0LL;
  }
  *(_QWORD *)(*(_QWORD *)(v29 + 512) + 80LL) = v32;
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v28);
  EtwTraceBeginCallback(42LL);
  *((_QWORD *)v10 + 2) = 0LL;
  v33 = KeUserModeCallback(42LL, (__int64)v10, *(unsigned int *)v10, (__int64)&Source, (__int64)&v51);
  EtwTraceEndCallback(42LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v34);
  v35 = *(_QWORD *)(v29 + 512);
  *(_OWORD *)(v35 + 64) = v60;
  *(_QWORD *)(v35 + 80) = v56;
  if ( v33 < 0 )
  {
    goto LABEL_10;
  }
  if ( v51 != 24 )
  {
    goto LABEL_10;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v17 = Destination;
  v66 = Destination;
  v36 = *((_QWORD *)PtiCurrent() + 68);
  if ( v36 )
  {
    if ( (*(_DWORD *)(v36 + 84) & 1) != 0 && *(_OWORD **)(v36 + 96) == v67 )
    {
      goto LABEL_10;
    }
  }
  v37 = (volatile void *)*((_QWORD *)Source + 2);
  memset_0(v61, 0, 0x58uLL);
  RtlCopyFromUser(v61, v37, 0x58uLL);
  v67[0] = v61[0];
  v67[1] = v61[1];
  v67[2] = v62;
  v67[3] = v63;
  v67[4] = v64;
  v68 = v65;
  *(_QWORD *)(v20 + 8) = v65;
  *(_OWORD *)(*(_QWORD *)v20 + 32LL) = v62;
LABEL_11:
  if ( v10 != (unsigned __int8 *)&v69 && v10 != v71 )
  {
    v38 = (PVOID *)(v10 + 32);
    if ( *((_QWORD *)v10 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v38, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v58, (__int64)v38);
  }
  return v17;
}
