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
  __int64 v13; // rsi
  struct _KTHREAD *CurrentThread; // rdi
  volatile signed __int64 *v15; // r14
  __int64 v16; // rbx
  _QWORD **v17; // rsi
  _QWORD *i; // rbx
  bool v19; // zf
  int v20; // esi
  __int64 v21; // rdx
  _QWORD *v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdx
  _QWORD *v28; // rax
  bool v29; // r8
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  _QWORD *v33; // rdx
  _QWORD *v34; // r9
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // r14d
  unsigned __int8 v38; // bl
  KIRQL v39; // [rsp+30h] [rbp-E8h]
  int v40; // [rsp+34h] [rbp-E4h]
  __int64 *v41; // [rsp+38h] [rbp-E0h]
  __int128 v43; // [rsp+50h] [rbp-C8h] BYREF
  __int128 v44; // [rsp+60h] [rbp-B8h]
  __int128 v45; // [rsp+70h] [rbp-A8h] BYREF
  _DWORD *v46; // [rsp+80h] [rbp-98h]
  _OWORD v47[6]; // [rsp+88h] [rbp-90h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  v3 = *a2;
  v46 = a2;
  v5 = a1;
  v40 = v3;
  memset(v47, 0, 48);
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  if ( (v2 & 0x10) == 0 )
  {
    v6 = (__int64 *)(a1 + 18640);
    v41 = (__int64 *)(a1 + 18640);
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
            v36 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
            if ( (v36 & 0x800) == v36 )
            {
              MiLogPartitionState(v36, v5);
            }
          }
        }
      }
    }
    v8 = (LONG *)(v5 + 21384);
    v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 21384));
    v39 = v9;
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
        MiInsertListSentinel(v6, &v43, *(_QWORD *)v10);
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
        v12 = *((_QWORD *)&v44 + 1);
        if ( *((_QWORD *)&v44 + 1) )
        {
          v21 = *(_QWORD *)(a1 + 18640);
          while ( v21 )
          {
            if ( *((_QWORD *)&v44 + 1) > *(_QWORD *)(v21 + 24) )
            {
              v21 = *(_QWORD *)(v21 + 8);
            }
            else
            {
              if ( *((_QWORD *)&v44 + 1) >= *(_QWORD *)(v21 + 24) )
              {
                break;
              }
              v21 = *(_QWORD *)v21;
            }
          }
          if ( (__int128 *)v21 == &v43 )
          {
            RtlAvlRemoveNode(v6, v21);
            v22 = (_QWORD *)v45;
            if ( (__int128 *)v45 != &v45 )
            {
              v23 = *(_QWORD *)v45;
              if ( *(_QWORD *)(*(_QWORD *)v45 + 8LL) != (_QWORD)v45 )
              {
                goto LABEL_48;
              }
              v24 = *(_QWORD **)(v45 + 8);
              if ( *v24 != (_QWORD)v45 )
              {
                goto LABEL_48;
              }
              *v24 = v23;
              *(_QWORD *)(v23 + 8) = v24;
              v25 = (_QWORD *)v45;
              if ( (__int128 *)v45 == &v45 )
              {
                v22[1] = v22;
                *v22 = v22;
              }
              else
              {
                if ( *(__int128 **)(v45 + 8) != &v45 )
                {
                  goto LABEL_48;
                }
                v26 = *((_QWORD *)&v45 + 1);
                if ( **((__int128 ***)&v45 + 1) != &v45 )
                {
                  goto LABEL_48;
                }
                **((_QWORD **)&v45 + 1) = v45;
                v25[1] = v26;
                v27 = *v25;
                if ( *(_QWORD **)(*v25 + 8LL) != v25 )
                {
                  goto LABEL_48;
                }
                *v22 = v27;
                v22[1] = v25;
                *(_QWORD *)(v27 + 8) = v22;
                *v25 = v22;
              }
              v33 = (_QWORD *)*v6;
              v34 = v22 - 4;
              v29 = 0;
              if ( *v6 )
              {
                while ( 1 )
                {
                  if ( v12 >= v33[3] )
                  {
                    v28 = (_QWORD *)v33[1];
                    if ( !v28 )
                    {
                      v29 = 1;
                      break;
                    }
                  }
                  else
                  {
                    v28 = (_QWORD *)*v33;
                    if ( !*v33 )
                    {
                      break;
                    }
                  }
                  v33 = v28;
                }
              }
              RtlAvlInsertNodeEx(v6, (unsigned __int64)v33, v29, v34);
            }
          }
          else
          {
            v31 = v45;
            if ( *(__int128 **)(v45 + 8) != &v45 || (v32 = *((_QWORD *)&v45 + 1), **((__int128 ***)&v45 + 1) != &v45) )
            {
LABEL_48:
              __fastfail(3u);
            }
            **((_QWORD **)&v45 + 1) = v45;
            *(_QWORD *)(v31 + 8) = v32;
          }
        }
        --*(_DWORD *)(*(_QWORD *)(v10 - 8) + 56LL);
        v30 = *(_QWORD *)(*(_QWORD *)(v10 - 8) + 72LL);
        if ( v30 )
        {
          KeSignalGate(v30, 1);
        }
        v11 = a1;
        v3 = v40;
