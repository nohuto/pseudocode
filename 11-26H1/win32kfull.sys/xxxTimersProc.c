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

__int64 __fastcall xxxTimersProc(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ULONG_PTR v4; // rdi
  __int64 v5; // rdx
  _QWORD *v6; // rcx
  ULONG64 v7; // rbp
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned int v10; // r13d
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r12
  _QWORD *v18; // rsi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  int v24; // edi
  __int64 v25; // rbx
  int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rcx
  __int64 UserSessionState; // rax
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rcx
  _QWORD *v39; // r8
  _QWORD *v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 result; // rax
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // rbp
  __int64 v52; // rax
  int v53; // edx
  int v54; // eax
  int v55; // ecx
  __int64 v56; // rax
  __int64 *v57; // rcx
  __int64 v58; // rax
  __int64 **v59; // rdx
  __int64 v60; // rbp
  ULONG_PTR *v61; // rax
  ULONG_PTR v62; // rcx
  ULONG_PTR *v63; // rax
  unsigned int v64; // eax
  int v65; // ecx
  unsigned int v66; // eax
  int v67; // eax
  _QWORD *v68; // rcx
  _QWORD *v69; // rbx
  int v70; // ecx
  __int64 v71; // r8
  int v72; // eax
  unsigned int v73; // ecx
  unsigned int v74; // eax
  int v75; // ecx
  _QWORD *v76; // rcx
  _QWORD *v77; // rax
  _QWORD *v78; // rbx
  __int64 v79; // rdx
  int v80; // r8d
  int v81; // ecx
  bool v82; // zf
  unsigned int v83; // ecx
  unsigned int v84; // eax
  __int64 v85; // rax
  _QWORD *v86; // r8
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-58h] BYREF
  _QWORD *v88; // [rsp+38h] [rbp-50h]
  int v89; // [rsp+A8h] [rbp+20h]

  *(_BYTE *)(W32GetUserSessionState(a1, a2) + 63848) = 1;
  v4 = 0LL;
  *(_BYTE *)(W32GetUserSessionState(v3, v2) + 19856) = 0;
  while ( 1 )
  {
    *(_BYTE *)(W32GetUserSessionState(v6, v5) + 19857) = 0;
    v7 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v89 = v7;
    v10 = v7 - *(_DWORD *)(W32GetUserSessionState(v9, v8) + 58712);
    v13 = 0x7FFFFFFF;
    v14 = 0x7FFFFFFF;
    *(_DWORD *)(W32GetUserSessionState(v12, v11) + 58712) = v7;
    v17 = W32GetUserSessionState(v16, v15) + 58672;
    v18 = *(_QWORD **)v17;
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v20, v19);
    if ( CurrentThreadWin32Thread )
    {
      v23 = *CurrentThreadWin32Thread;
    }
    else
    {
      v23 = 0LL;
    }
    BugCheckParameter3 = *(_QWORD *)(v23 + 448);
    *(_QWORD *)(v23 + 448) = &BugCheckParameter3;
    v88 = 0LL;
    if ( v18 != (_QWORD *)v17 )
    {
      while ( 1 )
      {
        v24 = *((_DWORD *)v18 - 6);
        v25 = (__int64)(v18 - 9);
        if ( (v24 & 0x20) == 0 )
        {
          v26 = *(_DWORD *)(v18 - 3) & 0xC00;
          if ( v26 != 1024 )
          {
            if ( (v24 & 0x1000) == 0 )
            {
              if ( (v24 & 8) != 0 || v26 == 2048 )
              {
                *(_DWORD *)(v25 + 48) = v24 & 0xFFFFF7F7;
                LOWORD(v24) = -2049;
              }
              else
              {
                _m_prefetchw((const void *)(v25 + 52));
                v27 = *(_DWORD *)(v25 + 52);
                *(_DWORD *)(v25 + 52) = v27 - v10;
                if ( v27 <= v10 )
                {
                  v51 = (__int64)v88;
                  v88 = v18 - 9;
                  HMLockObject((__int64)(v18 - 9));
                  if ( v51 )
                  {
                    HMUnlockObject(v51);
                  }
                  v52 = *(_QWORD *)(v25 + 24);
                  v53 = *(_DWORD *)(v25 + 40);
                  *(_DWORD *)(v25 + 52) = v53;
                  v54 = *(_DWORD *)(*(_QWORD *)(v52 + 456) + 1012LL);
                  if ( v54 )
                  {
                    v64 = v53 + v54;
                    v65 = 0x7FFFFFFF;
                    if ( v64 < 0x7FFFFFFF )
                    {
                      v65 = v64;
                    }
                    *(_DWORD *)(v25 + 52) = v65;
                  }
                  EtwTraceTimerProc((__int64)(v18 - 9));
                  v55 = *(_DWORD *)(v25 + 48);
                  if ( (v55 & 1) == 0 )
                  {
                    if ( (v55 & 0x10) != 0 )
                    {
                      v55 |= 0x20u;
                      *(_DWORD *)(v25 + 48) = v55;
                    }
                    if ( *(_DWORD *)(v25 + 136) == *(_DWORD *)(v25 + 140) )
                    {
                      *(_DWORD *)(v25 + 140) = v89;
                    }
                    if ( (v55 & 4) != 0 )
                    {
                      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD *))(v25 + 32))(
                        0LL,
                        280LL,
                        *(_QWORD *)(v25 + 112),
                        v18 - 9);
                      *(_DWORD *)(v25 + 136) = *(_DWORD *)(v25 + 140);
                    }
                    else
                    {
                      v56 = *(_QWORD *)(v25 + 24);
                      *(_DWORD *)(v25 + 48) = v55 | 1;
                      v57 = (__int64 *)(v25 + 56);
                      ++*(_DWORD *)(v56 + 636);
                      v58 = *(_QWORD *)(v25 + 24) + 1344LL;
                      v59 = *(__int64 ***)(*(_QWORD *)(v25 + 24) + 1352LL);
                      if ( *v59 != (__int64 *)v58 )
                      {
                        goto LABEL_47;
                      }
                      *v57 = v58;
                      *(_QWORD *)(v25 + 64) = v59;
                      *v59 = v57;
                      *(_QWORD *)(v58 + 8) = v57;
                      v60 = *(_QWORD *)(v25 + 24);
                      if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v60 + 520), 0, 0) & 1) == 0 )
                      {
                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v60 + 480) + 8LL), 0x10u);
                        _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v60 + 480) + 4LL), 0x10u);
                        W32GetUserSessionState(0LL, v59);
                        if ( (*(_DWORD *)(*(_QWORD *)(v60 + 480) + 16LL) & 0x10) != 0 )
                        {
                          KeSetEvent(*(PRKEVENT *)(v60 + 760), 2, 0);
                        }
                      }
                      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 24) + 456LL) + 1024LL);
                    }
                  }
                }
              }
              v18 = (_QWORD *)*v18;
              if ( (*(_DWORD *)(v25 + 48) & 0x1000) != 0 || (*(_BYTE *)(_HMPheFromObjectWorker(v25) + 25) & 1) != 0 )
              {
                if ( (unsigned int)Feature_Servicing_win32k_timers_resilience__private_IsEnabledDeviceUsageNoInline() )
                {
                  if ( (*(_DWORD *)(v25 + 48) & 0x1000) == 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1591);
                  }
                  if ( (*(_BYTE *)(_HMPheFromObjectWorker(v25) + 25) & 1) == 0 )
                  {
                    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1593);
                  }
                }
              }
              else
              {
                if ( (v24 & 0x800) != 0 )
                {
                  *(_DWORD *)(v25 + 48) &= ~0x800u;
                }
                v22 = *(unsigned int *)(v25 + 52);
                if ( (unsigned int)v22 < v13 )
                {
                  v13 = *(_DWORD *)(v25 + 52);
                }
                if ( (*(_DWORD *)(v25 + 48) & 0x200) != 0 )
                {
                  UserSessionState = W32GetUserSessionState(v28, v22);
                  v31 = *(unsigned int *)(v25 + 44);
                  if ( (unsigned int)v31 <= *(_DWORD *)(UserSessionState + 63868) )
                  {
                    LODWORD(v31) = *(_DWORD *)(W32GetUserSessionState(v31, v30) + 63868);
                  }
                  v32 = (unsigned int)(*(_DWORD *)(v25 + 52) + v31);
                  if ( (unsigned int)v32 >= 0x7FFFFFFF )
                  {
                    v22 = 0x7FFFFFFFLL;
                  }
                  else
                  {
                    v33 = W32GetUserSessionState(v32, v30);
                    v35 = *(unsigned int *)(v25 + 44);
                    if ( (unsigned int)v35 <= *(_DWORD *)(v33 + 63868) )
                    {
                      LODWORD(v35) = *(_DWORD *)(W32GetUserSessionState(v35, v34) + 63868);
                    }
                    v22 = (unsigned int)(v35 + *(_DWORD *)(v25 + 52));
                  }
                  v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v25 + 24) + 456LL) + 1016LL);
                  if ( v36 )
                  {
                    v66 = v22 + v36;
                    v22 = 0x7FFFFFFFLL;
                    if ( v66 < 0x7FFFFFFF )
                    {
                      v22 = v66;
                    }
                  }
                }
                if ( (unsigned int)v22 < v14 )
                {
                  v14 = v22;
                }
              }
              goto LABEL_27;
            }
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1537);
          }
        }
        v18 = (_QWORD *)*v18;
