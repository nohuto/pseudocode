/*
 * XREFs of PsCallEnclave
 * Callers:
 *     NtCallEnclave
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiLeaveCriticalRegionUnsafe
 *     MmSelectVsmEnclaveByAddress
 *     PsDereferenceVsmEnclave
 *     PsGetBaseTrapFrame
 *     PspFindVsmEnclaveThread
 *     PspPrepareEnclaveThreadWait
 *     PspReleaseEnclaveThread
 *     PspRemoveEnclaveThreadWait
 *     PspSelectVsmEnclaveByNumber
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 *     RtlCreateEnclaveReturnFrame
 *     RtlPrepareEnclaveCall
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     VslCallEnclave
 *     ZwTerminateProcess
 */

__int64 __fastcall PsCallEnclave(unsigned __int64 a1, __int64 a2, NTSTATUS a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 ULong64FromUser; // rax
  __int64 v9; // rcx
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  char *v13; // r15
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rdi
  __int64 v17; // rdi
  int VsmEnclaveThread; // eax
  int EnclaveReturnFrame; // esi
  struct _KLOCK_ENTRIES *v20; // r9
  bool v21; // zf
  __int64 v22; // rcx
  void *v23; // rdx
  AutoBoost *v24; // rcx
  void *v25; // r8
  bool v26; // al
  int v27; // eax
  PVOID v28; // rdx
  AutoBoost *BaseTrapFrame; // rax
  struct _KLOCK_ENTRIES *v30; // r9
  volatile signed __int64 *v31; // r13
  AutoBoost *v32; // rax
  void *v33; // rdx
  AutoBoost *v34; // rdi
  int v35; // eax
  PVOID v36; // rcx
  int v37; // eax
  AutoBoost *v38; // rax
  void *v39; // rdx
  AutoBoost *v40; // rcx
  AutoBoost *v41; // rax
  void *v42; // rdx
  AutoBoost *v43; // rdi
  AutoBoost *v44; // rax
  void *v45; // rdx
  AutoBoost *v46; // rcx
  PVOID v47; // rsi
  NTSTATUS v48; // eax
  struct _KLOCK_ENTRIES *v49; // r9
  struct _KLOCK_ENTRIES *v50; // r9
  _BYTE v51[8]; // [rsp+50h] [rbp-98h] BYREF
  PVOID P; // [rsp+58h] [rbp-90h] BYREF
  int v53; // [rsp+64h] [rbp-84h] BYREF
  __int64 v54; // [rsp+68h] [rbp-80h] BYREF
  PVOID v55; // [rsp+70h] [rbp-78h] BYREF
  AutoBoost *v56; // [rsp+78h] [rbp-70h]
  __int64 v57; // [rsp+80h] [rbp-68h] BYREF
  __int64 v58; // [rsp+88h] [rbp-60h] BYREF
  __int64 v59; // [rsp+90h] [rbp-58h] BYREF
  AutoBoost *v60; // [rsp+98h] [rbp-50h]
  AutoBoost *v61; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v62; // [rsp+F0h] [rbp+8h] BYREF
  __int64 v63; // [rsp+F8h] [rbp+10h]
  NTSTATUS ExitStatus; // [rsp+100h] [rbp+18h] BYREF
  _QWORD *v65; // [rsp+108h] [rbp+20h]

  v65 = a4;
  ExitStatus = a3;
  v63 = a2;
  v62 = a1;
  v55 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v51[0] = 0;
  v54 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v60 = (AutoBoost *)CurrentThread;
  if ( CurrentThread->PreviousMode != 1 )
  {
    return 3221225711LL;
  }
  if ( a1 )
  {
    if ( a2 )
    {
      return 3221225712LL;
    }
  }
  else if ( a2 )
  {
    goto LABEL_4;
  }
  if ( (a3 & 0xFFFFFFFE) != 0 )
  {
    return 3221225713LL;
  }
LABEL_4:
  ULong64FromUser = RtlReadULong64FromUser((__int64)a4);
  RtlWriteULong64ToUser(a4, ULong64FromUser);
  v59 = RtlReadULong64FromUser((__int64)a4);
  if ( a2 )
  {
    result = PspSelectVsmEnclaveByNumber((__int64)CurrentThread->ApcState.Process, a2, (__int64 *)&v55, v10);
  }
  else
  {
    result = MmSelectVsmEnclaveByAddress(v9, a1, &v55);
  }
  if ( (int)result >= 0 )
  {
    v13 = (char *)v55;
    if ( !*((_DWORD *)v55 + 10) )
    {
      EnclaveReturnFrame = -1073741816;
      goto LABEL_32;
    }
    v61 = (AutoBoost *)((char *)v55 + 76);
    if ( *((_BYTE *)v55 + 76) )
    {
      --CurrentThread->KernelApcDisable;
      v14 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 112), 0LL, 0LL, v12);
      v16 = v14;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 28, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 14, v14, (struct _KTHREAD *)(v13 + 112));
      }
      if ( v16 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v16, v15);
        }
        else
        {
          *((_BYTE *)v16 + 10) = 1;
        }
      }
      v17 = *((_QWORD *)v13 + 13);
      while ( v17 )
      {
        VsmEnclaveThread = PspFindVsmEnclaveThread(v62, v17);
        if ( VsmEnclaveThread < 0 )
        {
          v17 = *(_QWORD *)v17;
        }
        else
        {
          if ( VsmEnclaveThread <= 0 )
          {
            break;
          }
          v17 = *(_QWORD *)(v17 + 8);
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v13 + 14);
      }
      KeAbPostRelease((ULONG_PTR)(v13 + 112));
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      if ( v17 )
      {
        v56 = 0LL;
        v54 = v17;
        goto LABEL_23;
      }
      EnclaveReturnFrame = -1073741800;
      goto LABEL_32;
    }
    BaseTrapFrame = (AutoBoost *)PsGetBaseTrapFrame((__int64)CurrentThread, 0LL);
    v56 = BaseTrapFrame;
    --CurrentThread->SpecialApcDisable;
    EnclaveReturnFrame = RtlPrepareEnclaveCall(
                           (__int64)BaseTrapFrame,
                           (__int64)a4,
                           qword_140FC25D8,
                           qword_140FC25E8,
                           (CurrentThread->MiscFlags & 0x100000) != 0,
                           &v58,
                           &v57);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( EnclaveReturnFrame < 0 )
    {
      goto LABEL_32;
    }
    --CurrentThread->KernelApcDisable;
    v31 = (volatile signed __int64 *)(v13 + 112);
    v32 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 112), 0LL, 0LL, v30);
    v34 = v32;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 28, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 14, v32, (struct _KTHREAD *)(v13 + 112));
    }
    if ( v34 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v34, v33);
      }
      else
      {
        *((_BYTE *)v34 + 10) = 1;
      }
    }
    v17 = *((_QWORD *)v13 + 13);
    while ( v17 )
    {
      v35 = PspFindVsmEnclaveThread((unsigned __int64)CurrentThread, v17);
      if ( v35 < 0 )
      {
        v17 = *(_QWORD *)v17;
      }
      else
      {
        if ( v35 <= 0 )
        {
          break;
        }
        v17 = *(_QWORD *)(v17 + 8);
      }
    }
    if ( v17 )
    {
LABEL_66:
      v54 = v17;
      if ( (_InterlockedExchangeAdd64(v31, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v13 + 14);
      }
      KeAbPostRelease((ULONG_PTR)(v13 + 112));
      KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
      if ( *(_DWORD *)(v17 + 36) != -1 )
      {
LABEL_23:
        --CurrentThread->SpecialApcDisable;
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 0x200u;
        v53 = *(_DWORD *)(v17 + 32);
        EnclaveReturnFrame = VslCallEnclave(
                               (__int64)v13,
                               &v53,
                               (__int64 *)&v62,
                               ExitStatus,
                               &v59,
                               &v58,
                               &v57,
                               &ExitStatus,
                               v51);
        LODWORD(P) = EnclaveReturnFrame;
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) &= ~0x200u;
        v21 = CurrentThread->SpecialApcDisable++ == -1;
        if ( v21
          && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        if ( v51[0] )
        {
          ZwTerminateProcess((HANDLE)0xFFFFFFFFFFFFFFFFLL, ExitStatus);
        }
        if ( EnclaveReturnFrame < 0 )
        {
          if ( !v63 )
          {
LABEL_30:
            if ( !*(_BYTE *)v61 && !*(_DWORD *)(v17 + 36) )
            {
              --CurrentThread->KernelApcDisable;
              v38 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 112), 0LL, 0LL, v20);
              v40 = v38;
              v61 = v38;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 28, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 14, v38, (struct _KTHREAD *)(v13 + 112));
                v40 = v61;
              }
              if ( v40 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v40, v39);
                }
                else
                {
                  *((_BYTE *)v40 + 10) = 1;
                }
              }
              *(_QWORD *)v17 = *((_QWORD *)v13 + 16);
              *((_QWORD *)v13 + 16) = v17;
              PspReleaseEnclaveThread((__int64)v13);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v13 + 14);
              }
              KeAbPostRelease((ULONG_PTR)(v13 + 112));
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            }
            goto LABEL_32;
          }
          v62 = 0LL;
        }
        v22 = v62;
        if ( v62 )
        {
          --CurrentThread->SpecialApcDisable;
          EnclaveReturnFrame = RtlCreateEnclaveReturnFrame(
                                 (__int64)v56,
                                 qword_140FC25E0,
                                 qword_140FC25E8,
                                 *((_QWORD *)v13 + 1),
                                 v22,
                                 ExitStatus,
                                 v58,
                                 v57,
                                 v59,
                                 (CurrentThread->MiscFlags & 0x100000) != 0);
          v21 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v21
            && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
          {
            KiCheckForKernelApcDelivery();
          }
          if ( !v63 )
          {
            if ( !*(_DWORD *)(v17 + 36) )
            {
              *(_DWORD *)(v17 + 32) = v53;
              --CurrentThread->KernelApcDisable;
              v24 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 112), 0LL, 0LL, v20);
              v56 = v24;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 28, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 14, v24, (struct _KTHREAD *)(v13 + 112));
                v24 = v56;
              }
              if ( v24 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v24, v23);
                }
                else
                {
                  *((_BYTE *)v24 + 10) = 1;
                }
              }
              v25 = (void *)*((_QWORD *)v13 + 13);
              P = v25;
              v26 = 0;
              if ( v25 )
              {
                while ( 1 )
                {
                  v27 = PspFindVsmEnclaveThread((unsigned __int64)CurrentThread, (__int64)v25);
                  v28 = P;
                  if ( v27 < 0 )
                  {
                    v25 = *(void **)P;
                    if ( !*(_QWORD *)P )
                    {
                      v26 = 0;
                      goto LABEL_99;
                    }
                  }
                  else
                  {
                    v25 = (void *)*((_QWORD *)P + 1);
                    if ( !v25 )
                    {
                      v26 = 1;
                      goto LABEL_99;
                    }
                  }
                  P = v25;
                }
              }
              v28 = 0LL;
