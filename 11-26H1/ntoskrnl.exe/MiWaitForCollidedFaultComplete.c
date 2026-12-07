/*
 * XREFs of MiWaitForCollidedFaultComplete
 * Callers:
 *     MiFlushWaitForReadInProgress
 *     MiHandleCollidedFault
 *     MiTranslatePageForCopy
 *     MiWalkReadInProgressPte
 * Callees:
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAbPreWait
 *     KeWaitForSingleObject
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAddLockedPageCharge
 *     MiFreeInPageSupportBlock
 *     MiImagePageOk
 *     MiIsFaultPteIntact
 *     MiObtainProtoReference
 *     MiReadPteShadow
 *     MiReleaseFaultState
 *     MiRelockFaultState
 *     MiRelockProtoPoolPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnPfnReferenceCountAtDpc
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiWaitForCollidedFaultComplete(
        unsigned __int64 *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        _DWORD *a5)
{
  __int64 *v5; // r13
  unsigned __int64 v6; // r12
  __int64 v8; // rdi
  __int64 PteShadow; // rax
  _DWORD *v11; // rsi
  LegacyAutoBoost *v12; // rbp
  __int64 v13; // r15
  struct _KTHREAD *v14; // rcx
  int v15; // edx
  char v16; // bp
  unsigned __int8 *v17; // rdx
  __int64 v18; // r8
  AutoBoost *v20; // rax
  struct AutoBoost::_AB_THREAD_ENTRY *v21; // rdx
  unsigned __int8 CurrentIrql; // cl
  unsigned int v23; // ebx
  __int64 v25; // [rsp+78h] [rbp+10h] BYREF
  char v26; // [rsp+88h] [rbp+20h] BYREF

  v5 = (__int64 *)(*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL);
  v6 = (unsigned __int8)a4;
  v8 = a2;
  PteShadow = *v5;
  if ( (unsigned __int64)v5 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v5 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)v5, *v5);
  }
  v11 = a5;
  v12 = 0LL;
  v13 = *(_QWORD *)v8;
  v25 = PteShadow;
  if ( *a5 )
  {
    goto LABEL_9;
  }
  if ( !(unsigned int)MiAddLockedPageCharge(v8, 2, a3, a4) )
  {
    *v11 = 1;
  }
  if ( *v11 )
  {
LABEL_9:
    if ( !a3 )
    {
      goto LABEL_12;
    }
LABEL_10:
    if ( *v11 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( !a3 )
  {
    goto LABEL_12;
  }
  if ( (unsigned __int16)*(_DWORD *)(a3 + 32) >= 0x7FFFu )
  {
    *v11 = 1;
    MiRemoveLockedPageChargeAndDecRef(v8);
    goto LABEL_10;
  }
LABEL_11:
  MiObtainProtoReference(a3, 1);
LABEL_12:
  _InterlockedIncrement((volatile signed __int32 *)(v13 + 144));
  _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 )
  {
    MiUnlockProtoPoolPage(a3, v6);
  }
  else if ( (unsigned __int8)v6 < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = v6;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v6);
  }
  a5 = 0LL;
  if ( a1[7] )
  {
    a5 = (_DWORD *)MiReleaseFaultState((__int64)(a1 + 7), 0x11u, 0LL);
  }
  v14 = *(struct _KTHREAD **)(v13 + 192);
  if ( v14 )
  {
    v20 = (AutoBoost *)KeAbPreAcquire(v14, 0LL);
    v12 = v20;
    if ( v20 )
    {
      KeAbPreWait(v20, v21);
    }
  }
  KeWaitForSingleObject((PVOID)(v13 + 24), WrPageIn, 0, 0, 0LL);
  if ( v12 )
  {
    KeAbPreAcquire(*(struct _KTHREAD **)(v13 + 192), v12);
    KeAbPostReleaseEx(*(struct _KTHREAD **)(v13 + 192), (unsigned __int64)v12);
  }
  MiFreeInPageSupportBlock((PSLIST_ENTRY)(v13 - 32));
  if ( a1[7] )
  {
    v16 = 1;
    MiRelockFaultState((__int64)(a1 + 7), (__int64)a5);
  }
  else
  {
    v16 = 0;
  }
  if ( *v11 )
  {
    return 3221226548LL;
  }
  if ( a3 )
  {
    v17 = (unsigned __int8 *)&v26;
    if ( v16 )
    {
      v17 = 0LL;
    }
    MiRelockProtoPoolPage(a3, v17);
    MiReturnPfnReferenceCountAtDpc(a3);
    LODWORD(a5) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&a5);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
  }
  else if ( (_BYTE)v6 == 2 )
  {
    LODWORD(a5) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&a5);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v15) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v15);
    }
    LODWORD(a5) = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)&a5);
      }
      while ( *(__int64 *)(v8 + 24) < 0 );
    }
  }
  if ( (*(_QWORD *)(v8 + 24) & 0x4000000000000000LL) != 0 || (*(_DWORD *)(v8 + 32) & 0x40000000) != 0 )
  {
    v23 = (*(_BYTE *)(v8 + 35) & 0x10) != 0 ? 0xFFFFFBE3 : 0;
    MiRemoveLockedPageChargeAndDecRef(v8);
    return v23 - 1073740748;
  }
  else
  {
    if ( !(unsigned int)MiIsFaultPteIntact((__int64)a1, *a1, (unsigned __int64 *)v5, &v25)
      || !MiImagePageOk(*a1, v8, v18, 0LL) )
    {
      MiRemoveLockedPageChargeAndDecRef(v8);
      return 3221226548LL;
    }
    return 0LL;
  }
}