LABEL_27:
        if ( v18 == (_QWORD *)v17 )
        {
          LODWORD(v7) = v89;
          v4 = 0LL;
          break;
        }
      }
    }
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v22);
    if ( !*(_BYTE *)(W32GetUserSessionState(v38, v37) + 19857) )
    {
      break;
    }
    if ( BugCheckParameter3 != -1LL )
    {
      v61 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v6, v5);
      if ( v61 )
      {
        v62 = *v61;
      }
      else
      {
        v62 = 0LL;
      }
      Win32HM_UnlockFromThread<1>(v62, &BugCheckParameter3);
    }
  }
  v39 = *(_QWORD **)(v17 + 16);
  v40 = (_QWORD *)(v17 + 16);
  if ( v39 != (_QWORD *)(v17 + 16) )
  {
    do
    {
      v67 = *((_DWORD *)v39 - 3);
      v68 = v39;
      v39 = (_QWORD *)*v39;
      *((_DWORD *)v68 - 5) += v67;
    }
    while ( v39 != v40 );
    v69 = *(_QWORD **)v17;
    while ( v69 != (_QWORD *)v17 )
    {
      v40 = v69;
      v69 = (_QWORD *)*v69;
      v70 = *((_DWORD *)v40 - 6);
      if ( (v70 & 0x20) == 0 )
      {
        v71 = *(_QWORD *)(*(v40 - 6) + 456LL);
        v72 = *(_DWORD *)(v71 + 1020);
        if ( v72 )
        {
          if ( (v70 & 0x1000) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1680);
          }
          else
          {
            v73 = *((_DWORD *)v40 - 5);
            if ( v72 <= 0 )
            {
              if ( v73 <= -v72 )
              {
                *(_DWORD *)(v71 + 1020) = -v73;
              }
            }
            else
            {
              v74 = v73 + v72;
              v75 = 0x7FFFFFFF;
              if ( v74 < 0x7FFFFFFF )
              {
                v75 = v74;
              }
              *((_DWORD *)v40 - 5) = v75;
            }
          }
        }
      }
    }
    v76 = *(_QWORD **)(v17 + 16);
    while ( v76 != (_QWORD *)(v17 + 16) )
    {
      v77 = v76;
      v76 = (_QWORD *)*v76;
      if ( *((int *)v77 - 3) > 0 )
      {
        *((_DWORD *)v77 - 3) = 0;
        if ( (_QWORD *)v76[1] != v77 )
        {
          goto LABEL_47;
        }
        v40 = (_QWORD *)v77[1];
        if ( (_QWORD *)*v40 != v77 )
        {
          goto LABEL_47;
        }
        *v40 = v76;
        v76[1] = v40;
      }
    }
    if ( *(_QWORD *)(v17 + 16) != v17 + 16 )
    {
      v78 = *(_QWORD **)v17;
      Win32HMThreadLockBase<tagTIMER,1,1>::ManualLock<void>((__int64 *)&BugCheckParameter3);
      if ( v78 != (_QWORD *)v17 )
      {
        while ( 1 )
        {
          v79 = *((unsigned int *)v78 - 6);
          if ( (v79 & 0x20) != 0 )
          {
            goto LABEL_107;
          }
          v80 = *(_DWORD *)(*(_QWORD *)(*(v78 - 6) + 456LL) + 1020LL);
          if ( !v80 )
          {
            goto LABEL_107;
          }
          if ( (v79 & 0x1000) == 0 )
          {
            break;
          }
          v4 = 0LL;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 1745);
LABEL_108:
          v78 = (_QWORD *)*v78;
          if ( v78 == (_QWORD *)v17 )
          {
            goto LABEL_109;
          }
        }
        v81 = *((_DWORD *)v78 - 5);
        v82 = v80 + v81 == 0;
        v83 = v80 + v81;
        *((_DWORD *)v78 - 5) = v83;
        if ( v82 )
        {
          Win32HM_ExchangeThreadLock<1>((__int64)(v78 - 9), (__int64)&BugCheckParameter3);
          xxxReadyTimer((struct tagTIMER *)(v78 - 9), v7);
          _HMPheFromObjectWorker((__int64)(v78 - 9));
        }
        else
        {
          if ( v83 < v13 )
          {
            v13 = v83;
          }
          v84 = CoalescableDueTime((const struct tagTIMER *)(v78 - 9), v79);
          if ( v84 < v14 )
          {
            v14 = v84;
          }
        }
LABEL_107:
        v4 = 0LL;
        goto LABEL_108;
      }