LABEL_99:
              RtlAvlInsertNodeEx((__int64 *)v13 + 13, (unsigned __int64)v28, v26, (_QWORD *)v17);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v13 + 14);
              }
              KeAbPostRelease((ULONG_PTR)(v13 + 112));
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            }
            ++*(_DWORD *)(v17 + 36);
          }
        }
        else
        {
          RtlWriteULong64ToUser(v65, v59);
          if ( v63 )
          {
            v21 = (*(_DWORD *)(v17 + 36))-- == 1;
            if ( v21 )
            {
              --CurrentThread->KernelApcDisable;
              v44 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 112), 0LL, 0LL, v20);
              v46 = v44;
              v60 = v44;
              if ( _interlockedbittestandset64((volatile signed __int32 *)v13 + 28, 0LL) )
              {
                ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 14, v44, (struct _KTHREAD *)(v13 + 112));
                v46 = v60;
              }
              if ( v46 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  AutoBoost::KiAbpPostAcquire(v46, v45);
                }
                else
                {
                  *((_BYTE *)v46 + 10) = 1;
                }
              }
              RtlAvlRemoveNode((__int64 *)v13 + 13, v17);
              if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v13 + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
              {
                ExfTryToWakePushLock((volatile signed __int64 *)v13 + 14);
              }
              KeAbPostRelease((ULONG_PTR)(v13 + 112));
              KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
            }
          }
        }
        goto LABEL_30;
      }
      EnclaveReturnFrame = -1073741670;
