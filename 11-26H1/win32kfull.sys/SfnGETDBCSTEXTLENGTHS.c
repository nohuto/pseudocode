/*
 * XREFs of SfnGETDBCSTEXTLENGTHS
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
 *     ?AllocateCallbackData@@YAJPEAU_CAPTUREBUF@@KPEAPEAX@Z
 *     ?AllocCallbackMessage@@YAPEAXKK_KPEAEH0@Z
 *     ?CalcOutputStringSize@@YAKPEAU_CALLBACKSTATUS@@KHH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     HMValidateHandleNoSecure
 *     memset_0
 *     PopAndFreeAlwaysW32ThreadLock
 *     RtlCopyFromUser
 *     SetLastNtError
 */

ULONG_PTR __fastcall SfnGETDBCSTEXTLENGTHS(
        _QWORD *a1,
        int a2,
        ULONG_PTR a3,
        unsigned __int8 *a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  struct tagTHREADINFO *v10; // rax
  struct tagTHREADINFO *v11; // rsi
  _QWORD *v12; // r14
  __int64 v13; // rdi
  __int64 v14; // r12
  __int64 v15; // rax
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdi
  int v22; // eax
  unsigned int v23; // edi
  struct tagTHREADINFO *v24; // rsi
  __int64 v25; // r8
  unsigned int v26; // r12d
  unsigned __int8 *v27; // rdi
  ULONG_PTR v28; // rax
  __int64 v29; // rax
  __int64 v30; // rdx
  int v31; // r14d
  __int64 v32; // rdx
  __int64 v33; // rcx
  ULONG_PTR v34; // rsi
  PVOID *v35; // rdx
  int v36; // ecx
  bool v37; // zf
  struct tagTHREADINFO *v38; // rax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-3A8h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-3A0h] BYREF
  int v41; // [rsp+40h] [rbp-398h]
  unsigned __int8 *v42; // [rsp+48h] [rbp-390h]
  ULONG_PTR v43; // [rsp+50h] [rbp-388h]
  int v44; // [rsp+58h] [rbp-380h] BYREF
  int v45; // [rsp+5Ch] [rbp-37Ch] BYREF
  int v46; // [rsp+60h] [rbp-378h]
  unsigned int v47; // [rsp+64h] [rbp-374h]
  volatile void *Source; // [rsp+A8h] [rbp-330h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-328h] BYREF
  __int64 v50; // [rsp+C0h] [rbp-318h]
  __int128 v51; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-300h]
  __int128 v53; // [rsp+E0h] [rbp-2F8h] BYREF
  void (*v54)(void *); // [rsp+F0h] [rbp-2E8h]
  __int64 v55; // [rsp+F8h] [rbp-2E0h] BYREF
  int v56; // [rsp+100h] [rbp-2D8h]
  int v57; // [rsp+104h] [rbp-2D4h]
  ULONG_PTR v58; // [rsp+108h] [rbp-2D0h]
  __int64 v59; // [rsp+110h] [rbp-2C8h]
  __int64 v60; // [rsp+118h] [rbp-2C0h]
  unsigned __int8 v61[96]; // [rsp+140h] [rbp-298h] BYREF
  unsigned __int8 v62[512]; // [rsp+1A0h] [rbp-238h] BYREF

  v42 = a4;
  v43 = a3;
  v46 = (_DWORD)a4 != 0;
  v41 = a7 & 1;
  Source = 0LL;
  v44 = 0;
  v10 = PtiCurrent();
  v11 = v10;
  v12 = a1 + 5;
  if ( a1 )
  {
    v13 = *v12 - *((_QWORD *)v10 + 63);
  }
  else
  {
    v13 = 0LL;
  }
  if ( !a1 )
  {
    return 0LL;
  }
  v14 = *(_QWORD *)(*v12 + 120LL);
  v57 = 0;
  v55 = v13;
  v56 = a2;
  v58 = v43;
  v59 = a5;
  v60 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v11 + 64);
  v51 = *(_OWORD *)(v15 + 64);
  Destination = *(volatile void **)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v13;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = *(_QWORD *)(*v12 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v16);
  EtwTraceBeginCallback(6LL);
  v17 = KeUserModeCallback(6LL, (__int64)&v55, 40LL, (__int64)&Source, (__int64)&v44);
  EtwTraceEndCallback(6LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v18);
  v19 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v19 + 64) = v51;
  *(_QWORD *)(v19 + 80) = Destination;
  if ( v17 < 0 || v44 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v20 = (__int64)Destination;
  RegionSize = (ULONG_PTR)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 || (int)Destination <= 0 || v46 == v41 )
  {
    return v20;
  }
  if ( *(_QWORD *)(*v12 + 120LL) != v14 )
  {
    goto LABEL_47;
  }
  v22 = 0;
  if ( a2 != 14 )
  {
    if ( HMValidateHandleNoSecure(*a1, 1) )
    {
      v36 = *(_DWORD *)(*v12 + 28LL);
      if ( a2 == 394 )
      {
        v37 = (v36 & 0x40) == 0;
LABEL_42:
        if ( v37 && (v36 & 0x30) != 0 )
        {
          v22 = 1;
          v20 = 8LL;
        }
        else
        {
          v22 = 0;
        }
        goto LABEL_16;
      }
      if ( a2 == 329 )
      {
        v37 = (*(_DWORD *)(*v12 + 28LL) & 0x200) == 0;
        goto LABEL_42;
      }
    }
    return 0LL;
  }
