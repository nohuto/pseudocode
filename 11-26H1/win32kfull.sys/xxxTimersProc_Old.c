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

__int64 __fastcall xxxTimersProc_Old(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  ULONG64 v9; // rbx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  unsigned int v13; // r13d
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  unsigned int v17; // r15d
  unsigned int v18; // r12d
  int v19; // edx
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rbx
  _QWORD *v23; // r14
  struct tagTHREADINFO *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rdi
  int v27; // esi
  int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  unsigned int v33; // eax
  int v34; // edx
  int v35; // ecx
  __int64 v36; // r8
  _QWORD *v37; // rcx
  __int64 v38; // r8
  _QWORD *v39; // rdx
  _QWORD *v40; // rcx
  _QWORD *v41; // rdi
  int v42; // ecx
  int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // eax
  int v46; // ecx
  _QWORD *v47; // rcx
  _QWORD *v48; // rax
  _QWORD *v49; // rdi
  __int64 v50; // rdx
  _QWORD *v51; // rsi
  __int64 v52; // r9
  __int64 v53; // r8
  int v54; // ecx
  bool v55; // zf
  unsigned int v56; // ecx
  unsigned int v57; // eax
  __int64 v58; // rbx
  __int64 v59; // rax
  int v60; // edx
  int v61; // ecx
  __int64 v62; // r8
  __int64 v63; // r8
  __int64 v64; // r9
  int v65; // edx
  int v66; // ecx
  __int64 v67; // r8
  __int64 result; // rax
  struct tagTHREADINFO *v69; // rax
  int v70; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[4]; // [rsp+28h] [rbp-20h] BYREF
  int v72; // [rsp+A8h] [rbp+60h]

  *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 63848) = 1;
  *(_BYTE *)(W32GetUserSessionState(v4, v3, v5) + 19856) = 0;
  while ( 2 )
  {
    *(_BYTE *)(W32GetUserSessionState(v7, v6, v8) + 19857) = 0;
    v9 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v70 = v9;
    v13 = v9 - *(_DWORD *)(W32GetUserSessionState(v11, v10, v12) + 58712);
    v17 = 0x7FFFFFFF;
    v18 = 0x7FFFFFFF;
    v72 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v15, v14, v16) + 58712) = v9;
    v22 = W32GetUserSessionState(v20, v19, v21) + 58672;
    v23 = *(_QWORD **)v22;
    v24 = PtiCurrent();
    BugCheckParameter3[0] = *((_QWORD *)v24 + 56);
    *((_QWORD *)v24 + 56) = BugCheckParameter3;
    BugCheckParameter3[1] = 0LL;
    if ( v23 == (_QWORD *)v22 )
    {
      goto LABEL_28;
    }
    do
    {
      v26 = (__int64)(v23 - 9);
      Win32HM_ExchangeThreadLock<1>((__int64)(v23 - 9), (__int64)BugCheckParameter3);
      v27 = *((_DWORD *)v23 - 6);
      if ( (v27 & 0x20) != 0 )
      {
        goto LABEL_25;
      }
      v28 = *(_DWORD *)(v23 - 3) & 0xC00;
      if ( v28 == 1024 )
      {
        goto LABEL_25;
      }
      if ( (v27 & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1537);
LABEL_25:
        v23 = (_QWORD *)*v23;
        continue;
      }
      _m_prefetchw((const void *)(v26 + 52));
      if ( (v27 & 8) != 0 || v28 == 2048 )
      {
        *(_DWORD *)(v26 + 48) = v27 & 0xFFFFF7F7;
        LOWORD(v27) = -2049;
      }
      else
      {
        v29 = *(_DWORD *)(v26 + 52);
        *(_DWORD *)(v26 + 52) = v29 - v13;
        if ( v29 <= v13 )
        {
          xxxReadyTimer((struct tagTIMER *)(v23 - 9), v70);
        }
      }
      v23 = (_QWORD *)*v23;
      if ( (*(_DWORD *)(v26 + 48) & 0x1000) != 0 || (*(_BYTE *)(_HMPheFromObjectWorker(v26) + 25) & 1) != 0 )
      {
        if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (*(_DWORD *)(v26 + 48) & 0x1000) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1591);
          }
          if ( (*(_BYTE *)(_HMPheFromObjectWorker(v26) + 25) & 1) == 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1593);
          }
        }
      }
      else
      {
        if ( (v27 & 0x800) != 0 )
        {
          *(_DWORD *)(v26 + 48) &= ~0x800u;
        }
        if ( *(_DWORD *)(v26 + 52) < v17 )
        {
          v17 = *(_DWORD *)(v26 + 52);
        }
        v33 = CoalescableDueTime((const struct tagTIMER *)v26, v30, v31, v32);
        if ( v33 < v18 )
        {
          v18 = v33;
        }
      }
    }
    while ( v23 != (_QWORD *)v22 );
    v72 = v18;
