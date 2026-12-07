/*
 * XREFs of AlpcpCreateSecurityContext
 * Callers:
 *     AlpcCreateSecurityContext
 *     AlpcpCaptureSecurityAttributeInternal
 *     NtAlpcCreateSecurityContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcAddHandleTableEntry
 *     AlpcpDereferenceBlobEx
 *     AlpcpEndInitialization
 *     AlpcpInsertResourcePort
 *     AlpcpReferenceBlob
 *     AlpcpReleasePagedPoolQuota
 *     AlpcpStartInitialization
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     IoThreadToProcess
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsChargeProcessPagedPoolQuota
 *     PspUnlockThreadSecurityShared
 *     PsReferencePrimaryTokenWithTag
 *     PsReferenceSiloContext
 *     SepCreateClientSecurityEx
 *     SepReconcileTrustSidWithProcessProtection
 */

__int64 __fastcall AlpcpCreateSecurityContext(
        volatile signed __int64 *SiloContext,
        PETHREAD Thread,
        char a3,
        __int64 a4,
        __int64 **a5)
{
  PEPROCESS v8; // rbp
  char *Pool2; // rax
  char *v10; // rbx
  __int64 *v11; // rdi
  unsigned __int64 v12; // rax
  __int64 v13; // rtt
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v15; // r12d
  AutoBoost *v16; // r14
  __int64 v17; // rdx
  __int64 *v18; // r14
  bool v19; // zf
  ULONG_PTR v20; // rax
  unsigned __int8 v21; // cl
  int v22; // esi
  int ClientSecurity; // esi
  volatile signed __int64 *v24; // rsi
  void *v25; // rdx
  AutoBoost *v26; // rbp
  __int64 v27; // rcx
  __int64 v28; // rax
  int v30; // r14d
  unsigned __int8 v31; // [rsp+60h] [rbp-58h] BYREF
  char v32; // [rsp+61h] [rbp-57h] BYREF
  char v33; // [rsp+62h] [rbp-56h]
  struct _KTHREAD *v34; // [rsp+68h] [rbp-50h]
  _KPROCESS *Process; // [rsp+70h] [rbp-48h]
  PSID SourceSid; // [rsp+78h] [rbp-40h] BYREF
  _KPROCESS *v37; // [rsp+80h] [rbp-38h] BYREF

  v8 = IoThreadToProcess(Thread);
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0xA0uLL, 'eSlA');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_WORD *)Pool2 + 8) = 768;
  v11 = (__int64 *)(Pool2 + 48);
  *(_DWORD *)(Pool2 + 18) = 0;
  *((_WORD *)Pool2 + 11) = 0;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  Pool2[16] &= ~2u;
  *((_QWORD *)Pool2 + 3) = 1LL;
  if ( Pool2 == (char *)-48LL )
  {
    return 3221225626LL;
  }
  memset_0(Pool2 + 48, 0, 0x70uLL);
  *((_QWORD *)v10 + 7) = -1LL;
  _m_prefetchw(&v8[3].ProcessLock);
  while ( 1 )
  {
    v12 = *(_QWORD *)&v8[3].ProcessLock;
    if ( v12 < 0xA0 )
    {
      break;
    }
    v13 = *(_QWORD *)&v8[3].ProcessLock;
    if ( v13 == _InterlockedCompareExchange64((volatile signed __int64 *)&v8[3].ProcessLock, v12 - 160, v12) )
    {
      goto LABEL_6;
    }
  }
  v30 = PsChargeProcessPagedPoolQuota((__int64)v8, 0xA0uLL);
  if ( v30 < 0 )
  {
    AlpcpDereferenceBlobEx((ULONG_PTR)v11, 1);
    return (unsigned int)v30;
  }
