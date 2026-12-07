/*
 * XREFs of KiWaitForAllObjects
 * Callers:
 *     KeWaitForMultipleObjects
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     __security_check_cookie
 *     KeAbDecodeLockHandle
 *     KeAbEncodeLockHandle
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KiAcquireKobjectLockSafe
 *     KiBeginThreadWait
 *     KiCheckDueTimeExpired
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiFastExitThreadWait
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiUnlockKobjectArray
 *     KiWaitSatisfyAny
 *     memset_0
 *     RtlRaiseStatus
 */

__int64 __fastcall KiWaitForAllObjects(
        unsigned int a1,
        volatile signed __int32 **a2,
        int a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r12
  int v8; // r13d
  unsigned int v10; // edi
  char v11; // r14
  volatile signed __int32 *v12; // r15
  unsigned int v13; // ecx
  unsigned int v14; // edx
  volatile signed __int32 *v15; // r8
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  struct _KTHREAD *CurrentThread; // rsi
  int v19; // ebx
  volatile __int64 WaitStatus; // r14
  __int64 v21; // r13
  volatile signed __int32 *v22; // r12
  unsigned int v23; // r14d
  volatile signed __int32 *v24; // rcx
  volatile signed __int32 **v25; // r9
  __int64 v26; // rcx
  unsigned __int64 v27; // r15
  volatile signed __int32 *v28; // r8
  volatile signed __int32 *v29; // r8
  struct _KPRCB *v30; // r13
  __int64 v31; // rdx
  volatile signed __int32 *v32; // rcx
  volatile unsigned __int8 DpcRoutineActive; // al
  struct _KTHREAD *v34; // r8
  volatile signed __int32 **v35; // r9
  unsigned int v36; // r11d
  __int64 v37; // rdx
  __int64 v38; // r10
  _QWORD *v39; // rax
  __int64 v40; // r8
  _QWORD *v41; // rcx
  __int64 i; // r14
  unsigned int j; // ecx
  volatile signed __int32 *v44; // rdx
  unsigned int k; // ecx
  volatile signed __int32 *v47; // rdx
  volatile signed __int32 *v48; // r8
  unsigned int m; // ecx
  volatile signed __int32 *v50; // rdx
  __int64 v51; // r14
  unsigned __int64 v52; // r12
  int v53; // eax
  volatile unsigned __int8 *v54; // rdx
  __int64 v55; // r13
  unsigned __int8 CurrentIrql; // r14
  __int64 v57; // rax
  unsigned __int64 v58; // rdi
  volatile signed __int32 **v59; // r15
  struct _KPRCB *v60; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v61; // rdx
  AutoBoost *v62; // r13
  char v63; // al
  unsigned __int64 v64; // rcx
  struct _KPRCB *v65; // r9
  __int64 v66; // r9
  _BYTE *v67; // rbx
  bool v68; // [rsp+30h] [rbp-D0h]
  int v70; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v71; // [rsp+38h] [rbp-C8h]
  volatile signed __int32 **v72; // [rsp+40h] [rbp-C0h]
  unsigned int v73; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *CurrentPrcb; // [rsp+50h] [rbp-B0h]
  int v75; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v76; // [rsp+60h] [rbp-A0h] BYREF
  volatile signed __int32 *v77; // [rsp+68h] [rbp-98h]
  __int64 v78; // [rsp+70h] [rbp-90h]
  volatile signed __int32 *v79; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v80[512]; // [rsp+88h] [rbp-78h] BYREF

  v7 = a7;
  v8 = a3;
  v75 = a3;
  v10 = a1;
  v72 = a2;
  v73 = a1;
  v78 = a7;
  v11 = a4;
  v76 = 0LL;
  memset_0(v80, 0, 0x1F8uLL);
  v12 = *a2;
  v13 = 1;
  v70 = 0;
  v77 = v12;
  v79 = v12;
  if ( v10 > 1 )
  {
    do
    {
      v14 = v13;
      v15 = a2[v13];
      do
      {
        v16 = v14 - 1;
        v17 = *(_QWORD *)&v80[8 * v16 - 8];
        if ( v17 <= (unsigned __int64)v15 )
        {
          break;
        }
        v57 = v14--;
        *(_QWORD *)&v80[8 * v57 - 8] = v17;
      }
      while ( (_DWORD)v16 );
      ++v13;
      *(_QWORD *)&v80[8 * v14 - 8] = v15;
    }
    while ( v13 < v10 );
    v12 = v79;
    v77 = v79;
  }
  CurrentThread = KeGetCurrentThread();
  v19 = KiCheckWaitNext((__int64)CurrentThread, a6, 0, &v76, &v70);
LABEL_7:
  LODWORD(WaitStatus) = KiBeginThreadWait((ULONG_PTR)CurrentThread, v11, v8, a5, v19);
  if ( !(_DWORD)WaitStatus )
  {
    v21 = v7;
    CurrentPrcb = KeGetCurrentPrcb();
    v71 = 0LL;
    v22 = v12;
    KiAcquireKobjectLockSafe(v12);
    v23 = 1;
    if ( v10 <= 1 )
    {
      if ( !v10 )
      {
        v25 = v72;
LABEL_20:
        v30 = CurrentPrcb;
        v31 = 0LL;
        CurrentThread->WaitStatus = 0LL;
        CurrentThread->AbWaitObject = 0LL;
        while ( 1 )
        {
          v32 = v25[v31];
          if ( (*(_BYTE *)v32 & 0x7F) == 2 )
          {
            DpcRoutineActive = v30->DpcRoutineActive;
            v34 = (struct _KTHREAD *)*((_QWORD *)v32 + 5);
            if ( CurrentThread == v34 && *((_BYTE *)v32 + 2) == DpcRoutineActive && *((_DWORD *)v32 + 1) == 0x80000000 )
            {
              KiUnlockKobjectArray(&v79, v10);
              KiFastExitThreadWait(v30, (ULONG_PTR)CurrentThread, v19);
              RtlRaiseStatus(STATUS_MUTANT_LIMIT_EXCEEDED);
            }
            if ( *((int *)v32 + 1) <= 0 && (CurrentThread != v34 || *((_BYTE *)v32 + 2) != DpcRoutineActive) )
            {
LABEL_25:
              if ( (_DWORD)v31 == v10 )
              {
                for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
                {
                  KiWaitSatisfyAny((__int64)v25[i], (__int64)CurrentThread, (__int64)v30);
                  v25 = v72;
                }
                _InterlockedAnd(v12, 0xFFFFFF7F);
                for ( j = 1; j < v10; ++j )
                {
                  v44 = *(volatile signed __int32 **)&v80[8 * j - 8];
                  if ( v44 != v12 )
                  {
                    v12 = *(volatile signed __int32 **)&v80[8 * j - 8];
                    _InterlockedAnd(v44, 0xFFFFFF7F);
                  }
                }
                WaitStatus = CurrentThread->WaitStatus;
                CurrentThread->AbWaitObject = 0LL;
                KiFastExitThreadWait(v30, (ULONG_PTR)CurrentThread, v19);
              }
              else if ( (unsigned int)KiCheckDueTimeExpired((__int64)CurrentThread, v70, v76) )
              {
                _InterlockedAnd(v12, 0xFFFFFF7F);
                for ( k = v36; k < v10; k += v36 )
                {
                  v47 = *(volatile signed __int32 **)&v80[8 * k - 8];
                  if ( v47 != v12 )
                  {
                    v12 = *(volatile signed __int32 **)&v80[8 * k - 8];
                    _InterlockedAnd(v47, 0xFFFFFF7F);
                  }
                }
                KiFastExitThreadWait(v30, (ULONG_PTR)CurrentThread, v19);
                LODWORD(WaitStatus) = 258;
              }
              else
              {
                v37 = 0LL;
                if ( v10 )
                {
                  v38 = v78;
                  do
                  {
                    v39 = (_QWORD *)(v38 + 48 * v37);
                    v40 = v39[4];
                    v41 = *(_QWORD **)(v40 + 16);
                    if ( *v41 != v40 + 8 )
                    {
                      __fastfail(3u);
                    }
                    *v39 = v40 + 8;
                    v37 = v36 + (unsigned int)v37;
                    v39[1] = v41;
                    *v41 = v39;
                    *(_QWORD *)(v40 + 16) = v39;
                  }
                  while ( (unsigned int)v37 < v10 );
                  v35 = v72;
                }
                v48 = v12;
                _InterlockedAnd(v12, 0xFFFFFF7F);
                for ( m = v36; m < v10; m += v36 )
                {
                  v50 = *(volatile signed __int32 **)&v80[8 * m - 8];
                  if ( v50 != v48 )
                  {
                    v48 = *(volatile signed __int32 **)&v80[8 * m - 8];
                    _InterlockedAnd(v50, 0xFFFFFF7F);
                  }
                }
                v51 = 0LL;
                CurrentThread->WaitBlockCount = v10;
                v52 = 0LL;
                if ( v71 )
                {
                  v58 = v71;
                  do
                  {
                    _BitScanForward64((unsigned __int64 *)&v60, v58);
                    LODWORD(v71) = 0;
                    CurrentPrcb = v60;
                    v58 &= ~(1LL << (char)v60);
                    v62 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v35[(_QWORD)v60], 0LL);
                    if ( !v62 )
                    {
                      break;
                    }
                    v52 |= 1LL << (char)CurrentPrcb;
                    KeAbPreWait(v62, v61);
                    v63 = KeAbEncodeLockHandle((__int64)v62);
                    v35 = v72;
                    v80[v51 + 504] = v63;
                    v51 = (unsigned int)(v51 + 1);
                  }
                  while ( v58 );
                  v10 = v73;
                }
                v53 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v19, 0LL);
                CurrentThread->AbWaitObject = 0LL;
                LODWORD(WaitStatus) = v53;
                v55 = 0LL;
                if ( v52 )
                {
                  v68 = (v53 & 0xFFFFFF40) == 0;
                  v59 = v72;
                  do
                  {
                    v64 = (unsigned __int8)v80[v55 + 504];
                    _BitScanForward64((unsigned __int64 *)&v65, v52);
                    LODWORD(v71) = 0;
                    CurrentPrcb = v65;
                    v52 &= ~(1LL << (char)v65);
                    v67 = (_BYTE *)KeAbDecodeLockHandle(v64);
                    KeAbPreAcquire((struct _KTHREAD *)v59[v66], (LegacyAutoBoost *)v67);
                    if ( v68 )
                    {
                      if ( (KiAbpGlobalState & 1) != 0 )
                      {
                        LOBYTE(v54) = 2;
                        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v67 + 33), v54, 1);
                      }
                      else
                      {
                        v67[10] = 1;
                      }
                    }
                    else
                    {
                      KeAbPostReleaseEx((struct _KTHREAD *)v59[(_QWORD)CurrentPrcb], (unsigned __int64)v67);
                    }
                    v55 = (unsigned int)(v55 + 1);
                  }
                  while ( v52 );
                  v10 = v73;
                  v12 = v77;
                }
                if ( (_DWORD)WaitStatus == 256 )
                {
                  v19 = 0;
                  CurrentIrql = KeGetCurrentIrql();
                  if ( CurrentIrql != 2 )
                  {
                    __writecr8(2uLL);
                  }
                  if ( KiIrqlFlags )
                  {
                    LOBYTE(v54) = 2;
                    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v54);
                  }
                  v7 = v78;
                  v8 = v75;
                  CurrentThread->WaitIrql = CurrentIrql;
                  v11 = a4;
                  goto LABEL_7;
                }
              }
              return (unsigned int)WaitStatus;
            }
          }
          else if ( *((int *)v32 + 1) <= 0 )
          {
            goto LABEL_25;
          }
          v31 = (unsigned int)(v31 + 1);
          if ( (unsigned int)v31 >= v10 )
          {
            goto LABEL_25;
          }
        }
      }
    }
    else
    {
      do
      {
        v24 = *(volatile signed __int32 **)&v80[8 * v23 - 8];
        if ( v24 != v22 )
        {
          v22 = *(volatile signed __int32 **)&v80[8 * v23 - 8];
          KiAcquireKobjectLockSafe(v24);
        }
        ++v23;
      }
      while ( v23 < v10 );
    }
    v25 = v72;
    v26 = 0LL;
    v27 = 0LL;
    do
    {
      v28 = v25[v26];
      *(_BYTE *)(v21 + 16) = 0;
      *(_BYTE *)(v21 + 17) = 4;
      *(_WORD *)(v21 + 18) = 0;
      if ( CurrentThread )
      {
        *(_QWORD *)(v21 + 24) = CurrentThread;
      }
      *(_QWORD *)(v21 + 32) = v28;
      v21 += 48LL;
      v29 = v25[v26];
      if ( (*(_BYTE *)v29 & 0x7F) == 2 && (v29[12] & 2) != 0 )
      {
        _bittestandset64((__int64 *)&v27, (unsigned int)v26);
      }
      v26 = (unsigned int)(v26 + 1);
    }
    while ( (unsigned int)v26 < v10 );
    v71 = v27;
    v12 = v77;
    goto LABEL_20;
  }
  return (unsigned int)WaitStatus;
}
