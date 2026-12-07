/*
 * XREFs of ObSetHandleAttributes
 * Callers:
 *     NtSetInformationObject
 * Callees:
 *     __security_check_cookie
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExReleaseRundownProtection_0
 *     KiLeaveCriticalRegionUnsafe
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObReferenceProcessHandleTable
 */

__int64 __fastcall ObSetHandleAttributes(unsigned __int64 a1, char *a2, char a3)
{
  char v3; // r12
  char v4; // r14
  unsigned __int64 v6; // rbx
  _EX_RUNDOWN_REF *Process; // rbp
  unsigned __int64 KernelTime; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  __int64 *v10; // rbx
  __int64 v11; // r8
  unsigned __int64 HandlePointer; // rax
  char v13; // dl
  __int64 v14; // rcx
  unsigned int v15; // ebx
  signed __int32 v17[8]; // [rsp+0h] [rbp-88h] BYREF
  _OWORD v18[3]; // [rsp+20h] [rbp-68h] BYREF

  v3 = 0;
  memset(v18, 0, sizeof(v18));
  v4 = 0;
  v6 = a1;
  Process = (_EX_RUNDOWN_REF *)KeGetCurrentThread()->ApcState.Process;
  if ( a3 || a1 > 0xFFFFFFFFFFFFFFFDuLL || (a1 & 0xFFFFFFFF80000000uLL) != 0xFFFFFFFF80000000uLL )
  {
    if ( KeGetCurrentThread()->ApcStateIndex == 1 )
    {
      KernelTime = ObReferenceProcessHandleTable(Process);
      if ( !KernelTime )
      {
        return 3221225480LL;
      }
      v4 = 1;
    }
    else
    {
      KernelTime = KeGetCurrentThread()->ApcState.Process[1].KernelTime;
    }
  }
  else
  {
    KernelTime = ObpKernelHandleTable;
    v6 = a1 ^ 0xFFFFFFFF80000000uLL;
    if ( Process != (_EX_RUNDOWN_REF *)PsInitialSystemProcess )
    {
      KiStackAttachProcess(PsInitialSystemProcess, 0, (__int64)v18);
      v3 = 1;
    }
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( (v6 & 0x3FC) != 0 && (v10 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v6)) != 0LL )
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
          goto LABEL_27;
        }
        ExpBlockOnLockedHandleEntry(KernelTime, v10, v11);
      }
    }
    while ( v11 != _InterlockedCompareExchange64(v10, v11 - 1, v11) );
    HandlePointer = ExGetHandlePointer(v10);
    v13 = *a2;
    if ( !*a2
      || (*(_DWORD *)(ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))]
                    + 72) & 2) == 0 )
    {
      if ( a2[1] )
      {
        v14 = v13 != 0 ? 3LL : 1LL;
      }
      else
      {
        v14 = v13 != 0 ? 2 : 0;
      }
      *v10 = *v10 & 0xFFFFFFFFFFF9FFFFuLL | (v14 << 17);
    }
    _InterlockedIncrement64(v10);
    _InterlockedOr(v17, 0);
    if ( *(_QWORD *)(KernelTime + 48) )
    {
      ExfUnblockPushLock(KernelTime + 48, 0LL);
    }
    v15 = 0;
  }
  else
  {
LABEL_27:
    v15 = -1073741790;
  }
  KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  if ( v3 )
  {
    KiUnstackDetachProcess((__int64)v18, 0);
  }
  if ( v4 )
  {
    ExReleaseRundownProtection_0(Process + 61);
  }
  return v15;
}
