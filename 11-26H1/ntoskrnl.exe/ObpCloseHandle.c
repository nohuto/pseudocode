/*
 * XREFs of ObpCloseHandle
 * Callers:
 *     ObCloseHandleWithResult
 * Callees:
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExQueryHandleExceptionsPermanency
 *     ExReleaseRundownProtection_0
 *     KeLeaveCriticalRegionThread
 *     KeRaiseUserException
 *     ObCloseHandleTableEntry2
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObpCloseHandle(ULONG_PTR BugCheckParameter1, char a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  char v4; // r13
  ULONG_PTR v6; // rsi
  struct _KPROCESS *Process; // r15
  unsigned __int64 KernelTime; // rdi
  PEPROCESS v9; // r14
  __int64 *v10; // rbx
  __int64 v11; // r8
  unsigned int v12; // ebx
  __int64 v14; // rdx
  bool v15; // [rsp+88h] [rbp+10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+18h]
  char v17; // [rsp+98h] [rbp+20h] BYREF

  v16 = a3;
  CurrentThread = KeGetCurrentThread();
  v4 = 0;
  v15 = 0;
  v6 = BugCheckParameter1;
  Process = CurrentThread->ApcState.Process;
  if ( !a2
    && BugCheckParameter1 <= 0xFFFFFFFFFFFFFFFDuLL
    && (BugCheckParameter1 & 0xFFFFFFFF80000000uLL) == 0xFFFFFFFF80000000uLL )
  {
    KernelTime = ObpKernelHandleTable;
    v6 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
    v9 = PsInitialSystemProcess;
    goto LABEL_5;
  }
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    KernelTime = ObReferenceProcessHandleTable((_EX_RUNDOWN_REF *)CurrentThread->ApcState.Process);
    if ( KernelTime )
    {
      v4 = 1;
      goto LABEL_4;
    }
    return (unsigned int)-1073741816;
  }
  KernelTime = Process[1].KernelTime;
  if ( KernelTime == ObpKernelHandleTable )
  {
    return (unsigned int)-1073741816;
  }
LABEL_4:
  v9 = Process;
LABEL_5:
  --CurrentThread->KernelApcDisable;
  if ( (v6 & 0x3FC) != 0 )
  {
    v10 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v6);
    if ( v10 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v10);
          v11 = *v10;
          if ( (*v10 & 1) != 0 )
          {
            break;
          }
          if ( !v11 )
          {
            goto LABEL_18;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v10, v11);
        }
      }
      while ( v11 != _InterlockedCompareExchange64(v10, v11 - 1, v11) );
      v12 = ObCloseHandleTableEntry2(KernelTime, v10, v9, v6, a2, 0, v16);
      goto LABEL_10;
    }
  }
LABEL_18:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( v6 >= 0xFFFFFFFFFFFFFFFAuLL || v6 == 0 )
  {
    goto LABEL_19;
  }
  ExQueryHandleExceptionsPermanency(KernelTime, &v17, &v15);
  if ( (*(_BYTE *)(KernelTime + 44) & 0x10) != 0 && v15 )
  {
    ExHandleLogBadReference(KernelTime, v6, a2);
  }
  if ( !a2 )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0
      && Process[1].ProcessListEntry.Blink
      && (_BYTE)KdDebuggerEnabled )
    {
      KeBugCheckEx(0x93u, v6, 1uLL, 0LL, 0LL);
    }
    goto LABEL_19;
  }
  if ( (NtGlobalFlag & 0x400000) == 0 && !Process[1].UserTime && !*(_QWORD *)(KernelTime + 96) )
  {
LABEL_19:
    v12 = -1073741816;
    if ( v6 + 6 <= 5 )
    {
      v12 = 0;
    }
    goto LABEL_10;
  }
  if ( KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    v12 = -1073741816;
  }
  else
  {
    v12 = KeRaiseUserException(0xC0000008, v14);
  }
LABEL_10:
  if ( v4 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)&v9[1].ProfileListHead.Blink);
  }
  return v12;
}
