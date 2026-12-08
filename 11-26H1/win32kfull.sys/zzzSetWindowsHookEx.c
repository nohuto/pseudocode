/*
 * XREFs of ?zzzSetWindowsHookEx@@YAPEAUHHOOK__@@PEAXPEBGPEAUtagTHREADINFO@@HP6A_JXZW4tagHookFlags@@PEAH@Z
 * Callers:
 *     NtUserSetWindowsHookAW
 *     NtUserSetWindowsHookEx
 * Callees:
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HANDLEMANAGER@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??0?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ??1?$ObjectLock@$$V@?$DomainExclusive@VDLT_HOOK@@@?$DomainShared@$$V@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     AddHmodDependency
 *     GetHmodTableIndex
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_l
 *     WPP_RECORDER_AND_TRACE_SF_qDD
 */

__int64 __fastcall zzzSetWindowsHookEx(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6, _DWORD *a7)
{
  __int64 v7; // r13
  __int64 v10; // rdx
  char v11; // di
  char v12; // si
  void *v13; // r9
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // r15
  __int64 v16; // rdx
  char v17; // di
  char v18; // si
  void *v19; // r9
  __int64 *v20; // rdi
  __int64 v21; // rdx
  char v22; // di
  int v23; // edx
  __int64 v24; // rdx
  char v25; // di
  char v26; // si
  void *v27; // r9
  __int64 v28; // rdx
  char v29; // di
  char v30; // si
  void *v31; // r9
  __int64 v32; // rdx
  char v33; // di
  char v34; // si
  void *v35; // r9
  __int64 v36; // rdx
  char v37; // di
  char v38; // si
  __int64 UserSessionState; // rax
  char v40; // si
  void *v41; // r9
  __int64 v42; // r8
  __int64 v43; // r14
  __int64 v44; // rdx
  char v45; // di
  char v46; // si
  __int64 v47; // rax
  int HmodTableIndex; // eax
  __int64 v49; // rdx
  char v50; // di
  char v51; // si
  __int64 v52; // rax
  char v53; // di
  int v54; // r8d
  __int64 v55; // rcx
  __int64 *v56; // r12
  PRKPROCESS *v57; // rcx
  int v58; // edx
  _DWORD *v59; // rdx
  __int64 v60; // rcx
  char v61; // si
  __int64 v62; // rax
  __int64 v63; // rbx
  __int64 v65; // rdx
  char v66; // di
  char v67; // si
  void *v68; // r9
  __int64 v69; // [rsp+30h] [rbp-158h]
  _BYTE v72[48]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v73[48]; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v74[48]; // [rsp+110h] [rbp-78h] BYREF

  v7 = a4;
  if ( (unsigned int)(a4 + 1) > 0xF )
  {
    UserSetLastError(1426);
    v66 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v67 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v66 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v68 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v65) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v66,
        v67,
        v68,
        3u,
        5u,
        0xAu,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
        v7);
    }
    return 0LL;
  }
  if ( !a5 )
  {
    UserSetLastError(1427);
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v10) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        3u,
        5u,
        0xBu,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
    return 0LL;
  }
  v14 = PtiCurrent();
  v15 = (__int64)v14;
  if ( a3 )
  {
    v23 = *((_DWORD *)&unk_140366DE0 + v7 + 1);
    if ( (v23 & 2) == 0 )
    {
      UserSetLastError(1429);
      v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v27 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v24) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v25,
          v26,
          v27,
          3u,
          5u,
          0xDu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
          v7);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(a3 + 488) != *((_QWORD *)v14 + 61) )
    {
      UserSetLastError(5);
      v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v28) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          v31,
          3u,
          5u,
          0xEu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      return 0LL;
    }
    v20 = (__int64 *)((char *)v14 + 488);
    if ( *((_QWORD *)v14 + 57) != *(_QWORD *)(a3 + 456) )
    {
      if ( !a1 && (v23 & 0x20) == 0 )
      {
        UserSetLastError(5);
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v34 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v33 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v35 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v32) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v33,
            v34,
            v35,
            3u,
            5u,
            0xFu,
            (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
        }
        return 0LL;
      }
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(a3 + 520), 0, 0) & 0xC) != 0
        && (*((_DWORD *)&unk_140366DE0 + v7 + 1) & 0x10) == 0 )
      {
        UserSetLastError(1458);
        v37 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v38 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v37 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v36);
          WPP_RECORDER_AND_TRACE_SF_l(
            WPP_GLOBAL_Control->Logger,
            v37,
            v38,
            *(void **)(UserSessionState + 70528),
            3u,
            5u,
            v69,
            (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
        }
        return 0LL;
      }
    }
  }
  else
  {
    if ( !a1 && (*((_DWORD *)&unk_140366DE0 + v7 + 1) & 0x20) == 0 )
    {
      UserSetLastError(1428);
      v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v19 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v16) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v17,
          v18,
          v19,
          3u,
          5u,
          0xCu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      return 0LL;
    }
    v20 = (__int64 *)((char *)v14 + 488);
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v14 + 232), 8u) )
  {
    UserSetLastError(5);
    v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v41 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v21) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v22,
        v40,
        v41,
        3u,
        5u,
        0x11u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v72);
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v73);
  LOBYTE(v42) = 5;
  v43 = HMAllocObject(v15, *v20, v42, 104LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v73);
  if ( !v43 )
  {
    v45 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v46 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v45 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v44);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v45,
        v46,
        *(void **)(v47 + 70528),
        2u,
        5u,
        0x12u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
