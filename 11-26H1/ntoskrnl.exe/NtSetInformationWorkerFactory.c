/*
 * XREFs of NtSetInformationWorkerFactory
 * Callers:
 *     DifNtSetInformationWorkerFactoryWrapper
 * Callees:
 *     __security_check_cookie
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpRemoveCurrentThreadFromThreadHistory
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCreateThread
 *     ExRaiseDatatypeMisalignment
 *     KeAcquireInStackQueuedSpinLock
 *     KeAreAllApcsDisabled
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetTimer2
 *     KeTimeOutQueueWaiters
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 *     memmove
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 *     ObReferenceObjectByHandle
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtSetInformationWorkerFactory(
        HANDLE WorkerFactoryHandle,
        WORKERFACTORYINFOCLASS WorkerFactoryInformationClass,
        PVOID WorkerFactoryInformation,
        ULONG WorkerFactoryInformationLength)
{
  struct _KTHREAD *CurrentThread; // rdi
  ULONG v9; // edx
  KPROCESSOR_MODE PreviousMode; // di
  int ULongFromUser; // eax
  NTSTATUS result; // eax
  int v13; // edx
  char *v14; // rbx
  unsigned __int64 *v15; // r15
  bool v16; // r14
  unsigned __int8 CurrentIrql; // r12
  _QWORD *v18; // rdx
  int v19; // eax
  PKSPIN_LOCK *v20; // rsi
  NTSTATUS Thread; // r12d
  char v22; // dl
  char v23; // r8
  volatile signed __int64 *v24; // rsi
  signed __int64 v25; // rdi
  bool v26; // cc
  signed __int64 v27; // rdi
  int v28; // eax
  bool v29; // zf
  int v30; // eax
  unsigned int v31; // ecx
  int v32; // eax
  int v33; // r8d
  unsigned int v34; // ecx
  unsigned int v35; // r9d
  __int64 v36; // rax
  __int64 v37; // rdx
  unsigned int v38; // eax
  BOOLEAN v39; // al
  signed __int64 v40; // rcx
  __int64 v41; // rax
  char v42; // [rsp+30h] [rbp-1A8h]
  PVOID Object; // [rsp+38h] [rbp-1A0h] BYREF
  KPROCESSOR_MODE v44; // [rsp+40h] [rbp-198h]
  ULONG Size; // [rsp+44h] [rbp-194h]
  _KLOCK_QUEUE_HANDLE Size_4; // [rsp+48h] [rbp-190h] BYREF
  PVOID v47; // [rsp+68h] [rbp-170h]
  _QWORD v48[4]; // [rsp+70h] [rbp-168h] BYREF
  __int64 Destination; // [rsp+90h] [rbp-148h] BYREF

  v47 = WorkerFactoryInformation;
  memset_0(&Destination, 0, 0x100uLL);
  memset(&Size_4, 0, sizeof(Size_4));
  CurrentThread = KeGetCurrentThread();
  if ( WorkerFactoryInformationClass == WorkerFactoryThreadBasePriority )
  {
LABEL_2:
    v9 = 4;
LABEL_3:
    Size = v9;
    PreviousMode = CurrentThread->PreviousMode;
    v44 = PreviousMode;
    if ( WorkerFactoryInformationLength != v9 )
    {
      return STATUS_INFO_LENGTH_MISMATCH;
    }
    switch ( WorkerFactoryInformationClass )
    {
      case WorkerFactoryCallbackType:
        if ( PreviousMode )
        {
          if ( ((unsigned __int8)WorkerFactoryInformation & 3) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          LODWORD(Destination) = RtlReadULongFromUser((unsigned int *)WorkerFactoryInformation);
        }
        else
        {
          RtlCopyVolatileMemory(&Destination, WorkerFactoryInformation, 4uLL);
        }
        break;
      case WorkerFactoryBindingCount:
        if ( PreviousMode )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)WorkerFactoryInformation);
        }
        else
        {
          ULongFromUser = *(_DWORD *)WorkerFactoryInformation;
        }
        LODWORD(Destination) = ULongFromUser;
        break;
      case WorkerFactoryIdleTimeout:
        JUMPOUT(0x14029B1B8LL);
      default:
        __fastfail(0x25u);
    }
    Object = 0LL;
    result = ObReferenceObjectByHandle(WorkerFactoryHandle, 4u, ExpWorkerFactoryObjectType, PreviousMode, &Object, 0LL);
    if ( result >= 0 )
    {
      v14 = (char *)Object;
      v48[2] = Object;
      v15 = (unsigned __int64 *)*((_QWORD *)Object + 2);
      v48[0] = (char *)Object + 16;
      LODWORD(Object) = 0;
      v42 = 0;
      v16 = 0;
      Size_4.LockQueue.Lock = v15;
      Size_4.LockQueue.Next = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v13) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
      }
      Size_4.OldIrql = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v18 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v15, (__int64)&Size_4);
        if ( v18 )
        {
          KxWaitForLockOwnerShip((__int64)&Size_4, v18);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&Size_4, (volatile __int64 *)v15);
      }
      if ( WorkerFactoryInformationClass != WorkerFactoryCallbackType )
      {
        switch ( WorkerFactoryInformationClass )
        {
          case WorkerFactoryIdleTimeout:
            v20 = (PKSPIN_LOCK *)(v14 + 16);
            if ( *(_BYTE *)(*((_QWORD *)v14 + 2) + 33LL) )
            {
              Thread = STATUS_ABANDONED;
            }
            else
            {
              v37 = Destination;
              if ( Destination >= 0 )
              {
                Thread = STATUS_INVALID_PARAMETER;
              }
              else
              {
                if ( Destination > -10000000 )
                {
                  v37 = -10000000LL;
                }
                if ( v37 < -6000000000LL )
                {
                  v37 = -6000000000LL;
                }
                Destination = v37;
                *((_QWORD *)v14 + 14) = v37;
                v48[0] = 0LL;
                v48[1] = -1LL;
                KeSetTimer2((__int64)(v14 + 424), v37, -v37, (__int64)v48);
                Thread = 0;
              }
            }
            goto LABEL_30;
          case WorkerFactoryBindingCount:
            v31 = *((_DWORD *)v14 + 101);
            if ( (int)Destination < 0 )
            {
              if ( v31 > -(int)Destination )
              {
                v32 = v31 + Destination;
                v33 = v31 + Destination;
              }
              else
              {
                v32 = 0;
                v33 = 0;
              }
            }
            else
            {
              v32 = v31 + Destination;
              if ( v31 >= v31 + (unsigned int)Destination )
              {
                v32 = -1;
                v33 = -1;
              }
              else
              {
                v33 = v31 + Destination;
              }
            }
            *((_DWORD *)v14 + 101) = v33;
            if ( v31 )
            {
              if ( !v32 && (*((_DWORD *)v14 + 102) & 0x200) != 0 )
              {
                ExpLeaveWorkerFactoryAwayMode((ULONG_PTR)v14);
              }
            }
            else if ( v32 && ExpTryEnterWorkerFactoryAwayMode(v14) )
            {
              ExpWorkerFactoryCheckCreate((ULONG_PTR)v14, &Size_4, 0);
              v20 = (PKSPIN_LOCK *)(v14 + 16);
              Thread = 0;
              v22 = 0;
              v23 = 0;
              goto LABEL_32;
            }
            goto LABEL_29;
          case WorkerFactoryThreadMinimum:
            v20 = (PKSPIN_LOCK *)(v14 + 16);
            if ( *(_BYTE *)(*((_QWORD *)v14 + 2) + 33LL) )
            {
              Thread = STATUS_ABANDONED;
            }
            else
            {
              v38 = Destination;
              v16 = (unsigned int)Destination > *((_DWORD *)v14 + 94);
              *((_DWORD *)v14 + 94) = Destination;
              if ( *((_DWORD *)v14 + 95) < v38 )
              {
                *((_DWORD *)v14 + 95) = v38;
              }
              if ( !v16 )
              {
                Thread = 0;
                goto LABEL_30;
              }
              v16 = 0;
              if ( (*((_DWORD *)v14 + 102) & 0x200) != 0 )
              {
                ExpLeaveWorkerFactoryAwayMode((ULONG_PTR)v14);
              }
              Thread = 0;
              do
              {
                if ( (unsigned int)(*((_DWORD *)v14 + 96) + *((_DWORD *)v14 + 98)) >= *((_DWORD *)v14 + 94) )
                {
                  goto LABEL_30;
                }
                ++*((_DWORD *)v14 + 100);
                KeReleaseInStackQueuedSpinLock(&Size_4);
                Thread = ExpWorkerFactoryCreateThread((__int64)v14);
                KeAcquireInStackQueuedSpinLock(*v20, &Size_4);
              }
              while ( Thread >= 0 );
              --*((_DWORD *)v14 + 100);
            }
            goto LABEL_30;
          case WorkerFactoryThreadMaximum:
            v20 = (PKSPIN_LOCK *)(v14 + 16);
            v36 = *((_QWORD *)v14 + 2);
            if ( *(_BYTE *)(v36 + 33) )
            {
              Thread = STATUS_ABANDONED;
              goto LABEL_30;
            }
            v22 = 1;
            v42 = 1;
            if ( (_DWORD)Destination
              && (!*((_DWORD *)v14 + 95) && *(_DWORD *)(v36 + 24) || *(int *)(*(_QWORD *)(v36 + 8) + 4LL) > 0) )
            {
              v16 = 1;
            }
            *((_DWORD *)v14 + 95) = Destination;
            if ( (unsigned int)Destination < *((_DWORD *)v14 + 94) )
            {
              *((_DWORD *)v14 + 94) = Destination;
              Thread = 0;
              v23 = 1;
              goto LABEL_32;
            }
            Thread = 0;
            break;
          default:
            __fastfail(0x25u);
        }
        goto LABEL_31;
      }
      switch ( (_DWORD)Destination )
      {
        case 0:
          v19 = *((_DWORD *)v14 + 96);
          if ( v19 == *((_DWORD *)v14 + 97) )
          {
            Thread = STATUS_UNSUCCESSFUL;
            v20 = (PKSPIN_LOCK *)(v14 + 16);
          }
          else
          {
            *((_DWORD *)v14 + 96) = v19 + 1;
LABEL_29:
            v20 = (PKSPIN_LOCK *)(v14 + 16);
            Thread = 0;
          }
          goto LABEL_30;
        case 1:
          v16 = 1;
          v22 = 0;
          v42 = 0;
          v20 = (PKSPIN_LOCK *)(v14 + 16);
          Thread = 0;
          v23 = 1;
          goto LABEL_32;
        case 2:
          v28 = *((_DWORD *)v14 + 96);
          if ( !v28 )
          {
            Thread = STATUS_UNSUCCESSFUL;
            goto LABEL_45;
          }
          v30 = v28 - 1;
          v29 = v30 == 0;
          *((_DWORD *)v14 + 96) = v30;
          break;
        case 3:
          if ( !*((_DWORD *)v14 + 96) )
          {
            Thread = STATUS_UNSUCCESSFUL;
            goto LABEL_45;
          }
          ExpRemoveCurrentThreadFromThreadHistory((__int64)v14);
          --*((_DWORD *)v14 + 96);
          --*((_DWORD *)v14 + 97);
          v29 = *((_DWORD *)v14 + 96) == 0;
          break;
        default:
          Thread = STATUS_INVALID_PARAMETER;
          v20 = (PKSPIN_LOCK *)(v14 + 16);
LABEL_30:
          v22 = 0;
LABEL_31:
          v23 = 1;
LABEL_32:
          if ( v16 )
          {
            if ( *((_BYTE *)*v20 + 33) )
            {
              Thread = STATUS_ABANDONED;
            }
            else
            {
              v34 = *((_DWORD *)v14 + 96);
              v35 = *((_DWORD *)v14 + 95);
              if ( v34 >= v35 )
              {
                if ( !v22 )
                {
                  Thread = STATUS_TOO_MANY_THREADS;
                }
              }
              else if ( *((_DWORD *)v14 + 100) || *((_DWORD *)v14 + 98) + v34 >= v35 )
              {
                Thread = 0;
              }
              else
              {
                if ( (*((_DWORD *)v14 + 102) & 0x200) != 0 )
                {
                  ExpLeaveWorkerFactoryAwayMode((ULONG_PTR)v14);
                }
                ++*((_DWORD *)v14 + 100);
                KeReleaseInStackQueuedSpinLock(&Size_4);
                Thread = ExpWorkerFactoryCreateThread((__int64)v14);
                if ( Thread < 0 )
                {
                  KeAcquireInStackQueuedSpinLock(*v20, &Size_4);
                  --*((_DWORD *)v14 + 100);
                  if ( v42 )
                  {
                    Thread = 0;
                  }
                  v23 = 1;
                }
                else
                {
                  v23 = 0;
                }
              }
            }
          }
          if ( v23 )
          {
            KeReleaseInStackQueuedSpinLock(&Size_4);
          }
          v24 = (volatile signed __int64 *)(v14 - 48);
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo((__int64)(v14 - 48), -1, 0x746C6644u);
          }
          v25 = _InterlockedExchangeAdd64(v24, 0xFFFFFFFFFFFFFFFFuLL);
          v26 = v25 <= 1;
          v27 = v25 - 1;
          if ( v26 )
          {
            if ( *((_QWORD *)v14 - 5) )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(v14 - 24) ^ BYTE1(v24))],
                (ULONG_PTR)v14,
                1uLL,
                *((_QWORD *)v14 - 5));
            }
            if ( v27 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)v14, 2uLL, v27);
            }
            v39 = KeAreAllApcsDisabled();
            v40 = (signed __int64)(v14 - 48);
            if ( v39 )
            {
              ObpDeferObjectDeletion(v40);
            }
            else
            {
              v41 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v40);
              if ( v41 )
              {
                ObpHandleRevocationBlockRemoveObject(v41);
              }
              if ( ObpTraceFlags )
              {
                ObpDeregisterObject((__int64)(v14 - 48));
              }
              ObpRemoveObjectRoutine((__int64)(v14 - 48), 0);
            }
          }
          return Thread;
      }
      v16 = v29;
      Thread = 0;
LABEL_45:
      v22 = 0;
      v42 = 0;
      v20 = (PKSPIN_LOCK *)(v14 + 16);
      v23 = 1;
      goto LABEL_32;
    }
  }
  else if ( WorkerFactoryInformationClass == WorkerFactoryPaused )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  else
  {
    switch ( WorkerFactoryInformationClass )
    {
      case WorkerFactoryIdleTimeout:
        v9 = 8;
        goto LABEL_3;
      case WorkerFactoryBindingCount:
      case WorkerFactoryThreadMinimum:
      case WorkerFactoryThreadMaximum:
      case WorkerFactoryAdjustThreadGoal:
      case WorkerFactoryCallbackType:
      case WorkerFactoryTimeoutWaiters:
      case WorkerFactoryFlags:
      case WorkerFactoryThreadSoftMaximum:
        goto LABEL_2;
      case WorkerFactoryStackInformation:
        v9 = 16;
        goto LABEL_3;
      case WorkerFactoryThreadCpuSets:
        if ( WorkerFactoryInformationLength >= 0x100 )
        {
          v9 = 256;
        }
        else
        {
          v9 = WorkerFactoryInformationLength + (WorkerFactoryInformationLength & 7);
        }
        goto LABEL_3;
      default:
        result = STATUS_INVALID_INFO_CLASS;
        break;
    }
  }
  return result;
}