LABEL_16:
  if ( v22 )
  {
    return v20;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x4000000) != 0 )
  {
    if ( (_DWORD)v42 )
    {
LABEL_47:
      v20 *= 2LL;
    }
    return v20;
  }
  v23 = v20 + 1;
  v47 = v23;
  memset_0(v61, 0, sizeof(v61));
  Destination = 0LL;
  v45 = 0;
  v24 = PtiCurrent();
  RegionSize = *v12 - *((_QWORD *)v24 + 63);
  _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 130, 0x4000000u);
  v25 = 2 * v23;
  if ( v41 )
  {
    v25 = v23;
  }
  v26 = v25;
  v27 = AllocCallbackMessage(96, 1u, v25, v62, 0, 0x200uLL);
  v42 = v27;
  if ( !v27 )
  {
    return 0LL;
  }
  PtiCurrent();
  v53 = 0LL;
  v54 = 0LL;
  if ( v27 != v61 && v27 != v62 )
  {
    v38 = PtiCurrent();
    *(_QWORD *)&v53 = *((_QWORD *)v38 + 47);
    *((_QWORD *)v38 + 47) = &v53;
    *((_QWORD *)&v53 + 1) = v27;
    v54 = Win32FreePool;
  }
  *((_QWORD *)v27 + 5) = RegionSize;
  *((_DWORD *)v27 + 12) = a2 - 1;
  v28 = v47;
  if ( a2 != 14 )
  {
    v28 = v43;
  }
  *((_QWORD *)v27 + 7) = v28;
  *((_QWORD *)v27 + 8) = a5;
  *((_QWORD *)v27 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v27, v26, (void **)v27 + 10) < 0 )
  {
    goto LABEL_50;
  }
  *((_DWORD *)v27 + 22) = v26;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v29 = *((_QWORD *)v24 + 64);
  v51 = *(_OWORD *)(v29 + 64);
  v43 = *(_QWORD *)(v29 + 80);
  *(_QWORD *)(*((_QWORD *)v24 + 64) + 72LL) = RegionSize;
  *(_QWORD *)(*((_QWORD *)v24 + 64) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v24 + 64) + 80LL) = *(_QWORD *)(*v12 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize, v30);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v27 + 2) = 0LL;
  v31 = KeUserModeCallback(35LL, (__int64)v27, *(unsigned int *)v27, (__int64)&Destination, (__int64)&v45);
  EtwTraceEndCallback(35LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v32);
  v33 = *((_QWORD *)v24 + 64);
  *(_OWORD *)(v33 + 64) = v51;
  *(_QWORD *)(v33 + 80) = v43;
  if ( v31 < 0 )
  {
    goto LABEL_50;
  }
  if ( v45 == 24 )
  {
    RegionSize = 0LL;
    RtlCopyFromUser(&RegionSize, Destination, 8uLL);
    v34 = RegionSize;
    v43 = RegionSize;
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (int)RegionSize > 0 )
    {
      v51 = 0LL;
      v52 = 0LL;
      RtlCopyFromUser(&v51, Destination, 0x18uLL);
      *(_OWORD *)BugCheckParameter3 = v51;
      v50 = v52;
      v34 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)BugCheckParameter3, v34, v46, v41);
      v43 = v34;
    }
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 130, 0xFBFFFFFF);
  }
  else
  {
LABEL_50:
    v34 = 0LL;
  }
  if ( v27 != v61 && v27 != v62 )
  {
    v35 = (PVOID *)(v27 + 32);
    if ( *((_QWORD *)v27 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v35, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v53, (__int64)v35);
  }
  return v34;
}