LABEL_109:
      Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(&BugCheckParameter3, v79);
    }
    v6 = *(_QWORD **)(v17 + 16);
    if ( v6 != (_QWORD *)(v17 + 16) )
    {
      while ( 1 )
      {
        v85 = *v6;
        v40 = v6;
        v6 = (_QWORD *)v85;
        *((_DWORD *)v40 - 3) = 0;
        if ( *(_QWORD **)(v85 + 8) != v40 )
        {
          break;
        }
        v86 = (_QWORD *)v40[1];
        if ( (_QWORD *)*v86 != v40 )
        {
          break;
        }
        *v86 = v85;
        *(_QWORD *)(v85 + 8) = v86;
        if ( v85 == v17 + 16 )
        {
          goto LABEL_31;
        }
      }
LABEL_47:
      __fastfail(3u);
    }
  }
LABEL_31:
  *(_DWORD *)(W32GetUserSessionState(v6, v40) + 63864) = v13;
  *(_DWORD *)(W32GetUserSessionState(v42, v41) + 63872) = v14;
  v45 = W32GetUserSessionState(v44, v43);
  if ( v13 == v14 )
  {
    KeSetTimer(*(PKTIMER *)(v45 + 58704), (LARGE_INTEGER)(-10000LL * (int)v13), 0LL);
  }
  else
  {
    KeSetCoalescableTimer(*(PKTIMER *)(v45 + 58704), (LARGE_INTEGER)(-10000LL * (int)v13), 0, v14 - v13, 0LL);
  }
  result = W32GetUserSessionState(v47, v46);
  *(_BYTE *)(result + 63848) = 0;
  if ( BugCheckParameter3 != -1LL )
  {
    v63 = (ULONG_PTR *)PsGetCurrentThreadWin32Thread(v50, v49);
    if ( v63 )
    {
      v4 = *v63;
    }
    return Win32HM_UnlockFromThread<1>(v4, &BugCheckParameter3);
  }
  return result;
}
