/*
 * XREFs of IopValidateAndGetWriteParameters
 * Callers:
 *     IopPopulateCopyWriteWorkerData
 *     IopWriteFile
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     IoGetRelatedDeviceObject
 *     IopExceptionFilter
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopReleaseFileObjectLock
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     PsReferenceSiloContext
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopValidateAndGetWriteParameters(
        struct _KTHREAD **a1,
        void *a2,
        __int64 a3,
        unsigned int *a4,
        char a5)
{
  HANDLE v7; // r13
  int v9; // r14d
  struct _KTHREAD *v10; // rax
  int v11; // edx
  struct _KTHREAD *CurrentThread; // rax
  struct _FILE_OBJECT *v13; // rcx
  char v14; // al
  __int64 v15; // rdx
  struct _KTHREAD *v16; // r8
  struct _KLOCK_ENTRIES *v17; // r9
  int ULongFromUser; // eax
  int v19; // eax
  unsigned int Dpc_low; // ecx
  int v22; // ecx
  char v23; // r13
  volatile signed __int32 *v24; // r14
  struct _KTHREAD *v25; // rax
  AutoBoost *v26; // rax
  void *v27; // rdx
  char v28; // r12
  _KEVENT *v29; // rcx
  struct _KTHREAD *v30; // rcx
  unsigned int CurrentRunTime; // [rsp+34h] [rbp-34h]
  PVOID Object; // [rsp+70h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+10h]

  Handle = a2;
  Object = a1;
  v7 = a2;
  v9 = 0;
  if ( a1[12] && (a1[6] || a2 || a1[2]->ApcState.ApcListHead[1].Blink) )
  {
    goto LABEL_86;
  }
  v10 = a1[15];
  if ( v10 )
  {
    if ( *(_QWORD *)&v10->Header.Lock && *(_DWORD *)(*(_QWORD *)&v10->Header.Lock + 40LL) < *((_DWORD *)a1 + 18) )
    {
      goto LABEL_86;
    }
  }
  v11 = *((_DWORD *)a1 + 28);
  if ( (v11 & 1) == 0 || (a1[2]->CurrentRunTime & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    *a1 = CurrentThread;
    *((_BYTE *)a1 + 8) = CurrentThread->PreviousMode;
    v13 = (struct _FILE_OBJECT *)a1[2];
    if ( (v13->Flags & 2) == 0 || (v14 = 1, v11 < 0) )
    {
      v14 = 0;
    }
    *((_BYTE *)a1 + 9) = v14;
    *((_BYTE *)a1 + 10) = (v11 & 0x40000000) == 0;
    a1[3] = (struct _KTHREAD *)IoGetRelatedDeviceObject(v13);
    if ( !*((_BYTE *)a1 + 8) || a1[12] )
    {
      if ( a3 )
      {
        a1[10] = *(struct _KTHREAD **)a3;
      }
      if ( a4 )
      {
        *((_DWORD *)a1 + 22) = *a4;
      }
    }
    else
    {
      ULongFromUser = RtlReadULongFromUser((unsigned int *)a1[7]);
      RtlWriteULongToUser(a1[7], ULongFromUser);
      IopMarkApcRoutineIfAsynchronousIo32((unsigned int **)a1 + 7, (__int64 *)a1 + 5, *((_BYTE *)a1 + 9));
      if ( !a1[16] )
      {
        ProbeForRead(a1[8], *((unsigned int *)a1 + 18), 1u);
      }
      if ( a1[2]->ApcState.ApcListHead[1].Blink && ((unsigned __int64)a1[5] & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
      {
        v9 = -1073741811;
        goto LABEL_28;
      }
      if ( a3 )
      {
        if ( (a3 & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        a1[10] = (struct _KTHREAD *)RtlReadULong64FromUser(a3);
      }
      if ( a4 )
      {
        *((_DWORD *)a1 + 22) = RtlReadULongFromUser(a4);
      }
      v7 = Handle;
    }
    if ( *((_BYTE *)a1 + 8) && (a1[2]->CurrentRunTime & 8) != 0 )
    {
      if ( ((v16 = a1[3], Dpc_low = LOWORD(v16->Timer.Dpc), (_WORD)Dpc_low) && ((Dpc_low - 1) & (_DWORD)a1[9]) != 0
         || (LODWORD(v16->ApcState.ApcListHead[0].Flink) & (unsigned __int64)a1[8]) != 0)
        && ((_WORD)Dpc_low && (v15 = *((_DWORD *)a1 + 18) % Dpc_low, (_DWORD)v15)
         || (LODWORD(v16->ApcState.ApcListHead[0].Flink) & (unsigned __int64)a1[8]) != 0)
        || a3
        && ((v22 = *((_DWORD *)a1 + 20), v22 != -1) || *((_DWORD *)a1 + 21) != -1)
        && (v22 != -2 || *((_DWORD *)a1 + 21) != -1 || !*((_BYTE *)a1 + 9))
        && (v15 = LOWORD(v16->Timer.Dpc), (_WORD)v15)
        && (((_DWORD)v15 - 1) & v22) != 0 )
      {
LABEL_86:
        v9 = -1073741811;
        goto LABEL_78;
      }
    }
    if ( (a5 & 6) == 4 )
    {
      *((_DWORD *)a1 + 20) = -1;
      *((_DWORD *)a1 + 21) = -1;
    }
    if ( v7 )
    {
      Object = 0LL;
      v9 = ObReferenceObjectByHandle(v7, 2u, (POBJECT_TYPE)ExEventObjectType, *((_BYTE *)a1 + 8), &Object, 0LL);
      v29 = (_KEVENT *)Object;
      a1[4] = (struct _KTHREAD *)Object;
      if ( v9 < 0 )
      {
        goto LABEL_28;
      }
      KeResetEvent(v29);
    }
    if ( *((_BYTE *)a1 + 9) )
    {
      CurrentRunTime = a1[2]->CurrentRunTime;
      v23 = *((_BYTE *)a1 + 8);
      v24 = (volatile signed __int32 *)a1[2];
      v25 = KeGetCurrentThread();
      --v25->KernelApcDisable;
      v26 = (AutoBoost *)KeAbPreAcquire((__int64)(v24 + 32), 0LL, 0LL, v17);
      v28 = 0;
      LOBYTE(Object) = 0;
      if ( _InterlockedExchange(v24 + 29, 1) )
      {
        LOBYTE(v27) = v23;
        v9 = IopWaitAndAcquireFileObjectLock(v24, v27, (CurrentRunTime & 4) != 0, v26, &Object);
        v28 = (char)Object;
      }
      else
      {
        if ( v26 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            *((_BYTE *)v26 + 33) |= 2u;
          }
          else
          {
            *((_BYTE *)v26 + 10) = 1;
          }
        }
        PsReferenceSiloContext((PVOID)v24);
        v9 = 0;
      }
      if ( v28 )
      {
LABEL_28:
        if ( v9 >= 0 )
        {
          return (unsigned int)v9;
        }
        goto LABEL_78;
      }
      if ( !a3 && !*((_DWORD *)a1 + 20) || *((_DWORD *)a1 + 20) == -2 && *((_DWORD *)a1 + 21) == -1 )
      {
        a1[10] = (struct _KTHREAD *)a1[2]->SchedulingGroup;
      }
    }
    else if ( !a3 && (a1[2]->CurrentRunTime & 0x280) == 0 )
    {
      goto LABEL_86;
    }
    v19 = *((_DWORD *)a1 + 21);
    if ( v19 < 0 && (v19 != -1 || *((_DWORD *)a1 + 20) != -1) )
    {
      if ( *((_BYTE *)a1 + 9) )
      {
        IopReleaseFileObjectLock((ULONG_PTR)a1[2], v15, v16);
      }
      v9 = -1073741811;
    }
    goto LABEL_28;
  }
  v9 = -1073740587;
LABEL_78:
  v30 = a1[4];
  if ( v30 )
  {
    ObfDereferenceObjectWithTag(v30, 'tlfD');
    a1[4] = 0LL;
  }
  ObfDereferenceObjectWithTag(a1[2], 'tlfD');
  a1[2] = 0LL;
  return (unsigned int)v9;
}