LABEL_50:
        if ( v12 == v11 + 18320 )
        {
          v5 = a1;
          goto LABEL_65;
        }
        v10 = v12;
      }
      v13 = *(_QWORD *)(v10 - 8);
      if ( !*(_QWORD *)(v13 + 864) )
      {
        CurrentThread = KeGetCurrentThread();
        v15 = (volatile signed __int64 *)(v13 + 832);
        --CurrentThread->SpecialApcDisable;
        v16 = KeAbPreAcquire((struct _KTHREAD *)(v13 + 832), 0LL);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 832), 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx(v13 + 832, 0LL, v16, v13 + 832);
        }
        if ( v16 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *(_BYTE *)(v16 + 33) |= 2u;
          }
          else
          {
            *(_BYTE *)(v16 + 10) = 1;
          }
        }
        v17 = (_QWORD **)(v13 + 840);
        for ( i = *v17; i != v17; i = (_QWORD *)*i )
        {
          MiAgeThreadFaultClusterBlock((__int64)i);
        }
        if ( _InterlockedCompareExchange64(v15, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v15);
        }
        KeAbPostRelease((ULONG_PTR)v15);
        v19 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v19
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
LABEL_33:
        v9 = v39;
        v6 = v41;
        goto LABEL_34;
      }
LABEL_26:
      if ( (*(_DWORD *)(v10 + 160) & 0xF) != 0 || KeGetCurrentThread()->ApcState.Process == (_KPROCESS *)(v10 - 1048) )
      {
        v20 = 0;
      }
      else
      {
        memset(&v47[3], 0, 48);
        KiStackAttachProcess((_KPROCESS *)(v10 - 1048), 1, (__int64)v47);
        v20 = 1;
      }
      if ( v3 == 1 )
      {
        MiAgeTargetedWorkingSet(v10 - 24, (__int64)v46);
      }
      else if ( v7 == 9 )
      {
        MiAgeThreadFaultClusterContexts(v10 - 1048, 1);
      }
      else
      {
        if ( v7 == 2 )
        {
          v37 = 4;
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
          v37 = 2;
        }
        v38 = MiLockWorkingSetShared(v10 - 24);
        MiTrimWorkingSet(v10 - 24, *(_QWORD *)(v10 + 128), 0LL, v38, 0, v37);
        MiUnlockWorkingSetShared(v10 - 24, v38);
      }
LABEL_31:
      if ( v20 )
      {
        KeForceDetachProcess((__int64)v47, 0);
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
      v35 = *(_QWORD *)(*(_QWORD *)&qword_140E369A0 + 24LL);
      if ( (v35 & 1) == v35 )
      {
        MiLogProcessWorkingSetsStop(v35, v5);
      }
    }
  }
}
