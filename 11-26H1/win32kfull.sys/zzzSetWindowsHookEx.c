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
  int v10; // edx
  __int64 v11; // r8
  char v12; // di
  char v13; // si
  void *v14; // r9
  struct tagTHREADINFO *v15; // rax
  __int64 v16; // r15
  int v17; // edx
  __int64 v18; // r8
  char v19; // di
  char v20; // si
  void *v21; // r9
  __int64 *v22; // rdi
  int v23; // edx
  __int64 v24; // r8
  char v25; // di
  int v26; // edx
  int v27; // edx
  __int64 v28; // r8
  char v29; // di
  char v30; // si
  void *v31; // r9
  int v32; // edx
  __int64 v33; // r8
  char v34; // di
  char v35; // si
  void *v36; // r9
  int v37; // edx
  __int64 v38; // r8
  char v39; // di
  char v40; // si
  void *v41; // r9
  int v42; // edx
  __int64 v43; // r8
  char v44; // di
  char v45; // si
  __int64 UserSessionState; // rax
  char v47; // si
  void *v48; // r9
  __int64 v49; // r8
  __int64 v50; // r14
  int v51; // edx
  __int64 v52; // r8
  char v53; // di
  char v54; // si
  __int64 v55; // rax
  int HmodTableIndex; // eax
  int v57; // edx
  __int64 v58; // r8
  char v59; // di
  char v60; // si
  __int64 v61; // rax
  char v62; // di
  __int64 v63; // r8
  __int64 v64; // rcx
  __int64 *v65; // r12
  PRKPROCESS *v66; // rcx
  int v67; // edx
  _DWORD *v68; // rdx
  __int64 v69; // rcx
  char v70; // si
  __int64 v71; // rax
  __int64 v72; // rbx
  int v74; // edx
  __int64 v75; // r8
  char v76; // di
  char v77; // si
  void *v78; // r9
  __int64 v79; // [rsp+30h] [rbp-158h]
  _BYTE v82[48]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v83[48]; // [rsp+E0h] [rbp-A8h] BYREF
  _BYTE v84[48]; // [rsp+110h] [rbp-78h] BYREF

  v7 = a4;
  if ( (unsigned int)(a4 + 1) > 0xF )
  {
    UserSetLastError(1426);
    v76 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v77 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v76 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v78 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v74, v75) + 70528);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v76,
        v77,
        v78,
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
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v14 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v10, v11) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v12,
        v13,
        v14,
        3u,
        5u,
        0xBu,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
    return 0LL;
  }
  v15 = PtiCurrent();
  v16 = (__int64)v15;
  if ( a3 )
  {
    v26 = *((_DWORD *)&unk_140366DE0 + v7 + 1);
    if ( (v26 & 2) == 0 )
    {
      UserSetLastError(1429);
      v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v29 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v31 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v27, v28) + 70528);
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          v31,
          3u,
          5u,
          0xDu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
          v7);
      }
      return 0LL;
    }
    if ( *(_QWORD *)(a3 + 488) != *((_QWORD *)v15 + 61) )
    {
      UserSetLastError(5);
      v34 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v35 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v34 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v36 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v32, v33) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v34,
          v35,
          v36,
          3u,
          5u,
          0xEu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      return 0LL;
    }
    v22 = (__int64 *)((char *)v15 + 488);
    if ( *((_QWORD *)v15 + 57) != *(_QWORD *)(a3 + 456) )
    {
      if ( !a1 && (v26 & 0x20) == 0 )
      {
        UserSetLastError(5);
        v39 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v40 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v39 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v41 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v37, v38) + 70528);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            v40,
            v41,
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
        v44 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
           && WPP_GLOBAL_Control->Level >= 3u;
        v45 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v44 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          UserSessionState = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v42, v43);
          WPP_RECORDER_AND_TRACE_SF_l(
            WPP_GLOBAL_Control->Logger,
            v44,
            v45,
            *(void **)(UserSessionState + 70528),
            3u,
            5u,
            v79,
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
      v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v21 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v17, v18) + 70528);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          v21,
          3u,
          5u,
          0xCu,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      return 0LL;
    }
    v22 = (__int64 *)((char *)v15 + 488);
  }
  if ( !RtlAreAllAccessesGranted(*((_DWORD *)v15 + 232), 8u) )
  {
    UserSetLastError(5);
    v25 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v47 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v25 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v48 = *(void **)(W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v23, v24) + 70528);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v47,
        v48,
        3u,
        5u,
        0x11u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
    return 0LL;
  }
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::ObjectLock<>((__int64)v82);
  DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v83);
  LOBYTE(v49) = 5;
  v50 = HMAllocObject(v16, *v22, v49, 104LL);
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v83);
  if ( !v50 )
  {
    v53 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v54 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v53 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v55 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v51, v52);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v53,
        v54,
        *(void **)(v55 + 70528),
        2u,
        5u,
        0x12u,
        (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
    }
