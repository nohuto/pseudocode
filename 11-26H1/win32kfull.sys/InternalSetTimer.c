/*
 * XREFs of InternalSetTimer
 * Callers:
 *     ?ConfigureRITDelayableTimers@@YAXW4RitTimerRate@@@Z
 *     ?MNSetTimerToAutoDismiss@@YAXPEAUtagMENUSTATE@@PEAUtagWND@@@Z
 *     ?MNSetTimerToOpenHierarchy@@YAIAEBV?$SmartObjStackRef@UtagPOPUPMENU@@@@@Z
 *     ?RefreshMiPIdleNotificationTimer@@YAXPEAUtagWND@@@Z
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     _SetSystemTimer
 *     _SetTimer
 *     IncrementCompositedCount
 *     MNSetTimerToCloseHierarchy
 *     NtUserSetTimer
 *     SetDeepDelayableVisRITTimer
 *     SetRITTimer
 *     xxxFlashWindow
 *     xxxSoundSentry
 *     zzzStartFade
 * Callees:
 *     ?ApplyTimerDelay@@YAXPEAUtagTIMER@@@Z
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?DecTimerCount@@YAXPEAUtagTIMER@@@Z
 *     ?DecTimerCountAndClearReadyFlag@@YAXPEAUtagTIMER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDelayableTimer@@YAXKK@Z
 *     ?SignalRitTimerScanWakeEvent@CRitTimerScanWakeSystem@@SA_NXZ
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     FindTimer
 *     GetAppCompatFlags2QuadWord
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 */