LABEL_32:
      PsDereferenceVsmEnclave(v13);
      return (unsigned int)EnclaveReturnFrame;
    }
    v36 = 0LL;
    P = 0LL;
    if ( v63 )
    {
      EnclaveReturnFrame = -1073741584;
    }
    else
    {
      v37 = *((_DWORD *)v13 + 18);
      if ( v37 )
      {
        *((_DWORD *)v13 + 18) = v37 - 1;
        EnclaveReturnFrame = 0;
      }
      else
      {
        EnclaveReturnFrame = PspPrepareEnclaveThreadWait((__int64)v13, &P);
        v36 = P;
      }
      if ( EnclaveReturnFrame >= 0 && !v36 )
      {
LABEL_77:
        v17 = *((_QWORD *)v13 + 16);
        *((_QWORD *)v13 + 16) = *(_QWORD *)v17;
        *(_QWORD *)(v17 + 24) = CurrentThread;
        *(_QWORD *)(v17 + 32) = 0LL;
        goto LABEL_66;
      }
    }
    if ( (_InterlockedExchangeAdd64(v31, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v13 + 14);
    }
    KeAbPostRelease((ULONG_PTR)(v13 + 112));
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
    if ( EnclaveReturnFrame < 0 )
    {
      goto LABEL_32;
    }
    v47 = P;
    v48 = KeWaitForSingleObject(
            (char *)P + 16,
            Executive,
            1,
            0,
            (PLARGE_INTEGER)((unsigned __int64)&v54 & -(__int64)((ExitStatus & 1) != 0)));
    if ( v48 )
    {
      EnclaveReturnFrame = PspRemoveEnclaveThreadWait((__int64)v13, (__int64 *)v47, v48, v49);
    }
    else
    {
      EnclaveReturnFrame = *((_DWORD *)v47 + 10);
    }
    ExFreePoolWithTag(P, 0);
    if ( EnclaveReturnFrame )
    {
      if ( EnclaveReturnFrame != 192
        && EnclaveReturnFrame != -1073740526
        && (unsigned int)(EnclaveReturnFrame - 257) > 1 )
      {
        EnclaveReturnFrame = -1073741749;
      }
      goto LABEL_32;
    }
    --CurrentThread->KernelApcDisable;
    v41 = (AutoBoost *)KeAbPreAcquire((__int64)(v13 + 112), 0LL, 0LL, v50);
    v43 = v41;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v31, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v13 + 14, v41, (struct _KTHREAD *)(v13 + 112));
    }
    if ( v43 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v43, v42);
      }
      else
      {
        *((_BYTE *)v43 + 10) = 1;
      }
    }
    goto LABEL_77;
  }
  return result;
}
