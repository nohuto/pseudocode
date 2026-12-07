/*
 * XREFs of CmNotifyRunDown
 * Callers:
 *     PspExitThread
 * Callees:
 *     CmCleanupThreadInfo
 *     CmpCancelSubordinatePost
 *     CmpFreePostBlock
 *     CmpFreeSubordinatePost
 *     CmpInitializeThreadInfo
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     DbgPrint
 *     ExAcquireFastMutexUnsafe
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseFastMutexUnsafe
 *     KeRemoveQueueApc
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObject
 *     RtlCopyToUser
 *     RtlWriteULong64ToUser
 */

_KAFFINITY_EX *__fastcall CmNotifyRunDown(__int64 a1)
{
  _KAFFINITY_EX *v2; // rsi
  _KAFFINITY_EX *result; // rax
  __int64 v4; // r14
  __int64 v5; // rdx
  unsigned __int8 CurrentIrql; // r12
  _QWORD *v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  _QWORD *v10; // r14
  _QWORD *v11; // rdx
  _KPROCESS *Process; // rcx
  bool v13; // cl
  _QWORD *v14; // r9
  __int16 v15; // ax
  _QWORD *v17; // rdx
  _KEVENT *v18; // rcx
  _QWORD *v19; // rax
  void **v20; // rcx
  _QWORD *v21; // r8
  __int64 v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  void **v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // [rsp+48h] [rbp-80h]
  __int128 Source; // [rsp+50h] [rbp-78h] BYREF
  __int128 v29; // [rsp+60h] [rbp-68h] BYREF
  __int64 v30; // [rsp+70h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+78h] [rbp-50h]
  _KPROCESS *v32; // [rsp+80h] [rbp-48h]

  v29 = 0LL;
  v30 = 0LL;
  v2 = (_KAFFINITY_EX *)(a1 + 1240);
  result = *(_KAFFINITY_EX **)(a1 + 1240);
  if ( result && result != v2 )
  {
    v4 = a1 + 1240;
    v27 = a1 + 1240;
    CmpInitializeThreadInfo((_KAFFINITY_EX *)&v29);
    CmpLockRegistry();
    ExAcquireFastMutexUnsafe(&CmpPostLock);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
    }
    if ( *(_QWORD *)&v2->Count )
    {
      while ( 1 )
      {
        v7 = *(_QWORD **)&v2->Count;
        if ( *(_KAFFINITY_EX **)&v2->Count == v2 )
        {
          break;
        }
        if ( (_KAFFINITY_EX *)v7[1] != v2 || (v8 = *v7, *(_QWORD **)(*v7 + 8LL) != v7) )
        {
LABEL_50:
          __fastfail(3u);
        }
        *(_QWORD *)&v2->Count = v8;
        *(_QWORD *)(v8 + 8) = v2;
        v9 = *((_DWORD *)v7 + 10);
        if ( (v9 & 0x10000) != 0 )
        {
          v10 = v7 - 2;
          if ( (_WORD)v9 == 2 )
          {
            v11 = (_QWORD *)v7[6];
            if ( (_QWORD *)v11[13] == v11 + 13 )
            {
              DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v11);
              if ( (_BYTE)KdDebuggerEnabled )
              {
                if ( !(_BYTE)KdDebuggerNotPresent )
                {
                  __debugbreak();
                }
              }
            }
            CurrentThread = KeGetCurrentThread();
            Process = CurrentThread->ApcState.Process;
            v32 = Process;
            v13 = 0;
            if ( Process[1].ReadyTime )
            {
              v15 = WORD2(Process[3].PerProcessorCycleTimes);
              if ( v15 == 332 || v15 == 452 )
              {
                v13 = 1;
              }
            }
            v14 = *(_QWORD **)(v7[6] + 104LL);
            if ( v13 )
            {
              if ( ((unsigned __int8)v14 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              RtlWriteULong64ToUser(v14, 267LL);
            }
            else
            {
              Source = 0x10BuLL;
              if ( ((unsigned __int8)v14 & 3) != 0 )
              {
                ExRaiseDatatypeMisalignment();
              }
              RtlCopyToUser(v14, &Source, 0x10uLL);
            }
            v17 = (_QWORD *)v7[6];
            if ( (_QWORD *)v17[13] == v17 + 13 )
            {
              DbgPrint("IoStatusBlock pointing onto itself AsyncUser = %p\n", v17);
              if ( (_BYTE)KdDebuggerEnabled )
              {
                if ( !(_BYTE)KdDebuggerNotPresent )
                {
                  __debugbreak();
                }
              }
            }
            v18 = *(_KEVENT **)(v7[6] + 8LL);
            if ( v18 )
            {
              KeSetEvent(v18, 0, 0);
              ObfDereferenceObject(*(PVOID *)(v7[6] + 8LL));
            }
            if ( !(unsigned __int8)KeRemoveQueueApc(v7[6] + 16LL) )
            {
              v19 = (_QWORD *)*v10;
              if ( *(_QWORD **)(*v10 + 8LL) != v10 )
              {
                goto LABEL_50;
              }
              v20 = (void **)*(v7 - 1);
              if ( *v20 != v10 )
              {
                goto LABEL_50;
              }
              *v20 = v19;
              v19[1] = v20;
              v21 = (_QWORD *)v7[2];
              if ( v21 != v7 + 2 )
              {
                v22 = *(v21 - 4);
                if ( *(_QWORD **)(v22 + 8) != v21 - 4 )
                {
                  goto LABEL_50;
                }
                v23 = (_QWORD *)*(v21 - 3);
                if ( (_QWORD *)*v23 != v21 - 4 )
                {
                  goto LABEL_50;
                }
                *v23 = v22;
                *(_QWORD *)(v22 + 8) = v23;
              }
            }
          }
          else
          {
            v24 = (_QWORD *)*v10;
            if ( *(_QWORD **)(*v10 + 8LL) != v10 )
            {
              goto LABEL_50;
            }
            v25 = (void **)*(v7 - 1);
            if ( *v25 != v10 )
            {
              goto LABEL_50;
            }
            *v25 = v24;
            v24[1] = v25;
            CmpCancelSubordinatePost((__int64)(v7 - 2), 0LL);
          }
          CmpFreeSubordinatePost((__int64)v10);
          CmpFreePostBlock(v10);
          v4 = v27;
        }
        else
        {
          v26 = *(_QWORD **)(a1 + 1248);
          if ( *v26 != v4 )
          {
            goto LABEL_50;
          }
          *v7 = v4;
          v7[1] = v26;
          *v26 = v7;
          *(_QWORD *)(a1 + 1248) = v7;
        }
      }
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v5) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
    }
    __writecr8(CurrentIrql);
    ExReleaseFastMutexUnsafe(&CmpPostLock);
    CmpUnlockRegistry();
    return CmCleanupThreadInfo((_KAFFINITY_EX **)&v29);
  }
  return result;
}
