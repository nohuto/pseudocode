/*
 * XREFs of ObReferenceFileObjectForWrite
 * Callers:
 *     IopIoRingDispatchWrite
 *     IopIoRingReferenceFileObject
 *     NtCopyFileChunk
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObpAuditObjectAccess
 *     ObpHandlesToObjectAreRevoked
 *     ObpPushStackInfo
 */

__int64 __fastcall ObReferenceFileObjectForWrite(ULONG_PTR BugCheckParameter1, char a2, _QWORD *a3, int *a4)
{
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR v6; // rbp
  _KPROCESS *Process; // rax
  ULONG_PTR KernelTime; // r13
  __int64 *v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // rsi
  signed __int64 v13; // r14
  unsigned __int64 v14; // rax
  __int128 v15; // rt0
  unsigned __int8 v16; // tt
  unsigned __int64 HandlePointer; // rbx
  __int64 v18; // rax
  void *v19; // r15
  int *v20; // r8
  int v21; // edx
  __int64 v22; // rsi
  char v23; // al
  unsigned int v24; // ebx
  __int64 v25; // r8
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  signed __int32 v29[8]; // [rsp+0h] [rbp-78h] BYREF
  __int128 v30; // [rsp+30h] [rbp-48h] BYREF
  int v31; // [rsp+80h] [rbp+8h]

  CurrentThread = KeGetCurrentThread();
  v6 = BugCheckParameter1;
  if ( (BugCheckParameter1 & 0x80000000) != 0LL )
  {
    if ( a2 || BugCheckParameter1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return 3221225480LL;
    }
    KernelTime = ObpKernelHandleTable;
    v6 = BugCheckParameter1 ^ 0xFFFFFFFF80000000uLL;
  }
  else
  {
    Process = CurrentThread->ApcState.Process;
    KernelTime = Process[1].KernelTime;
    if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
    {
      return 3221225480LL;
    }
  }
  --CurrentThread->KernelApcDisable;
  if ( (v6 & 0x3FC) == 0
    || (v10 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v6), (v11 = v10) == 0LL) )
  {
LABEL_43:
    if ( v6 )
    {
      ExHandleLogBadReference(KernelTime, v6, KeGetCurrentThread()->PreviousMode);
    }
    KiLeaveCriticalRegionUnsafe(CurrentThread);
    v24 = -1073741816;
    goto LABEL_36;
  }
  _m_prefetchw(v10);
  v12 = *v10;
  v13 = v10[1];
LABEL_10:
  *((_QWORD *)&v30 + 1) = v13;
  *(_QWORD *)&v30 = v12;
  do
  {
    if ( (v12 & 0x1FFFE) == 0 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v11);
          v25 = *v11;
          if ( (*v11 & 1) != 0 )
          {
            break;
          }
          if ( !v25 )
          {
            goto LABEL_43;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v11, v25);
        }
      }
      while ( v25 != _InterlockedCompareExchange64(v11, v25 - 1, v25) );
      HandlePointer = ExGetHandlePointer(v11);
      v30 = *(_OWORD *)v11;
      v26 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v11) + 1);
      v27 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, v26);
      if ( v27 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v26 + v27);
      }
      _InterlockedIncrement64(v11);
      _InterlockedOr(v29, 0);
      if ( *(_QWORD *)(KernelTime + 48) )
      {
        ExfUnblockPushLock(KernelTime + 48, 0LL);
      }
      goto LABEL_20;
    }
    if ( (v12 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(KernelTime, v11, v12);
      _m_prefetchw(v11);
      v12 = *v11;
      v13 = v11[1];
      goto LABEL_10;
    }
    *(_QWORD *)&v15 = v12;
    *((_QWORD *)&v15 + 1) = v13;
    v16 = _InterlockedCompareExchange128(v11, v13, v12 - 2, (signed __int64 *)&v15);
    v14 = v15;
    v12 = v15;
    v30 = v15;
    v13 = *((_QWORD *)&v15 + 1);
  }
  while ( !v16 );
  if ( (unsigned __int16)(v14 >> 1) == 16 )
  {
    *(_QWORD *)&v30 = v12 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)((v14 >> 1) - 1));
    HandlePointer = ExGetHandlePointer((__int64 *)&v30);
    v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)HandlePointer, 0x7FF0uLL);
    if ( v18 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, HandlePointer + 48, 0x10uLL, v18 + 32752);
    }
    v28 = ExFastReplenishHandleTableEntry(v11, (unsigned __int64 *)&v30, 32752);
    if ( v28 )
    {
      _InterlockedAdd64((volatile signed __int64 *)HandlePointer, -v28);
    }
LABEL_20:
    LODWORD(v13) = DWORD2(v30);
    v12 = v30;
    goto LABEL_21;
  }
  HandlePointer = ExGetHandlePointer((__int64 *)&v30);
LABEL_21:
  KiLeaveCriticalRegionUnsafe(CurrentThread);
  if ( ObpTraceFlags )
  {
    ObpPushStackInfo(HandlePointer, 1, 0x746C6644u);
  }
  v19 = (void *)(HandlePointer + 48);
  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(HandlePointer + 24) ^ BYTE1(HandlePointer))] == IoFileObjectType )
  {
    v20 = a4;
    v21 = 6;
    if ( (*(_DWORD *)(HandlePointer + 128) & 0x80u) != 0 )
    {
      v21 = 2;
    }
    v22 = v12 >> 17;
    v31 = v21;
    v23 = v22 & 7;
    a4[1] = v13 & 0x1FFFFFF;
    if ( (v13 & 0x2000000) == 0 )
    {
      v23 = v22;
    }
    *a4 = v23 & 7;
    if ( (v13 & 0x1FFFFFF & (unsigned int)v21) != 0 )
    {
      if ( !a2 )
      {
        goto LABEL_32;
      }
      if ( !ObpHandlesToObjectAreRevoked(HandlePointer) )
      {
        v21 = v31;
        v20 = a4;
LABEL_32:
        if ( (*v20 & 4) == 0 || !a2 || ObpAuditObjectAccess(KernelTime, v6, v11, HandlePointer, v21) )
        {
          *a3 = v19;
          return 0LL;
        }
        v24 = -1073741816;
        goto LABEL_35;
      }
      v24 = -1073700858;
    }
    else
    {
      v24 = -1073741790;
    }
  }
  else
  {
    v24 = -1073741788;
  }
LABEL_35:
  ObfDereferenceObject(v19);
LABEL_36:
  *a3 = 0LL;
  return v24;
}