__int64 __fastcall InternalSetTimer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6)
{
  unsigned int v6; // ebx
  signed __int32 *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 result; // rax
  unsigned int v15; // r12d
  __int64 v16; // rdx
  __int64 v17; // rcx
  struct tagTHREADINFO *v18; // rsi
  __int64 v19; // r8
  __int64 v20; // r9
  int v21; // ebx
  unsigned int v22; // ebp
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // rcx
  struct tagTIMER *v26; // rdi
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rdx
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 UserSessionState; // rax
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  _QWORD *v45; // rcx
  __int64 v46; // rax
  __int64 *v47; // r15
  __int64 v48; // rbx
  __int64 v49; // rdx
  __int64 **v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rax
  _QWORD *v53; // rcx
  __int64 *v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // r8
  __int64 v67; // r9
  unsigned int v68; // esi
  __int64 v69; // rdx
  __int64 v70; // r8
  __int64 v71; // r9
  unsigned int v72; // r15d
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r9
  unsigned int v81; // ebx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // rcx
  __int64 v85; // r8
  __int64 v86; // r9
  unsigned int v87; // ebp
  __int64 v88; // rdx
  __int64 v89; // rcx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r9
  __int64 v96; // rdx
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  unsigned int v100; // ebx
  __int64 v101; // rdx
  __int64 v102; // rcx
  __int64 v103; // r8
  __int64 v104; // r9
  __int64 v105; // rax
  __int64 v106; // r8
  __int64 v107; // r9
  char v108; // bl
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // r8
  __int64 v112; // r9
  __int64 v113; // rdx
  __int64 v114; // rcx
  __int64 v115; // r8
  __int64 v116; // r9
  __int64 v117; // rdx
  _QWORD *v118; // rax
  struct tagTIMER *v119[9]; // [rsp+30h] [rbp-48h] BYREF

  v6 = a3;
  v119[0] = 0LL;
  v9 = (signed __int32 *)(W32GetUserSessionState(a1, a2, a3, a4) + 58672);
  if ( *(_DWORD *)(W32GetUserSessionState(v11, v10, v12, v13) + 69796) )
  {
    UserSetLastError(641);
    return 0LL;
  }
  v15 = 10;
  if ( v6 >= 0xA )
  {
    v15 = v6;
  }
  if ( v15 > 0x7FFFFFFF )
  {
    v15 = 0x7FFFFFFF;
  }
  v18 = PtiCurrent();
  if ( !v18 || (a6 & 4) != 0 )
  {
    v18 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v17, v16, v19, v20) + 19840);
  }
  else if ( a1 )
  {
    v18 = *(struct tagTHREADINFO **)(a1 + 16);
  }
  v21 = a5;
  if ( a5 == -1 || !a5 && v18 && (GetAppCompatFlags2QuadWord((__int64)v18, v16) & 0x800000000LL) != 0 )
  {
    v22 = a6 & 0xFFFFFDFF;
  }
  else
  {
    v22 = a6 | 0x200;
  }
  if ( (unsigned int)FindTimer(a1, a2, v22, 0LL, v119) )
  {
    v26 = v119[0];
    if ( (*((_DWORD *)v119[0] + 12) & 1) != 0 )
    {
      if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
      {
        DecTimerCountAndClearReadyFlag(v26);
      }
      else
      {
        DecTimerCount(v26);
      }
    }
    if ( *((struct tagTHREADINFO **)v26 + 3) != v18
      && (_InterlockedCompareExchange((volatile signed __int32 *)v18 + 130, 0, 0) & 1) != 0 )
    {
      LODWORD(v119[0]) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 997);
    }
    goto LABEL_43;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v18 + 130, 0, 0) & 1) != 0 )
  {
    LODWORD(v119[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 928);
    return 0LL;
  }
  LOBYTE(v23) = 16;
  v26 = (struct tagTIMER *)HMAllocObject((__int64)v18, 0LL, v23, 144LL);
  result = 0LL;
  if ( v26 )
  {
    *((_QWORD *)v26 + 13) = 0LL;
    if ( a1 )
    {
      v44 = a2;
    }
    else
    {
      v31 = *(_DWORD *)(W32GetUserSessionState(v25, v24, v27, v28) + 63808);
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v30, v29, v32, v33);
        if ( --*(_DWORD *)(UserSessionState + 63808) < 0 )
        {
          *(_DWORD *)(W32GetUserSessionState(v36, v35, v37, v38) + 63808) = 32511;
        }
        v40 = *(unsigned int *)(W32GetUserSessionState(v36, v35, v37, v38) + 63808);
        if ( !_bittestandset(v9 + 11, v40) )
        {
          break;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v41, v40, v42, v43) + 63808) == v31 )
        {
          UserSetLastError(8);
          HMFreeObject((__int64)v26);
          return 0LL;
        }
      }
      v44 = *(_DWORD *)(W32GetUserSessionState(v41, v40, v42, v43) + 63808) + 256;
    }
    *((_QWORD *)v26 + 14) = v44;
    v45 = (_QWORD *)((char *)v26 + 72);
    v46 = *(_QWORD *)v9;
    if ( *(signed __int32 **)(*(_QWORD *)v9 + 8LL) != v9 )
    {
      goto LABEL_70;
    }
    *v45 = v46;
    *((_QWORD *)v26 + 10) = v9;
    *(_QWORD *)(v46 + 8) = v45;
    *(_QWORD *)v9 = v45;
    v47 = (__int64 *)((char *)v26 + 120);
    v48 = (BYTE1(a1) + (unsigned __int8)*((_QWORD *)v26 + 14)) & 0x3F;
    v49 = W32GetUserSessionState(v45, v24, v27, v28) + 16 * (v48 + 3924);
    v50 = *(__int64 ***)(v49 + 8);
    if ( *v50 != (__int64 *)v49 )
    {
      goto LABEL_70;
    }
    *v47 = v49;
    *((_QWORD *)v26 + 16) = v50;
    *v50 = v47;
    *(_QWORD *)(v49 + 8) = v47;
    v21 = a5;
    if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v26 + 8) = (char *)v26 + 56;
      *((_QWORD *)v26 + 7) = (char *)v26 + 56;
    }