LABEL_28:
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v25);
    if ( *(_BYTE *)(W32GetUserSessionState(v35, v34, v36) + 19857) )
    {
      Win32HMThreadLockBase<tagTIMER,1,1>::~Win32HMThreadLockBase<tagTIMER,1,1>(BugCheckParameter3);
      continue;
    }
    break;
  }
  v38 = v22 + 16;
  v39 = *(_QWORD **)(v22 + 16);
  if ( v39 != (_QWORD *)(v22 + 16) )
  {
    do
    {
      v40 = v39;
      v39 = (_QWORD *)*v39;
      *((_DWORD *)v40 - 5) += *((_DWORD *)v40 - 3);
    }
    while ( v39 != (_QWORD *)v38 );
    v41 = *(_QWORD **)v22;
    if ( *(_QWORD *)v22 != v22 )
    {
      do
      {
        v39 = v41;
        v41 = (_QWORD *)*v41;
        v42 = *((_DWORD *)v39 - 6);
        if ( (v42 & 0x20) == 0 )
        {
          v38 = *(_QWORD *)(*(v39 - 6) + 456LL);
          v43 = *(_DWORD *)(v38 + 1020);
          if ( v43 )
          {
            if ( (v42 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1680);
            }
            else
            {
              v44 = *((_DWORD *)v39 - 5);
              if ( v43 <= 0 )
              {
                if ( v44 <= -v43 )
                {
                  *(_DWORD *)(v38 + 1020) = -v44;
                }
              }
              else
              {
                v45 = v44 + v43;
                v46 = 0x7FFFFFFF;
                if ( v45 < 0x7FFFFFFF )
                {
                  v46 = v45;
                }
                *((_DWORD *)v39 - 5) = v46;
              }
            }
          }
        }
      }
      while ( v41 != (_QWORD *)v22 );
      v18 = v72;
    }
    v47 = *(_QWORD **)(v22 + 16);
    if ( v47 != (_QWORD *)(v22 + 16) )
    {
      v38 = v22 + 16;
      do
      {
        v48 = v47;
        v47 = (_QWORD *)*v47;
        if ( *((int *)v48 - 3) > 0 )
        {
          *((_DWORD *)v48 - 3) = 0;
          if ( (_QWORD *)v47[1] != v48 )
          {
            goto LABEL_75;
          }
          v39 = (_QWORD *)v48[1];
          if ( (_QWORD *)*v39 != v48 )
          {
            goto LABEL_75;
          }
          *v39 = v47;
          v47[1] = v39;
        }
      }
      while ( v47 != (_QWORD *)v38 );
    }
    if ( *(_QWORD *)(v22 + 16) != v22 + 16 )
    {
      v49 = *(_QWORD **)v22;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)BugCheckParameter3);
      while ( v49 != (_QWORD *)v22 )
      {
        v51 = v49 - 9;
        Win32HM_ExchangeThreadLock<1>((__int64)(v49 - 9), (__int64)BugCheckParameter3);
        v53 = *((unsigned int *)v49 - 6);
        if ( (v53 & 0x20) == 0 )
        {
          v50 = *(unsigned int *)(*(_QWORD *)(v51[3] + 456LL) + 1020LL);
          if ( (_DWORD)v50 )
          {
            if ( (v53 & 0x1000) != 0 )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1745);
            }
            else
            {
              v54 = *((_DWORD *)v51 + 13);
              v55 = (_DWORD)v50 + v54 == 0;
              v56 = v50 + v54;
              *((_DWORD *)v51 + 13) = v56;
              if ( v55 )
              {
                xxxReadyTimer((struct tagTIMER *)(v49 - 9), v70);
                _HMPheFromObjectWorker((__int64)(v49 - 9));
              }
              else
              {
                if ( v56 < v17 )
                {
                  v17 = v56;
                }
                v57 = CoalescableDueTime((const struct tagTIMER *)(v49 - 9), v50, v53, v52);
                if ( v57 < v18 )
                {
                  v18 = v57;
                }
              }
            }
          }
        }
        v49 = (_QWORD *)*v49;
      }
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v50);
    }
    v37 = *(_QWORD **)(v22 + 16);
    if ( v37 != (_QWORD *)(v22 + 16) )
    {
      v58 = v22 + 16;
      while ( 1 )
      {
        v59 = *v37;
        v39 = v37;
        v37 = (_QWORD *)v59;
        *((_DWORD *)v39 - 3) = 0;
        if ( *(_QWORD **)(v59 + 8) != v39 )
        {
          break;
        }
        v38 = v39[1];
        if ( *(_QWORD **)v38 != v39 )
        {
          break;
        }
        *(_QWORD *)v38 = v59;
        *(_QWORD *)(v59 + 8) = v38;
        if ( v59 == v58 )
        {
          goto LABEL_72;
        }
      }
LABEL_75:
      __fastfail(3u);
    }
  }
LABEL_72:
  *(_DWORD *)(W32GetUserSessionState((_DWORD)v37, (_DWORD)v39, v38) + 63864) = v17;
  *(_DWORD *)(W32GetUserSessionState(v61, v60, v62) + 63872) = v18;
  SetDelayableTimer(v17, v18, v63, v64);
  result = W32GetUserSessionState(v66, v65, v67);
  *(_BYTE *)(result + 63848) = 0;
  if ( BugCheckParameter3[0] != -1LL )
  {
    v69 = PtiCurrent();
    return Win32HM_UnlockFromThread<1>((ULONG_PTR)v69, BugCheckParameter3);
  }
  return result;
}
