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
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx
  ULONG_PTR v19; // rdi
  int v21; // eax
  unsigned int v22; // edi
  struct tagTHREADINFO *v23; // rsi
  __int64 v24; // r8
  unsigned int v25; // r12d
  unsigned __int8 *v26; // rdi
  ULONG_PTR v27; // rax
  __int64 v28; // rax
  int v29; // r14d
  __int64 v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // rsi
  PVOID *v33; // rdx
  int v34; // ecx
  bool v35; // zf
  struct tagTHREADINFO *v36; // rax
  ULONG_PTR RegionSize; // [rsp+30h] [rbp-3A8h] BYREF
  volatile void *Destination; // [rsp+38h] [rbp-3A0h] BYREF
  int v39; // [rsp+40h] [rbp-398h]
  unsigned __int8 *v40; // [rsp+48h] [rbp-390h]
  ULONG_PTR v41; // [rsp+50h] [rbp-388h]
  int v42; // [rsp+58h] [rbp-380h] BYREF
  int v43; // [rsp+5Ch] [rbp-37Ch] BYREF
  int v44; // [rsp+60h] [rbp-378h]
  unsigned int v45; // [rsp+64h] [rbp-374h]
  volatile void *Source; // [rsp+A8h] [rbp-330h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+B0h] [rbp-328h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-318h]
  __int128 v49; // [rsp+C8h] [rbp-310h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-300h]
  __int128 v51; // [rsp+E0h] [rbp-2F8h] BYREF
  void (*v52)(void *); // [rsp+F0h] [rbp-2E8h]
  __int64 v53; // [rsp+F8h] [rbp-2E0h] BYREF
  int v54; // [rsp+100h] [rbp-2D8h]
  int v55; // [rsp+104h] [rbp-2D4h]
  ULONG_PTR v56; // [rsp+108h] [rbp-2D0h]
  __int64 v57; // [rsp+110h] [rbp-2C8h]
  __int64 v58; // [rsp+118h] [rbp-2C0h]
  unsigned __int8 v59[96]; // [rsp+140h] [rbp-298h] BYREF
  unsigned __int8 v60[512]; // [rsp+1A0h] [rbp-238h] BYREF

  v40 = a4;
  v41 = a3;
  v44 = (_DWORD)a4 != 0;
  v39 = a7 & 1;
  Source = 0LL;
  v42 = 0;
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
  v55 = 0;
  v53 = v13;
  v54 = a2;
  v56 = v41;
  v57 = a5;
  v58 = a6;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v15 = *((_QWORD *)v11 + 64);
  v49 = *(_OWORD *)(v15 + 64);
  Destination = *(volatile void **)(v15 + 80);
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 72LL) = v13;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v11 + 64) + 80LL) = *(_QWORD *)(*v12 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(6LL);
  v16 = KeUserModeCallback(6LL, (__int64)&v53, 40LL, (__int64)&Source, (__int64)&v42);
  EtwTraceEndCallback(6LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v17);
  v18 = *((_QWORD *)v11 + 64);
  *(_OWORD *)(v18 + 64) = v49;
  *(_QWORD *)(v18 + 80) = Destination;
  if ( v16 < 0 || v42 != 24 )
  {
    return 0LL;
  }
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v19 = (ULONG_PTR)Destination;
  RegionSize = (ULONG_PTR)Destination;
  if ( a8 && (*(_DWORD *)(a8 + 84) & 5) != 0 || (a7 & 2) != 0 || (int)Destination <= 0 || v44 == v39 )
  {
    return v19;
  }
  if ( *(_QWORD *)(*v12 + 120LL) != v14 )
  {
    goto LABEL_47;
  }
  v21 = 0;
  if ( a2 != 14 )
  {
    if ( HMValidateHandleNoSecure(*a1, 1) )
    {
      v34 = *(_DWORD *)(*v12 + 28LL);
      if ( a2 == 394 )
      {
        v35 = (v34 & 0x40) == 0;
LABEL_42:
        if ( v35 && (v34 & 0x30) != 0 )
        {
          v21 = 1;
          v19 = 8LL;
        }
        else
        {
          v21 = 0;
        }
        goto LABEL_16;
      }
      if ( a2 == 329 )
      {
        v35 = (*(_DWORD *)(*v12 + 28LL) & 0x200) == 0;
        goto LABEL_42;
      }
    }
    return 0LL;
  }
LABEL_16:
  if ( v21 )
  {
    return v19;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x4000000) != 0 )
  {
    if ( (_DWORD)v40 )
    {
LABEL_47:
      v19 *= 2LL;
    }
    return v19;
  }
  v22 = v19 + 1;
  v45 = v22;
  memset_0(v59, 0, sizeof(v59));
  Destination = 0LL;
  v43 = 0;
  v23 = PtiCurrent();
  RegionSize = *v12 - *((_QWORD *)v23 + 63);
  _InterlockedOr((volatile signed __int32 *)PtiCurrent() + 130, 0x4000000u);
  v24 = 2 * v22;
  if ( v39 )
  {
    v24 = v22;
  }
  v25 = v24;
  v26 = AllocCallbackMessage(96, 1u, v24, v60, 0, 0x200uLL);
  v40 = v26;
  if ( !v26 )
  {
    return 0LL;
  }
  PtiCurrent();
  v51 = 0LL;
  v52 = 0LL;
  if ( v26 != v59 && v26 != v60 )
  {
    v36 = PtiCurrent();
    *(_QWORD *)&v51 = *((_QWORD *)v36 + 47);
    *((_QWORD *)v36 + 47) = &v51;
    *((_QWORD *)&v51 + 1) = v26;
    v52 = Win32FreePool;
  }
  *((_QWORD *)v26 + 5) = RegionSize;
  *((_DWORD *)v26 + 12) = a2 - 1;
  v27 = v45;
  if ( a2 != 14 )
  {
    v27 = v41;
  }
  *((_QWORD *)v26 + 7) = v27;
  *((_QWORD *)v26 + 8) = a5;
  *((_QWORD *)v26 + 9) = a6;
  if ( (int)AllocateCallbackData((struct _CAPTUREBUF *)v26, v25, (void **)v26 + 10) < 0 )
  {
    goto LABEL_50;
  }
  *((_DWORD *)v26 + 22) = v25;
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
  v28 = *((_QWORD *)v23 + 64);
  v49 = *(_OWORD *)(v28 + 64);
  v41 = *(_QWORD *)(v28 + 80);
  *(_QWORD *)(*((_QWORD *)v23 + 64) + 72LL) = RegionSize;
  *(_QWORD *)(*((_QWORD *)v23 + 64) + 64LL) = *a1;
  *(_QWORD *)(*((_QWORD *)v23 + 64) + 80LL) = *(_QWORD *)(*v12 + 224LL);
  LeaveEnterUserCritIfAcquired::LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  EtwTraceBeginCallback(35LL);
  *((_QWORD *)v26 + 2) = 0LL;
  v29 = KeUserModeCallback(35LL, (__int64)v26, *(unsigned int *)v26, (__int64)&Destination, (__int64)&v43);
  EtwTraceEndCallback(35LL);
  LeaveEnterUserCritIfAcquired::~LeaveEnterUserCritIfAcquired((LeaveEnterUserCritIfAcquired *)&RegionSize);
  Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v30);
  v31 = *((_QWORD *)v23 + 64);
  *(_OWORD *)(v31 + 64) = v49;
  *(_QWORD *)(v31 + 80) = v41;
  if ( v29 < 0 )
  {
    goto LABEL_50;
  }
  if ( v43 == 24 )
  {
    RegionSize = 0LL;
    RtlCopyFromUser(&RegionSize, Destination, 8uLL);
    v32 = RegionSize;
    v41 = RegionSize;
    if ( (!a8 || (*(_DWORD *)(a8 + 84) & 5) == 0) && (int)RegionSize > 0 )
    {
      v49 = 0LL;
      v50 = 0LL;
      RtlCopyFromUser(&v49, Destination, 0x18uLL);
      *(_OWORD *)BugCheckParameter3 = v49;
      v48 = v50;
      v32 = (unsigned int)CalcOutputStringSize((struct _CALLBACKSTATUS *)BugCheckParameter3, v32, v44, v39);
      v41 = v32;
    }
    _InterlockedAnd((volatile signed __int32 *)PtiCurrent() + 130, 0xFBFFFFFF);
  }
  else
  {
LABEL_50:
    v32 = 0LL;
  }
  if ( v26 != v59 && v26 != v60 )
  {
    v33 = (PVOID *)(v26 + 32);
    if ( *((_QWORD *)v26 + 4) )
    {
      RegionSize = 0LL;
      ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, v33, &RegionSize, 0x8000u);
    }
    PopAndFreeAlwaysW32ThreadLock((__int64)&v51, (__int64)v33);
  }
  return v32;
}