LABEL_43:
    v119[1] = (struct tagTIMER *)a1;
    v119[0] = (struct tagTIMER *)((char *)v26 + 104);
    HMAssignmentLock((__int64)v119, 0LL);
    *((_DWORD *)v26 + 10) = v15;
    *((_DWORD *)v26 + 13) = v15;
    *((_QWORD *)v26 + 4) = a4;
    if ( (v22 & 0x200) != 0 )
    {
      *((_DWORD *)v26 + 11) = v21;
    }
    *((_DWORD *)v26 + 34) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v26 + 12) = v22 | 8;
    v51 = *((_QWORD *)v26 + 3);
    v52 = *((_QWORD *)v18 + 57);
    if ( v51 )
    {
      if ( *(_QWORD *)(v51 + 456) == v52 )
      {
        goto LABEL_49;
      }
      v53 = (_QWORD *)((char *)v26 + 88);
      v117 = *((_QWORD *)v26 + 11);
      if ( *(struct tagTIMER **)(v117 + 8) != (struct tagTIMER *)((char *)v26 + 88)
        || (v118 = (_QWORD *)*((_QWORD *)v26 + 12), (_QWORD *)*v118 != v53) )
      {
LABEL_70:
        __fastfail(3u);
      }
      *v118 = v117;
      *(_QWORD *)(v117 + 8) = v118;
      *((_QWORD *)v26 + 12) = (char *)v26 + 88;
      *v53 = v53;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v18 + 130, 0, 0) & 1) != 0 )
      {
        goto LABEL_49;
      }
      v52 = *((_QWORD *)v18 + 57);
    }
    else
    {
      v53 = (_QWORD *)((char *)v26 + 88);
    }
    v54 = (__int64 *)(v52 + 1088);
    v55 = *v54;
    if ( *(__int64 **)(*v54 + 8) == v54 )
    {
      *v53 = v55;
      v53[1] = v54;
      *(_QWORD *)(v55 + 8) = v53;
      *v54 = (__int64)v53;
LABEL_49:
      *((_QWORD *)v26 + 3) = v18;
      ApplyTimerDelay(v26);
      EtwTraceInternalSetTimer();
      if ( !*(_BYTE *)(W32GetUserSessionState(v57, v56, v58, v59) + 19856) )
      {
        if ( *(_BYTE *)(W32GetUserSessionState(v61, v60, v62, v63) + 63848) )
        {
          *(_BYTE *)(W32GetUserSessionState(v65, v64, v66, v67) + 19857) = 1;
        }
        else
        {
          v68 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
              - *(_DWORD *)(W32GetUserSessionState(v65, v64, v66, v67) + 58712);
          v72 = CoalescableDueTime(v26, v69, v70, v71);
          if ( v68 <= *(_DWORD *)(W32GetUserSessionState(v74, v73, v75, v76) + 63864)
            && v68 <= *(_DWORD *)(W32GetUserSessionState(v78, v77, v79, v80) + 63872) )
          {
            v78 = *((_QWORD *)v26 + 3);
            v77 = *(_QWORD *)(v78 + 456);
            if ( !*(_DWORD *)(v77 + 1020) )
            {
              v81 = v72 + v68;
              if ( v72 + v68 >= v72 )
              {
                *((_DWORD *)v26 + 12) &= ~8u;
                *((_DWORD *)v26 + 13) += v68;
                v78 = *(unsigned int *)(W32GetUserSessionState(v78, v77, v79, v80) + 63864);
                if ( (unsigned int)v78 > *((_DWORD *)v26 + 13)
                  || *(_DWORD *)(W32GetUserSessionState(v78, v77, v79, v80) + 63872) > v81 )
                {
                  v82 = W32GetUserSessionState(v78, v77, v79, v80);
                  v87 = *((_DWORD *)v26 + 13);
                  if ( v87 >= *(_DWORD *)(v82 + 63864) )
                  {
                    v87 = *(_DWORD *)(W32GetUserSessionState(v84, v83, v85, v86) + 63864);
                  }
                  *(_DWORD *)(W32GetUserSessionState(v84, v83, v85, v86) + 63864) = v87;
                  if ( *(_DWORD *)(W32GetUserSessionState(v89, v88, v90, v91) + 63872) < v81 )
                  {
                    v81 = *(_DWORD *)(W32GetUserSessionState(v93, v92, v94, v95) + 63872);
                  }
                  *(_DWORD *)(W32GetUserSessionState(v93, v92, v94, v95) + 63872) = v81;
                  v100 = *(_DWORD *)(W32GetUserSessionState(v97, v96, v98, v99) + 63872) - v68;
                  v105 = W32GetUserSessionState(v102, v101, v103, v104);
                  SetDelayableTimer(*(_DWORD *)(v105 + 63864) - v68, v100, v106, v107);
                }
              }
            }
          }
          if ( (*((_DWORD *)v26 + 12) & 8) != 0 )
          {
            v108 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v78, v77, v79, v80);
            *(_BYTE *)(W32GetUserSessionState(v110, v109, v111, v112) + 19856) = v108;
            if ( *(_BYTE *)(W32GetUserSessionState(v114, v113, v115, v116) + 19856) != 1 )
            {
              LODWORD(v119[0]) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1149);
            }
          }
        }
      }
      result = *((_QWORD *)v26 + 14);
      if ( !result )
      {
        return 1LL;
      }
      return result;
    }
    goto LABEL_70;
  }
  return result;
}
