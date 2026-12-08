/*
 * XREFs of MiWalkAllWorkingSets
 * Callers:
 *     MiAgingThread
 *     MiCaptureAllWorkingSetAccessBits
 *     MiEmptyAllWorkingSets
 *     MiThreadFaultClusterAgingThread
 *     MiTrimNoStealPagesFromWorkingSets
 *     MmTrimFilePagesFromWorkingSets
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeForceDetachProcess
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     KiStackAttachProcess
 *     MiAgeTargetedWorkingSet
 *     MiAgeThreadFaultClusterBlock
 *     MiAgeThreadFaultClusterContexts
 *     MiCaptureTargetedWorkingSetAccessBits
 *     MiEmptyTargetedWorkingSet
 *     MiInsertListSentinel
 *     MiLockWorkingSetShared
 *     MiLogPartitionState
 *     MiLogProcessWorkingSetsStart
 *     MiLogProcessWorkingSetsStop
 *     MiTrimWorkingSet
 *     MiUnlockWorkingSetShared
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiWalkAllWorkingSets(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // r14d
  __int64 v5; // rbx
  __int64 *v6; // rsi
  int v7; // r13d
  LONG *v8; // r12
  KIRQL v9; // di
  unsigned __int64 v10; // r15
  __int64 v11; // rcx
  unsigned __int64 v12; // rbx
  struct _KLOCK_ENTRIES *v13; // r9
  __int64 v14; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int64 *v16; // r14
  AutoBoost *v17; // rbx
  _QWORD **v18; // rsi
  _QWORD *i; // rbx
  bool v20; // zf
  int v21; // esi
  __int64 v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _QWORD *v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  bool v30; // r8
  _KGATE *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  _QWORD *v34; // rdx
  _QWORD *v35; // r9
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // r14d
  unsigned __int8 v39; // bl
  KIRQL v40; // [rsp+30h] [rbp-E8h]
  int v41; // [rsp+34h] [rbp-E4h]
  __int64 v42; // [rsp+38h] [rbp-E0h]
  __int128 v44; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v45; // [rsp+60h] [rbp-B8h]
  __int128 v46; // [rsp+70h] [rbp-A8h] BYREF
  _DWORD *v47; // [rsp+80h] [rbp-98h]
  _OWORD v48[6]; // [rsp+88h] [rbp-90h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  v3 = *a2;
  v47 = a2;
  v5 = a1;
  v41 = v3;
  memset(v48, 0, 48);
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  if ( (v2 & 0x10) == 0 )
  {
    v6 = (__int64 *)(a1 + 18640);
    v42 = a1 + 18640;
    if ( *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0
      && (*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) & 1LL) == *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL) )
    {
      MiLogProcessWorkingSetsStart(*(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL), a1, a2);
    }
    v7 = a2[1];
    if ( v3 == 2 && v7 != 9 )
    {
      if ( *(_QWORD *)&qword_140E369A0 )
      {
        if ( **(_DWORD **)&qword_140E369A0 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 0x800LL) != 0 )
          {
            v37 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
            if ( (v37 & 0x800) == v37 )
            {
              MiLogPartitionState(v37, v5);
            }
          }
        }
      }
    }
    v8 = (LONG *)(v5 + 21384);
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 21384));
    v40 = v9;
    v10 = *(_QWORD *)(v5 + 18320);
    if ( v10 != v5 + 18320 )
    {
      v11 = v5;
      while ( 1 )
      {
        v12 = *(_QWORD *)v10;
        if ( *(_QWORD *)(v10 + 128) <= 1uLL )
        {
          goto LABEL_50;
        }
        if ( v3 == 2 && (unsigned int)(v7 - 3) <= 2 )
        {
          if ( (*(_DWORD *)(v10 + 160) & 0xF) != 0 || v7 == 4 && !*(_QWORD *)(v10 - 408) )
          {
            goto LABEL_50;
          }
          v7 = 3;
        }
        MiInsertListSentinel(v6, &v44, *(_QWORD *)v10);
        ++*(_DWORD *)(*(_QWORD *)(v10 - 8) + 56LL);
        if ( v9 == 17 )
        {
          ExReleaseSpinLockExclusiveFromDpcLevel(v8);
        }
        else
        {
          ExReleaseSpinLockExclusive(v8, v9);
        }
        if ( v7 != 9 )
        {
          goto LABEL_26;
        }
        if ( (*(_DWORD *)(v10 + 160) & 0xF) == 0 )
        {
          break;
        }
LABEL_34:
        ExAcquireSpinLockExclusive(v8);
        v12 = *((_QWORD *)&v45 + 1);
        if ( *((_QWORD *)&v45 + 1) )
        {
          v22 = *(_QWORD *)(a1 + 18640);
          while ( v22 )
          {
            if ( *((_QWORD *)&v45 + 1) > *(_QWORD *)(v22 + 24) )
            {
              v22 = *(_QWORD *)(v22 + 8);
            }
            else
            {
              if ( *((_QWORD *)&v45 + 1) >= *(_QWORD *)(v22 + 24) )
              {
                break;
              }
              v22 = *(_QWORD *)v22;
            }
          }
          if ( (__int128 *)v22 == &v44 )
          {
            RtlAvlRemoveNode((struct _LIST_ENTRY *)v6, v22);
            v23 = (_QWORD *)v46;
            if ( (__int128 *)v46 != &v46 )
            {
              v24 = *(_QWORD *)v46;
              if ( *(_QWORD *)(*(_QWORD *)v46 + 8LL) != (_QWORD)v46 )
              {
                goto LABEL_48;
              }
              v25 = *(_QWORD **)(v46 + 8);
              if ( *v25 != (_QWORD)v46 )
              {
                goto LABEL_48;
              }
              *v25 = v24;
              *(_QWORD *)(v24 + 8) = v25;
              v26 = (_QWORD *)v46;
              if ( (__int128 *)v46 == &v46 )
              {
                v23[1] = v23;
                *v23 = v23;
              }
              else
              {
                if ( *(__int128 **)(v46 + 8) != &v46 )
                {
                  goto LABEL_48;
                }
                v27 = *((_QWORD *)&v46 + 1);
                if ( **((__int128 ***)&v46 + 1) != &v46 )
                {
                  goto LABEL_48;
                }
                **((_QWORD **)&v46 + 1) = v46;
                v26[1] = v27;
                v28 = *v26;
                if ( *(_QWORD **)(*v26 + 8LL) != v26 )
                {
                  goto LABEL_48;
                }
                *v23 = v28;
                v23[1] = v26;
                *(_QWORD *)(v28 + 8) = v23;
                *v26 = v23;
              }
              v34 = (_QWORD *)*v6;
              v35 = v23 - 4;
              v30 = 0;
              if ( *v6 )
              {
                while ( 1 )
                {
                  if ( v12 >= v34[3] )
                  {
                    v29 = (_QWORD *)v34[1];
                    if ( !v29 )
                    {
                      v30 = 1;
                      break;
                    }
                  }
                  else
                  {
                    v29 = (_QWORD *)*v34;
                    if ( !*v34 )
                    {
                      break;
                    }
                  }
                  v34 = v29;
                }
              }
              RtlAvlInsertNodeEx((LIST_ENTRY *)v6, (unsigned __int64)v34, v30, v35);
            }
          }
          else
          {
            v32 = v46;
            if ( *(__int128 **)(v46 + 8) != &v46 || (v33 = *((_QWORD *)&v46 + 1), **((__int128 ***)&v46 + 1) != &v46) )
            {
LABEL_48:
              __fastfail(3u);
            }
            **((_QWORD **)&v46 + 1) = v46;
            *(_QWORD *)(v32 + 8) = v33;
          }
        }
        --*(_DWORD *)(*(_QWORD *)(v10 - 8) + 56LL);
        v31 = *(_KGATE **)(*(_QWORD *)(v10 - 8) + 72LL);
        if ( v31 )
        {
          KeSignalGate(v31, 1);
        }
        v11 = a1;
        v3 = v41;
LABEL_50:
        if ( v12 == v11 + 18320 )
        {
          v5 = a1;
          goto LABEL_65;
        }
        v10 = v12;
      }
      v14 = *(_QWORD *)(v10 - 8);
      if ( !*(_QWORD *)(v14 + 864) )
      {
        CurrentThread = KeGetCurrentThread();
        v16 = (unsigned __int64 *)(v14 + 832);
        --CurrentThread->SpecialApcDisable;
        v17 = (AutoBoost *)KeAbPreAcquire(v14 + 832, 0LL, 0LL, v13);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 832), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((unsigned __int64 *)(v14 + 832), 0, v17, (struct _KLOCK_ENTRIES *)(v14 + 832));
        }
        if ( v17 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *((_BYTE *)v17 + 33) |= 2u;
          }
          else
          {
            *((_BYTE *)v17 + 10) = 1;
          }
        }
        v18 = (_QWORD **)(v14 + 840);
        for ( i = *v18; i != v18; i = (_QWORD *)*i )
        {
          MiAgeThreadFaultClusterBlock((__int64)i);
        }
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v16, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v16);
        }
        KeAbPostRelease((ULONG_PTR)v16);
        v20 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v20
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
LABEL_33:
        v9 = v40;
        v6 = (__int64 *)v42;
        goto LABEL_34;
      }
LABEL_26:
      if ( (*(_DWORD *)(v10 + 160) & 0xF) != 0 || KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)(v10 - 1048) )
      {
        v21 = 0;
      }
      else
      {
        memset(&v48[3], 0, 48);
        KiStackAttachProcess((_KPROCESS *)(v10 - 1048), 1, (__int64)v48);
        v21 = 1;
      }
      if ( v3 == 1 )
      {
        MiAgeTargetedWorkingSet(v10 - 24, (__int64)v47);
      }
      else if ( v7 == 9 )
      {
        MiAgeThreadFaultClusterContexts(v10 - 1048, 1);
      }
      else
      {
        if ( v7 == 2 )
        {
          v38 = 4;
        }
        else
        {
          if ( v7 != 3 )
          {
            if ( v7 == 6 || v7 == 7 )
            {
              MiCaptureTargetedWorkingSetAccessBits(v10 - 24, v7);
            }
            else if ( v7 == 8 )
            {
              MiEmptyTargetedWorkingSet(v10 - 24);
            }
            goto LABEL_31;
          }
          v38 = 2;
        }
        v39 = MiLockWorkingSetShared((_KPROCESS *)(v10 - 24));
        MiTrimWorkingSet(v10 - 24, *(_QWORD *)(v10 + 128), 0LL, v39, 0, v38);
        MiUnlockWorkingSetShared(v10 - 24, v39);
      }
LABEL_31:
      if ( v21 )
      {
        KeForceDetachProcess((__int64)v48, 0);
      }
      goto LABEL_33;
    }
LABEL_65:
    if ( v9 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockExclusive(v8, v9);
    }
    if ( *(_QWORD *)&qword_140E369A0
      && **(_DWORD **)&qword_140E369A0
      && (*(_BYTE *)(*(_QWORD *)&qword_140E369A0 + 16LL) & 1) != 0 )
    {
      v36 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
      if ( (v36 & 1) == v36 )
      {
        MiLogProcessWorkingSetsStop(v36, v5);
      }
    }
  }
}
