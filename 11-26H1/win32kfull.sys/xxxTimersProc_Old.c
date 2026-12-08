/*
 * XREFs of xxxTimersProc_Old
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAAXPEAUtagTIMER@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAA@XZ
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?SetDelayableTimer@@YAXKK@Z
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxTimersProc_Old(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  ULONG64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r13d
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rbx
  _QWORD *v17; // r14
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rdi
  int v21; // esi
  int v22; // eax
  unsigned int v23; // ecx
  __int64 v24; // rdx
  unsigned int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  _QWORD *v28; // rcx
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rdi
  int v32; // ecx
  __int64 v33; // r8
  int v34; // eax
  unsigned int v35; // ecx
  unsigned int v36; // eax
  int v37; // ecx
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  _QWORD *v40; // rdi
  __int64 v41; // rdx
  _QWORD *v42; // rsi
  int v43; // r8d
  int v44; // ecx
  bool v45; // zf
  unsigned int v46; // ecx
  unsigned int v47; // eax
  __int64 v48; // rbx
  __int64 v49; // rax
  _QWORD *v50; // r8
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // rdx
  __int64 v54; // rcx
  __int64 result; // rax
  struct tagTHREADINFO *v56; // rax
  int v57; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+28h] [rbp-20h] BYREF
  int v59; // [rsp+A8h] [rbp+60h]

  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 63848) = 1;
  *(_BYTE *)(W32GetUserSessionState(v3, v2) + 19856) = 0;
  while ( 2 )
  {
    *(_BYTE *)(W32GetUserSessionState(v5, v4) + 19857) = 0;
    v6 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v57 = v6;
    v9 = v6 - *(_DWORD *)(W32GetUserSessionState(v8, v7) + 58712);
    v12 = 0x7FFFFFFF;
    v13 = 0x7FFFFFFF;
    v59 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v11, v10) + 58712) = v6;
    v16 = W32GetUserSessionState(v15, v14) + 58672;
    v17 = *(_QWORD **)v16;
    v18 = PtiCurrent();
    BugCheckParameter3[0] = *((_QWORD *)v18 + 56);
    *((_QWORD *)v18 + 56) = BugCheckParameter3;
    BugCheckParameter3[1] = 0LL;
    if ( v17 == (_QWORD *)v16 )
    {
      goto LABEL_28;
    }
    do
    {
      v20 = (__int64)(v17 - 9);
      Win32HM_ExchangeThreadLock<1>((__int64)(v17 - 9), (__int64)BugCheckParameter3);
      v21 = *((_DWORD *)v17 - 6);
      if ( (v21 & 0x20) != 0 )
      {
        goto LABEL_25;
      }
      v22 = *(_DWORD *)(v17 - 3) & 0xC00;
      if ( v22 == 1024 )
      {
        goto LABEL_25;
      }
      if ( (v21 & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1537);
LABEL_25:
        v17 = (_QWORD *)*v17;
        continue;
      }
      _m_prefetchw((const void *)(v20 + 52));
      if ( (v21 & 8) != 0 || v22 == 2048 )
      {
        *(_DWORD *)(v20 + 48) = v21 & 0xFFFFF7F7;
        LOWORD(v21) = -2049;
      }
      else
      {
        v23 = *(_DWORD *)(v20 + 52);
        *(_DWORD *)(v20 + 52) = v23 - v9;
        if ( v23 <= v9 )
        {
          xxxReadyTimer((struct tagTIMER *)(v17 - 9), v57);
        }
      }
      v17 = (_QWORD *)*v17;
      if ( (*(_DWORD *)(v20 + 48) & 0x1000) != 0 || (*(_BYTE *)(_HMPheFromObjectWorker(v20) + 25) & 1) != 0 )
      {
        if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (*(_DWORD *)(v20 + 48) & 0x1000) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1591);
          }
          if ( (*(_BYTE *)(_HMPheFromObjectWorker(v20) + 25) & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1593);
          }
        }
      }
      else
      {
        if ( (v21 & 0x800) != 0 )
        {
          *(_DWORD *)(v20 + 48) &= ~0x800u;
        }
        if ( *(_DWORD *)(v20 + 52) < v12 )
        {
          v12 = *(_DWORD *)(v20 + 52);
        }
        v25 = CoalescableDueTime((const struct tagTIMER *)v20, v24);
        if ( v25 < v13 )
        {
          v13 = v25;
        }
      }
    }
    while ( v17 != (_QWORD *)v16 );
    v59 = v13;
LABEL_28:
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v19);
    if ( *(_BYTE *)(W32GetUserSessionState(v27, v26) + 19857) )
    {
      Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3);
      continue;
    }
    break;
  }
  v29 = *(_QWORD **)(v16 + 16);
  if ( v29 != (_QWORD *)(v16 + 16) )
  {
    do
    {
      v30 = v29;
      v29 = (_QWORD *)*v29;
      *((_DWORD *)v30 - 5) += *((_DWORD *)v30 - 3);
    }
    while ( v29 != (_QWORD *)(v16 + 16) );
    v31 = *(_QWORD **)v16;
    if ( *(_QWORD *)v16 != v16 )
    {
      do
      {
        v29 = v31;
        v31 = (_QWORD *)*v31;
        v32 = *((_DWORD *)v29 - 6);
        if ( (v32 & 0x20) == 0 )
        {
          v33 = *(_QWORD *)(*(v29 - 6) + 456LL);
          v34 = *(_DWORD *)(v33 + 1020);
          if ( v34 )
          {
            if ( (v32 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1680);
            }
            else
            {
              v35 = *((_DWORD *)v29 - 5);
              if ( v34 <= 0 )
              {
                if ( v35 <= -v34 )
                {
                  *(_DWORD *)(v33 + 1020) = -v35;
                }
              }
              else
              {
                v36 = v35 + v34;
                v37 = 0x7FFFFFFF;
                if ( v36 < 0x7FFFFFFF )
                {
                  v37 = v36;
                }
                *((_DWORD *)v29 - 5) = v37;
              }
            }
          }
        }
      }
      while ( v31 != (_QWORD *)v16 );
      v13 = v59;
    }
    v38 = *(_QWORD **)(v16 + 16);
    while ( v38 != (_QWORD *)(v16 + 16) )
    {
      v39 = v38;
      v38 = (_QWORD *)*v38;
      if ( *((int *)v39 - 3) > 0 )
      {
        *((_DWORD *)v39 - 3) = 0;
        if ( (_QWORD *)v38[1] != v39 )
        {
          goto LABEL_74;
        }
        v29 = (_QWORD *)v39[1];
        if ( (_QWORD *)*v29 != v39 )
        {
          goto LABEL_74;
        }
        *v29 = v38;
        v38[1] = v29;
      }
    }
    if ( *(_QWORD *)(v16 + 16) != v16 + 16 )
    {
      v40 = *(_QWORD **)v16;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3);
      while ( v40 != (_QWORD *)v16 )
      {
        v42 = v40 - 9;
        Win32HM_ExchangeThreadLock<1>((__int64)(v40 - 9), (__int64)BugCheckParameter3);
        v43 = *((_DWORD *)v40 - 6);
        if ( (v43 & 0x20) == 0 )
        {
          v41 = *(unsigned int *)(*(_QWORD *)(v42[3] + 456LL) + 1020LL);
          if ( (_DWORD)v41 )
          {
            if ( (v43 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1745);
            }
            else
            {
              v44 = *((_DWORD *)v42 + 13);
              v45 = (_DWORD)v41 + v44 == 0;
              v46 = v41 + v44;
              *((_DWORD *)v42 + 13) = v46;
              if ( v45 )
              {
                xxxReadyTimer((struct tagTIMER *)(v40 - 9), v57);
                _HMPheFromObjectWorker((__int64)(v40 - 9));
              }
              else
              {
                if ( v46 < v12 )
                {
                  v12 = v46;
                }
                v47 = CoalescableDueTime((const struct tagTIMER *)(v40 - 9), v41);
                if ( v47 < v13 )
                {
                  v13 = v47;
                }
              }
            }
          }
        }
        v40 = (_QWORD *)*v40;
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v41);
    }
    v28 = *(_QWORD **)(v16 + 16);
    if ( v28 != (_QWORD *)(v16 + 16) )
    {
      v48 = v16 + 16;
      while ( 1 )
      {
        v49 = *v28;
        v29 = v28;
        v28 = (_QWORD *)v49;
        *((_DWORD *)v29 - 3) = 0;
        if ( *(_QWORD **)(v49 + 8) != v29 )
        {
          break;
        }
        v50 = (_QWORD *)v29[1];
        if ( (_QWORD *)*v50 != v29 )
        {
          break;
        }
        *v50 = v49;
        *(_QWORD *)(v49 + 8) = v50;
        if ( v49 == v48 )
        {
          goto LABEL_71;
        }
      }
LABEL_74:
      __fastfail(3u);
    }
  }
LABEL_71:
  *(_DWORD *)(W32GetUserSessionState(v28, v29) + 63864) = v12;
  *(_DWORD *)(W32GetUserSessionState(v52, v51) + 63872) = v13;
  SetDelayableTimer(v12, v13);
  result = W32GetUserSessionState(v54, v53);
  *(_BYTE *)(result + 63848) = 0;
  if ( BugCheckParameter3[0] != -1LL )
  {
    v56 = PtiCurrent();
    return Win32HM_UnlockFromThread<1>((ULONG_PTR)v56, BugCheckParameter3);
  }
  return result;
}