LABEL_6:
  CurrentThread = KeGetCurrentThread();
  v15 = 0;
  v32 = 0;
  SourceSid = 0LL;
  if ( Thread == CurrentThread )
  {
    Process = CurrentThread->ApcState.Process;
  }
  else
  {
    Process = Thread->Process;
  }
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    goto LABEL_16;
  }
  v37 = Thread->Process;
  v34 = KeGetCurrentThread();
  --v34->SpecialApcDisable;
  v16 = (AutoBoost *)KeAbPreAcquire((PETHREAD)((char *)Thread + 1424), 0LL);
  v17 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&Thread[1].WaitBlockList, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&Thread[1].WaitBlockList, 0LL, v16, &Thread[1].WaitBlockList);
  }
  if ( v16 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v16, (void *)v17);
    }
    else
    {
      *((_BYTE *)v16 + 10) = 1;
    }
  }
  if ( (*(_DWORD *)(&Thread[1].SwapListEntry + 1) & 8) == 0 )
  {
    PspUnlockThreadSecurityShared((__int64)Thread, (__int64)v34);
    goto LABEL_16;
  }
  v18 = (__int64 *)(*(_QWORD *)((char *)&Thread[1].116 + 4) & 0xFFFFFFFFFFFFFFF8uLL);
  ObfReferenceObjectWithTag(v18, 'cCeS');
  v15 = *((_DWORD *)&Thread[1].0 + 1) & 3;
  v19 = (*(_BYTE *)(&Thread[1].MiscFlags + 1) & 4) == 0;
  v31 = BYTE2(v37[3].ActiveGroupsMask.Masks[1]);
  v33 = !v19;
  PspUnlockThreadSecurityShared((__int64)Thread, (__int64)v34);
  if ( !v18 )
  {
LABEL_16:
    v20 = PsReferencePrimaryTokenWithTag((__int64)Process, 0x63436553u);
    v21 = BYTE2(Process[3].ActiveGroupsMask.Masks[1]);
    v18 = (__int64 *)v20;
    LODWORD(v34) = 1;
    v22 = 1;
    v31 = v21;
    v33 = 0;
    goto LABEL_17;
  }
  v22 = 2;
LABEL_17:
  SepReconcileTrustSidWithProcessProtection(v18[138], &v31, &v32, &SourceSid);
  ClientSecurity = SepCreateClientSecurityEx(
                     v18,
                     a4,
                     0,
                     v22,
                     v33,
                     v15,
                     0,
                     0LL,
                     v32,
                     (unsigned __int8 *)SourceSid,
                     (__int64)(v10 + 80));
  if ( ClientSecurity < 0 || !*(_BYTE *)(a4 + 8) )
  {
    ObfDereferenceObjectWithTag(v18, 'cCeS');
    if ( ClientSecurity < 0 )
    {
      AlpcpReleasePagedPoolQuota((ULONG_PTR)v8, 0xA0uLL);
      AlpcpDereferenceBlobEx((ULONG_PTR)v11, 1);
      return (unsigned int)ClientSecurity;
    }
  }
  ObfReferenceObjectWithTag(v8, 'cplA');
  *((_QWORD *)v10 + 8) = v8;
  if ( !a3 )
  {
LABEL_31:
    *a5 = v11;
    return 0LL;
  }
  v24 = SiloContext + 44;
  v26 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(SiloContext + 44), 0LL);
  if ( _InterlockedCompareExchange64(SiloContext + 44, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(SiloContext + 44, 0LL, v26, SiloContext + 44);
  }
  if ( v26 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v26, v25);
    }
    else
    {
      *((_BYTE *)v26 + 10) = 1;
    }
  }
  if ( (SiloContext[52] & 0x20) != 0 )
  {
    if ( _InterlockedCompareExchange64(v24, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(SiloContext + 44);
    }
    KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
    AlpcpDereferenceBlobEx((ULONG_PTR)v11, 1);
    return 3221225626LL;
  }
  AlpcpStartInitialization((__int64)v11);
  AlpcpReferenceBlob((ULONG_PTR)v11);
  v27 = *((_QWORD *)SiloContext + 2) + 40LL;
  v37 = (_KPROCESS *)v11;
  *v11 = v27;
  v28 = AlpcAddHandleTableEntry(v27, &v37);
  *((_QWORD *)v10 + 7) = v28;
  if ( v28 != -1 )
  {
    PsReferenceSiloContext((PVOID)SiloContext);
    *((_QWORD *)v10 + 9) = SiloContext;
    AlpcpInsertResourcePort((__int64)SiloContext, (__int64)v11);
    if ( _InterlockedCompareExchange64(v24, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(SiloContext + 44);
    }
    KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
    AlpcpEndInitialization((__int64)v11);
    goto LABEL_31;
  }
  if ( _InterlockedCompareExchange64(v24, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(SiloContext + 44);
  }
  KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
  *v11 = 0LL;
  AlpcpEndInitialization((__int64)v11);
  AlpcpDereferenceBlobEx((ULONG_PTR)v11, 2);
  return 3221225626LL;
}
