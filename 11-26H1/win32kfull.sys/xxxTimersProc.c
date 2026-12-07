/*
 * XREFs of xxxTimersProc
 * Callers:
 *     RawInputThread
 * Callees:
 *     ??$ManualLock@X@?$Win32HMThreadLockBase@UtagTIMER@@$00$00@@QEAAXPEAUtagTIMER@@@Z
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$00@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?CoalescableDueTime@@YAKPEBUtagTIMER@@@Z
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 *     _guard_dispatch_icall
 *     Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall xxxTimersProc(int a1, int a2, __int64 a3)
{
  int v3; // edx
  int v4; // ecx
  __int64 v5; // r8
  ULONG_PTR v6; // rdi
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  ULONG64 v10; // rbp
  int v11; // edx
  int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // r13d
  int v15; // edx
  int v16; // ecx
  __int64 v17; // r8
  unsigned int v18; // r14d
  unsigned int v19; // r15d
  int v20; // edx
  int v21; // ecx
  __int64 v22; // r8
  __int64 v23; // r12
  _QWORD *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edi
  __int64 v31; // rbx
  int v32; // eax
  unsigned int v33; // ecx
  int v34; // ecx
  __int64 v35; // r8
  __int64 UserSessionState; // rax
  int v37; // edx
  __int64 v38; // r8
  unsigned int v39; // ecx
  unsigned int v40; // ecx
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // r8
  unsigned int v44; // ecx
  int v45; // eax
  int v46; // edx
  int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // r8
  _QWORD *v50; // rdx
  int v51; // edx
  int v52; // ecx
  __int64 v53; // r8
  int v54; // edx
  int v55; // ecx
  __int64 v56; // r8
  __int64 v57; // rax
  int v58; // edx
  int v59; // ecx
  __int64 v60; // r8
  __int64 result; // rax
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // rbp
  __int64 v65; // rax
  int v66; // edx
  int v67; // eax
  __int64 v68; // r8
  int v69; // ecx
  __int64 v70; // rax
  __int64 *v71; // rcx
  __int64 v72; // rax
  __int64 **v73; // rdx
  __int64 v74; // rbp
  ULONG_PTR *v75; // rax
  ULONG_PTR v76; // rcx
  ULONG_PTR *v77; // rax
  unsigned int v78; // eax
  int v79; // ecx
  unsigned int v80; // eax
  int v81; // eax
  __int64 v82; // rcx
  _QWORD *v83; // rbx
  int v84; // ecx
  int v85; // eax
  unsigned int v86; // ecx
  unsigned int v87; // eax
  int v88; // ecx
  _QWORD *v89; // rcx
  _QWORD *v90; // rax
  _QWORD *v91; // rbx
  __int64 v92; // rdx
  __int64 v93; // r9
  __int64 v94; // r8
  int v95; // ecx
  bool v96; // zf
  unsigned int v97; // ecx
  unsigned int v98; // eax
  __int64 v99; // rax
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v101; // [rsp+38h] [rbp-50h]
  int v102; // [rsp+A8h] [rbp+20h]

  *(_BYTE *)(W32GetUserSessionState(a1, a2, a3) + 63848) = 1;
  v6 = 0LL;
  *(_BYTE *)(W32GetUserSessionState(v4, v3, v5) + 19856) = 0;
  while ( 1 )
  {
    *(_BYTE *)(W32GetUserSessionState((_DWORD)v8, v7, v9) + 19857) = 0;
    v10 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v102 = v10;
    v14 = v10 - *(_DWORD *)(W32GetUserSessionState(v12, v11, v13) + 58712);
    v18 = 0x7FFFFFFF;
    v19 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v16, v15, v17) + 58712) = v10;
    v23 = W32GetUserSessionState(v21, v20, v22) + 58672;
    v24 = *(_QWORD **)v23;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v26, v25);
    if ( CurrentThreadWin32Thread )
    {
      v29 = *CurrentThreadWin32Thread;
    }
    else
    {
      v29 = 0LL;
    }
    BugCheckParameter3 = *(_QWORD *)(v29 + 448);
    *(_QWORD *)(v29 + 448) = &BugCheckParameter3;
    v101 = 0LL;
    if ( v24 != (_QWORD *)v23 )
    {
      while ( 1 )
      {
        v30 = *((_DWORD *)v24 - 6);
        v31 = (__int64)(v24 - 9);
        if ( (v30 & 0x20) == 0 )
        {
          v32 = *(_DWORD *)(v24 - 3) & 0xC00;
          if ( v32 != 1024 )
          {
            if ( (v30 & 0x1000) == 0 )
            {
              if ( (v30 & 8) != 0 || v32 == 2048 )
              {
                *(_DWORD *)(v31 + 48) = v30 & 0xFFFFF7F7;
                LOWORD(v30) = -2049;
              }
              else
              {
                _m_prefetchw((const void *)(v31 + 52));
                v33 = *(_DWORD *)(v31 + 52);
                *(_DWORD *)(v31 + 52) = v33 - v14;
                if ( v33 <= v14 )
                {
                  v64 = (__int64)v101;
                  v101 = v24 - 9;
                  HMLockObject((__int64)(v24 - 9));
                  if ( v64 )
                  {
                    HMUnlockObject(v64);
                  }
                  v65 = *(_QWORD *)(v31 + 24);
                  v66 = *(_DWORD *)(v31 + 40);
                  *(_DWORD *)(v31 + 52) = v66;
                  v67 = *(_DWORD *)(*(_QWORD *)(v65 + 456) + 1012LL);
                  if ( v67 )
                  {
                    v78 = v66 + v67;
                    v79 = 0x7FFFFFFF;
                    if ( v78 < 0x7FFFFFFF )
                    {
                      v79 = v78;
                    }
                    *(_DWORD *)(v31 + 52) = v79;
                  }
                  EtwTraceTimerProc((__int64)(v24 - 9));
                  v69 = *(_DWORD *)(v31 + 48);
                  if ( (v69 & 1) == 0 )
                  {
                    if ( (v69 & 0x10) != 0 )
                    {
                      v69 |= 0x20u;
                      *(_DWORD *)(v31 + 48) = v69;
                    }
                    if ( *(_DWORD *)(v31 + 136) == *(_DWORD *)(v31 + 140) )
                    {
                      *(_DWORD *)(v31 + 140) = v102;
                    }
                    if ( (v69 & 4) != 0 )
                    {
                      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(v31 + 32))(
                        0LL,
                        280LL,
                        *(_QWORD *)(v31 + 112),
                        v24 - 9);
                      *(_DWORD *)(v31 + 136) = *(_DWORD *)(v31 + 140);
                    }
                    else
                    {
                      v70 = *(_QWORD *)(v31 + 24);
                      *(_DWORD *)(v31 + 48) = v69 | 1;
                      v71 = (__int64 *)(v31 + 56);
                      ++*(_DWORD *)(v70 + 636);
                      v72 = *(_QWORD *)(v31 + 24) + 1344LL;
                      v73 = *(__int64 ***)(*(_QWORD *)(v31 + 24) + 1352LL);
                      if ( *v73 != (__int64 *)v72 )
                      {
                        goto LABEL_47;
                      }
                      *v71 = v72;
                      *(_QWORD *)(v31 + 64) = v73;
                      *v73 = v71;
                      *(_QWORD *)(v72 + 8) = v71;
                      v74 = *(_QWORD *)(v31 + 24);
                      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v74 + 520), 0, 0) & 1) == 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v74 + 480) + 8LL), 0x10u);
                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v74 + 480) + 4LL), 0x10u);
                        W32GetUserSessionState(0, (_DWORD)v73, v68);
                        if ( (*(_DWORD *)(*(_QWORD *)(v74 + 480) + 16LL) & 0x10) != 0 )
                        {
                          KeSetEvent(*(PRKEVENT *)(v74 + 760), 2, 0);
                        }
                      }
                      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 24) + 456LL) + 1024LL);
                    }
                  }
                }
              }
              v24 = (_QWORD *)*v24;
              if ( (*(_DWORD *)(v31 + 48) & 0x1000) != 0 || (*(_BYTE *)(_HMPheFromObjectWorker(v31) + 25) & 1) != 0 )
              {
                if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( (*(_DWORD *)(v31 + 48) & 0x1000) == 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1591);
                  }
                  if ( (*(_BYTE *)(_HMPheFromObjectWorker(v31) + 25) & 1) == 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1593);
                  }
                }
              }
              else
              {
                if ( (v30 & 0x800) != 0 )
                {
                  *(_DWORD *)(v31 + 48) &= ~0x800u;
                }
                v28 = *(unsigned int *)(v31 + 52);
                if ( (unsigned int)v28 < v18 )
                {
                  v18 = *(_DWORD *)(v31 + 52);
                }
                if ( (*(_DWORD *)(v31 + 48) & 0x200) != 0 )
                {
                  UserSessionState = W32GetUserSessionState(v34, v28, v35);
                  v39 = *(_DWORD *)(v31 + 44);
                  if ( v39 <= *(_DWORD *)(UserSessionState + 63868) )
                  {
                    v39 = *(_DWORD *)(W32GetUserSessionState(v39, v37, v38) + 63868);
                  }
                  v40 = *(_DWORD *)(v31 + 52) + v39;
                  if ( v40 >= 0x7FFFFFFF )
                  {
                    v28 = 0x7FFFFFFFLL;
                  }
                  else
                  {
                    v41 = W32GetUserSessionState(v40, v37, v38);
                    v44 = *(_DWORD *)(v31 + 44);
                    if ( v44 <= *(_DWORD *)(v41 + 63868) )
                    {
                      v44 = *(_DWORD *)(W32GetUserSessionState(v44, v42, v43) + 63868);
                    }
                    v28 = v44 + *(_DWORD *)(v31 + 52);
                  }
                  v45 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 24) + 456LL) + 1016LL);
                  if ( v45 )
                  {
                    v80 = v28 + v45;
                    v28 = 0x7FFFFFFFLL;
                    if ( v80 < 0x7FFFFFFF )
                    {
                      v28 = v80;
                    }
                  }
                }
                if ( (unsigned int)v28 < v19 )
                {
                  v19 = v28;
                }
              }
              goto LABEL_27;
            }
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1537);
          }
        }
        v24 = (_QWORD *)*v24;
LABEL_27:
        if ( v24 == (_QWORD *)v23 )
        {
          LODWORD(v10) = v102;
          v6 = 0LL;
          break;
        }
      }
    }
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v28);
    if ( !*(_BYTE *)(W32GetUserSessionState(v47, v46, v48) + 19857) )
    {
      break;
    }
    if ( BugCheckParameter3 != -1LL )
    {
      v75 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v8, v7);
      if ( v75 )
      {
        v76 = *v75;
      }
      else
      {
        v76 = 0LL;
      }
      Win32HM_UnlockFromThread<1>(v76, &BugCheckParameter3);
    }
  }
  v49 = *(_QWORD *)(v23 + 16);
  v50 = (_QWORD *)(v23 + 16);
  if ( v49 != v23 + 16 )
  {
    do
    {
      v81 = *(_DWORD *)(v49 - 12);
      v82 = v49;
      v49 = *(_QWORD *)v49;
      *(_DWORD *)(v82 - 20) += v81;
    }
    while ( (_QWORD *)v49 != v50 );
    v83 = *(_QWORD **)v23;
    while ( v83 != (_QWORD *)v23 )
    {
      v50 = v83;
      v83 = (_QWORD *)*v83;
      v84 = *((_DWORD *)v50 - 6);
      if ( (v84 & 0x20) == 0 )
      {
        v49 = *(_QWORD *)(*(v50 - 6) + 456LL);
        v85 = *(_DWORD *)(v49 + 1020);
        if ( v85 )
        {
          if ( (v84 & 0x1000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1680);
          }
          else
          {
            v86 = *((_DWORD *)v50 - 5);
            if ( v85 <= 0 )
            {
              if ( v86 <= -v85 )
              {
                *(_DWORD *)(v49 + 1020) = -v86;
              }
            }
            else
            {
              v87 = v86 + v85;
              v88 = 0x7FFFFFFF;
              if ( v87 < 0x7FFFFFFF )
              {
                v88 = v87;
              }
              *((_DWORD *)v50 - 5) = v88;
            }
          }
        }
      }
    }
    v89 = *(_QWORD **)(v23 + 16);
    if ( v89 != (_QWORD *)(v23 + 16) )
    {
      v49 = v23 + 16;
      do
      {
        v90 = v89;
        v89 = (_QWORD *)*v89;
        if ( *((int *)v90 - 3) > 0 )
        {
          *((_DWORD *)v90 - 3) = 0;
          if ( (_QWORD *)v89[1] != v90 )
          {
            goto LABEL_47;
          }
          v50 = (_QWORD *)v90[1];
          if ( (_QWORD *)*v50 != v90 )
          {
            goto LABEL_47;
          }
          *v50 = v89;
          v89[1] = v50;
        }
      }
      while ( v89 != (_QWORD *)v49 );
    }
    if ( *(_QWORD *)(v23 + 16) != v23 + 16 )
    {
      v91 = *(_QWORD **)v23;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3);
      if ( v91 != (_QWORD *)v23 )
      {
        while ( 1 )
        {
          v92 = *((unsigned int *)v91 - 6);
          if ( (v92 & 0x20) != 0 )
          {
            goto LABEL_108;
          }
          v94 = *(unsigned int *)(*(_QWORD *)(*(v91 - 6) + 456LL) + 1020LL);
          if ( !(_DWORD)v94 )
          {
            goto LABEL_108;
          }
          if ( (v92 & 0x1000) == 0 )
          {
            break;
          }
          v6 = 0LL;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1745);
LABEL_109:
          v91 = (_QWORD *)*v91;
          if ( v91 == (_QWORD *)v23 )
          {
            goto LABEL_110;
          }
        }
        v95 = *((_DWORD *)v91 - 5);
        v96 = (_DWORD)v94 + v95 == 0;
        v97 = v94 + v95;
        *((_DWORD *)v91 - 5) = v97;
        if ( v96 )
        {
          Win32HM_ExchangeThreadLock<1>((__int64)(v91 - 9), (__int64)&BugCheckParameter3);
          xxxReadyTimer((struct tagTIMER *)(v91 - 9), v10);
          _HMPheFromObjectWorker((__int64)(v91 - 9));
        }
        else
        {
          if ( v97 < v18 )
          {
            v18 = v97;
          }
          v98 = CoalescableDueTime((const struct tagTIMER *)(v91 - 9), v92, v94, v93);
          if ( v98 < v19 )
          {
            v19 = v98;
          }
        }
LABEL_108:
        v6 = 0LL;
        goto LABEL_109;
      }
LABEL_110:
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v92);
    }
    v8 = *(_QWORD **)(v23 + 16);
    if ( v8 != (_QWORD *)(v23 + 16) )
    {
      while ( 1 )
      {
        v99 = *v8;
        v50 = v8;
        v8 = (_QWORD *)v99;
        *((_DWORD *)v50 - 3) = 0;
        if ( *(_QWORD **)(v99 + 8) != v50 )
        {
          break;
        }
        v49 = v50[1];
        if ( *(_QWORD **)v49 != v50 )
        {
          break;
        }
        *(_QWORD *)v49 = v99;
        *(_QWORD *)(v99 + 8) = v49;
        if ( v99 == v23 + 16 )
        {
          goto LABEL_31;
        }
      }
LABEL_47:
      __fastfail(3u);
    }
  }
LABEL_31:
  *(_DWORD *)(W32GetUserSessionState((_DWORD)v8, (_DWORD)v50, v49) + 63864) = v18;
  *(_DWORD *)(W32GetUserSessionState(v52, v51, v53) + 63872) = v19;
  v57 = W32GetUserSessionState(v55, v54, v56);
  if ( v18 == v19 )
  {
    KeSetTimer(*(PKTIMER *)(v57 + 58704), (LARGE_INTEGER)(-10000LL * (int)v18), 0LL);
  }
  else
  {
    KeSetCoalescableTimer(*(PKTIMER *)(v57 + 58704), (LARGE_INTEGER)(-10000LL * (int)v18), 0, v19 - v18, 0LL);
  }
  result = W32GetUserSessionState(v59, v58, v60);
  *(_BYTE *)(result + 63848) = 0;
  if ( BugCheckParameter3 != -1LL )
  {
    v77 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v63, v62);
    if ( v77 )
    {
      v6 = *v77;
    }
    return Win32HM_UnlockFromThread<1>(v6, &BugCheckParameter3);
  }
  return result;
}