LABEL_81:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v72);
    return 0LL;
  }
  *(_DWORD *)(v43 + 68) = -1;
  if ( a1 )
  {
    HmodTableIndex = GetHmodTableIndex(a2);
    *(_DWORD *)(v43 + 68) = HmodTableIndex;
    if ( HmodTableIndex == -1 )
    {
      UserSetLastError(126);
      v50 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v51 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v50 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v52 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v49);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v50,
          v51,
          *(void **)(v52 + 70528),
          3u,
          5u,
          0x13u,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v74);
      HMFreeObject(v43);
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v74);
      goto LABEL_81;
    }
    if ( HmodTableIndex >= 0 )
    {
      AddHmodDependency(HmodTableIndex);
    }
  }
  v53 = 1;
  v54 = 1 << (v7 + 1);
  v55 = 8LL * ((int)v7 + 1);
  if ( a3 )
  {
    v56 = (__int64 *)(v55 + a3 + 952);
    *(_DWORD *)(a3 + 712) |= v54;
    if ( *(_QWORD *)(a3 + 512) )
    {
      v57 = *(PRKPROCESS **)(a3 + 456);
      if ( v57 == *(PRKPROCESS **)(v15 + 456) )
      {
        v58 = 0;
      }
      else
      {
        KeAttachProcess(*v57);
        v58 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 512) + 56LL) = *(_DWORD *)(a3 + 712);
      if ( v58 )
      {
        KeDetachProcess();
      }
    }
    v59 = (_DWORD *)(v43 + 64);
  }
  else
  {
    v56 = (__int64 *)(v55 + 40 + *(_QWORD *)(v15 + 496));
    v59 = (_DWORD *)(v43 + 64);
    *(_DWORD *)(v43 + 64) |= 1u;
    *(_DWORD *)(**(_QWORD **)(v15 + 496) + 16LL) |= v54;
    a3 = 0LL;
  }
  *(_QWORD *)(v43 + 72) = a3;
  *v59 |= a6 & 0x42;
  *(_DWORD *)(v43 + 48) = v7;
  *(_QWORD *)(v43 + 56) = a5 - a1;
  v60 = *v56;
  *(_QWORD *)(v43 + 40) = *v56;
  if ( a7 )
  {
    *a7 = v60 == 0;
  }
  *v56 = v43;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v53 = 0;
  }
  v61 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v62 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a7);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v53,
      v61,
      *(void **)(v62 + 70528),
      4u,
      5u,
      0x14u,
      (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
      a1,
      v7,
      a6);
  }
  v63 = *(_QWORD *)v43;
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v72);
  return v63;
}