LABEL_81:
    DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v82);
    return 0LL;
  }
  *(_DWORD *)(v50 + 68) = -1;
  if ( a1 )
  {
    HmodTableIndex = GetHmodTableIndex(a2);
    *(_DWORD *)(v50 + 68) = HmodTableIndex;
    if ( HmodTableIndex == -1 )
    {
      UserSetLastError(126);
      v59 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
         && WPP_GLOBAL_Control->Level >= 3u;
      v60 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v59 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v61 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, v57, v58);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v59,
          v60,
          *(void **)(v61 + 70528),
          3u,
          5u,
          0x13u,
          (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids);
      }
      DomainShared<>::DomainExclusive<DLT_HANDLEMANAGER>::ObjectLock<>::ObjectLock<>((__int64)v84);
      HMFreeObject(v50);
      DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v84);
      goto LABEL_81;
    }
    if ( HmodTableIndex >= 0 )
    {
      AddHmodDependency(HmodTableIndex);
    }
  }
  v62 = 1;
  v63 = (unsigned int)(1 << (v7 + 1));
  v64 = 8LL * ((int)v7 + 1);
  if ( a3 )
  {
    v65 = (__int64 *)(v64 + a3 + 952);
    *(_DWORD *)(a3 + 712) |= v63;
    if ( *(_QWORD *)(a3 + 512) )
    {
      v66 = *(PRKPROCESS **)(a3 + 456);
      if ( v66 == *(PRKPROCESS **)(v16 + 456) )
      {
        v67 = 0;
      }
      else
      {
        KeAttachProcess(*v66);
        v67 = 1;
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 512) + 56LL) = *(_DWORD *)(a3 + 712);
      if ( v67 )
      {
        KeDetachProcess();
      }
    }
    v68 = (_DWORD *)(v50 + 64);
  }
  else
  {
    v65 = (__int64 *)(v64 + 40 + *(_QWORD *)(v16 + 496));
    v68 = (_DWORD *)(v50 + 64);
    *(_DWORD *)(v50 + 64) |= 1u;
    *(_DWORD *)(**(_QWORD **)(v16 + 496) + 16LL) |= v63;
    a3 = 0LL;
  }
  *(_QWORD *)(v50 + 72) = a3;
  *v68 |= a6 & 0x42;
  *(_DWORD *)(v50 + 48) = v7;
  *(_QWORD *)(v50 + 56) = a5 - a1;
  v69 = *v65;
  *(_QWORD *)(v50 + 40) = *v65;
  if ( a7 )
  {
    *a7 = v69 == 0;
  }
  *v65 = v50;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v62 = 0;
  }
  v70 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v62 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v71 = W32GetUserSessionState((unsigned int)&WPP_RECORDER_INITIALIZED, (_DWORD)a7, v63);
    WPP_RECORDER_AND_TRACE_SF_qDD(
      WPP_GLOBAL_Control->Logger,
      v62,
      v70,
      *(void **)(v71 + 70528),
      4u,
      5u,
      0x14u,
      (GUID *)&WPP_82b4b7680f3939ff4202ec739637d87f_Traceguids,
      a1,
      v7,
      a6);
  }
  v72 = *(_QWORD *)v50;
  DomainShared<>::DomainExclusive<DLT_HOOK>::ObjectLock<>::~ObjectLock<>((__int64)v82);
  return v72;
}
