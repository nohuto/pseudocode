/*
 * XREFs of AlpcpDeletePort
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpDestroyPort
 *     AlpcpFreeCompletionPacketLookaside
 *     AlpcpLockBlobExclusive
 *     AlpcpSendCloseMessage
 *     AlpcpUnlockBlobUncachedExclusive
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     SeDeleteClientSecurity
 */

void __fastcall AlpcpDeletePort(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rcx
  void *v9; // rcx
  int v10; // ecx
  void *v11; // rcx
  void *v12; // rcx
  ULONG_PTR v13; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( (*(_DWORD *)(a1 + 256) & 0x1000) != 0 )
  {
    AlpcpSendCloseMessage(a1);
  }
  v6 = *(_QWORD *)(a1 + 16);
  if ( v6 )
  {
    AlpcpLockBlobExclusive(v6, a2, a3, a4);
    v7 = *(_DWORD *)(a1 + 416) & 6;
    switch ( v7 )
    {
      case 2:
        **(_QWORD **)(a1 + 16) = 0LL;
        break;
      case 4:
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL) = 0LL;
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL);
        goto LABEL_7;
      case 6:
        *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL) = 0LL;
        v8 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 16LL);
LABEL_7:
        if ( v8 )
        {
          *(_QWORD *)(v8 + 424) = 0LL;
          *(_QWORD *)(v8 + 432) = 0LL;
        }
        break;
    }
    AlpcpUnlockBlobUncachedExclusive(*(_QWORD *)(a1 + 16));
    AlpcpDereferenceBlobEx(*(_QWORD *)(a1 + 16), 1);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  v9 = *(void **)(a1 + 32);
  if ( v9 )
  {
    ObfDereferenceObject(v9);
    AlpcpFreeCompletionPacketLookaside(*(KSPIN_LOCK **)(a1 + 48));
  }
  v10 = *(_DWORD *)(a1 + 416);
  if ( (v10 & 6) == 4 && (v10 & 0x400) == 0 && *(_QWORD *)(a1 + 80) )
  {
    SeDeleteClientSecurity((PSECURITY_CLIENT_CONTEXT)(a1 + 64));
  }
  v11 = 0LL;
  if ( (*(_QWORD *)(a1 + 24) & 1) == 0 )
  {
    v11 = *(void **)(a1 + 24);
  }
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'cplA');
  }
  v12 = *(void **)(a1 + 368);
  if ( v12 )
  {
    ObfDereferenceObject(v12);
  }
  v13 = _InterlockedExchange64((volatile __int64 *)(a1 + 440), 0LL);
  if ( v13 )
  {
    AlpcpDereferenceBlobEx(v13, 1);
  }
  AlpcpDestroyPort((__int64 *)a1, a2, a3, a4);
  KeLeaveCriticalRegion();
}
