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

__int64 __fastcall InternalSetTimer(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5, int a6)
{
  signed __int32 *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 result; // rax
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct tagTHREADINFO *v16; // rsi
  int v17; // ebx
  unsigned int v18; // ebp
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  struct tagTIMER *v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // ebx
  __int64 UserSessionState; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 *v35; // r15
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 **v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  _QWORD *v41; // rcx
  __int64 *v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rcx
  unsigned int v50; // esi
  __int64 v51; // rdx
  unsigned int v52; // r15d
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 v55; // rdx
  __int64 v56; // rcx
  unsigned int v57; // ebx
  __int64 v58; // rax
  __int64 v59; // rdx
  __int64 v60; // rcx
  unsigned int v61; // ebp
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rdx
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  unsigned int v68; // ebx
  __int64 v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rax
  char v72; // bl
  __int64 v73; // rdx
  __int64 v74; // rcx
  __int64 v75; // rdx
  __int64 v76; // rcx
  __int64 v77; // rdx
  _QWORD *v78; // rax
  struct tagTIMER *v79[9]; // [rsp+30h] [rbp-48h] BYREF

  v79[0] = 0LL;
  v9 = (signed __int32 *)(W32GetUserSessionState(a1, a2) + 58672);
  if ( *(_DWORD *)(W32GetUserSessionState(v11, v10) + 69796) )
  {
    UserSetLastError(641);
    return 0LL;
  }
  v13 = 10;
  if ( a3 >= 0xA )
  {
    v13 = a3;
  }
  if ( v13 > 0x7FFFFFFF )
  {
    v13 = 0x7FFFFFFF;
  }
  v16 = PtiCurrent();
  if ( !v16 || (a6 & 4) != 0 )
  {
    v16 = *(struct tagTHREADINFO **)(W32GetUserSessionState(v15, v14) + 19840);
  }
  else if ( a1 )
  {
    v16 = *(struct tagTHREADINFO **)(a1 + 16);
  }
  v17 = a5;
  if ( a5 == -1 || !a5 && v16 && (GetAppCompatFlags2QuadWord((__int64)v16, v14) & 0x800000000LL) != 0 )
  {
    v18 = a6 & 0xFFFFFDFF;
  }
  else
  {
    v18 = a6 | 0x200;
  }
  if ( (unsigned int)FindTimer(a1, a2, v18, 0, v79) )
  {
    v22 = v79[0];
    if ( (*((_DWORD *)v79[0] + 12) & 1) != 0 )
    {
      if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
      {
        DecTimerCountAndClearReadyFlag(v22);
      }
      else
      {
        DecTimerCount(v22);
      }
    }
    if ( *((struct tagTHREADINFO **)v22 + 3) != v16
      && (_InterlockedCompareExchange((volatile signed __int32 *)v16 + 130, 0, 0) & 1) != 0 )
    {
      LODWORD(v79[0]) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 997);
    }
    goto LABEL_43;
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v16 + 130, 0, 0) & 1) != 0 )
  {
    LODWORD(v79[0]) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 928);
    return 0LL;
  }
  LOBYTE(v19) = 16;
  v22 = (struct tagTIMER *)HMAllocObject((__int64)v16, 0LL, v19, 144LL);
  result = 0LL;
  if ( v22 )
  {
    *((_QWORD *)v22 + 13) = 0LL;
    if ( a1 )
    {
      v32 = a2;
    }
    else
    {
      v25 = *(_DWORD *)(W32GetUserSessionState(v21, v20) + 63808);
      while ( 1 )
      {
        UserSessionState = W32GetUserSessionState(v24, v23);
        if ( --*(_DWORD *)(UserSessionState + 63808) < 0 )
        {
          *(_DWORD *)(W32GetUserSessionState(v28, v27) + 63808) = 32511;
        }
        v30 = *(unsigned int *)(W32GetUserSessionState(v28, v27) + 63808);
        if ( !_bittestandset(v9 + 11, v30) )
        {
          break;
        }
        if ( *(_DWORD *)(W32GetUserSessionState(v31, v30) + 63808) == v25 )
        {
          UserSetLastError(8);
          HMFreeObject((__int64)v22);
          return 0LL;
        }
      }
      v32 = *(_DWORD *)(W32GetUserSessionState(v31, v30) + 63808) + 256;
    }
    *((_QWORD *)v22 + 14) = v32;
    v33 = (_QWORD *)((char *)v22 + 72);
    v34 = *(_QWORD *)v9;
    if ( *(signed __int32 **)(*(_QWORD *)v9 + 8LL) != v9 )
    {
      goto LABEL_70;
    }
    *v33 = v34;
    *((_QWORD *)v22 + 10) = v9;
    *(_QWORD *)(v34 + 8) = v33;
    *(_QWORD *)v9 = v33;
    v35 = (__int64 *)((char *)v22 + 120);
    v36 = (BYTE1(a1) + (unsigned __int8)*((_QWORD *)v22 + 14)) & 0x3F;
    v37 = W32GetUserSessionState(v33, v20) + 16 * (v36 + 3924);
    v38 = *(__int64 ***)(v37 + 8);
    if ( *v38 != (__int64 *)v37 )
    {
      goto LABEL_70;
    }
    *v35 = v37;
    *((_QWORD *)v22 + 16) = v38;
    *v38 = v35;
    *(_QWORD *)(v37 + 8) = v35;
    v17 = a5;
    if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
    {
      *((_QWORD *)v22 + 8) = (char *)v22 + 56;
      *((_QWORD *)v22 + 7) = (char *)v22 + 56;
    }
LABEL_43:
    v79[1] = (struct tagTIMER *)a1;
    v79[0] = (struct tagTIMER *)((char *)v22 + 104);
    HMAssignmentLock((__int64)v79, 0LL);
    *((_DWORD *)v22 + 10) = v13;
    *((_DWORD *)v22 + 13) = v13;
    *((_QWORD *)v22 + 4) = a4;
    if ( (v18 & 0x200) != 0 )
    {
      *((_DWORD *)v22 + 11) = v17;
    }
    *((_DWORD *)v22 + 34) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    *((_DWORD *)v22 + 12) = v18 | 8;
    v39 = *((_QWORD *)v22 + 3);
    v40 = *((_QWORD *)v16 + 57);
    if ( v39 )
    {
      if ( *(_QWORD *)(v39 + 456) == v40 )
      {
        goto LABEL_49;
      }
      v41 = (_QWORD *)((char *)v22 + 88);
      v77 = *((_QWORD *)v22 + 11);
      if ( *(struct tagTIMER **)(v77 + 8) != (struct tagTIMER *)((char *)v22 + 88)
        || (v78 = (_QWORD *)*((_QWORD *)v22 + 12), (_QWORD *)*v78 != v41) )
      {
LABEL_70:
        __fastfail(3u);
      }
      *v78 = v77;
      *(_QWORD *)(v77 + 8) = v78;
      *((_QWORD *)v22 + 12) = (char *)v22 + 88;
      *v41 = v41;
      if ( (_InterlockedCompareExchange((volatile signed __int32 *)v16 + 130, 0, 0) & 1) != 0 )
      {
        goto LABEL_49;
      }
      v40 = *((_QWORD *)v16 + 57);
    }
    else
    {
      v41 = (_QWORD *)((char *)v22 + 88);
    }
    v42 = (__int64 *)(v40 + 1088);
    v43 = *v42;
    if ( *(__int64 **)(*v42 + 8) == v42 )
    {
      *v41 = v43;
      v41[1] = v42;
      *(_QWORD *)(v43 + 8) = v41;
      *v42 = (__int64)v41;
LABEL_49:
      *((_QWORD *)v22 + 3) = v16;
      ApplyTimerDelay(v22);
      EtwTraceInternalSetTimer();
      if ( !*(_BYTE *)(W32GetUserSessionState(v45, v44) + 19856) )
      {
        if ( *(_BYTE *)(W32GetUserSessionState(v47, v46) + 63848) )
        {
          *(_BYTE *)(W32GetUserSessionState(v49, v48) + 19857) = 1;
        }
        else
        {
          v50 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
              - *(_DWORD *)(W32GetUserSessionState(v49, v48) + 58712);
          v52 = CoalescableDueTime(v22, v51);
          if ( v50 <= *(_DWORD *)(W32GetUserSessionState(v54, v53) + 63864)
            && v50 <= *(_DWORD *)(W32GetUserSessionState(v56, v55) + 63872) )
          {
            v56 = *((_QWORD *)v22 + 3);
            v55 = *(_QWORD *)(v56 + 456);
            if ( !*(_DWORD *)(v55 + 1020) )
            {
              v57 = v52 + v50;
              if ( v52 + v50 >= v52 )
              {
                *((_DWORD *)v22 + 12) &= ~8u;
                *((_DWORD *)v22 + 13) += v50;
                v56 = *(unsigned int *)(W32GetUserSessionState(v56, v55) + 63864);
                if ( (unsigned int)v56 > *((_DWORD *)v22 + 13)
                  || *(_DWORD *)(W32GetUserSessionState(v56, v55) + 63872) > v57 )
                {
                  v58 = W32GetUserSessionState(v56, v55);
                  v61 = *((_DWORD *)v22 + 13);
                  if ( v61 >= *(_DWORD *)(v58 + 63864) )
                  {
                    v61 = *(_DWORD *)(W32GetUserSessionState(v60, v59) + 63864);
                  }
                  *(_DWORD *)(W32GetUserSessionState(v60, v59) + 63864) = v61;
                  if ( *(_DWORD *)(W32GetUserSessionState(v63, v62) + 63872) < v57 )
                  {
                    v57 = *(_DWORD *)(W32GetUserSessionState(v65, v64) + 63872);
                  }
                  *(_DWORD *)(W32GetUserSessionState(v65, v64) + 63872) = v57;
                  v68 = *(_DWORD *)(W32GetUserSessionState(v67, v66) + 63872) - v50;
                  v71 = W32GetUserSessionState(v70, v69);
                  SetDelayableTimer(*(_DWORD *)(v71 + 63864) - v50, v68);
                }
              }
            }
          }
          if ( (*((_DWORD *)v22 + 12) & 8) != 0 )
          {
            v72 = CRitTimerScanWakeSystem::SignalRitTimerScanWakeEvent(v56, v55);
            *(_BYTE *)(W32GetUserSessionState(v74, v73) + 19856) = v72;
            if ( *(_BYTE *)(W32GetUserSessionState(v76, v75) + 19856) != 1 )
            {
              LODWORD(v79[0]) = 0x20000;
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1149);
            }
          }
        }
      }
      result = *((_QWORD *)v22 + 14);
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
