/*
 * XREFs of ExEnableHandleTracing
 * Callers:
 *     PsSetProcessHandleTracingInformation
 * Callees:
 *     ExAllocatePool2
 *     ExDereferenceHandleDebugInfo
 *     ExpLockHandleTableExclusive
 *     ExpUnlockHandleTableExclusive
 *     KeInitializeEvent
 *     MmGetMaximumNonPagedPoolInBytes
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 */

__int64 __fastcall ExEnableHandleTracing(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r14d
  unsigned int v4; // ebx
  __int64 result; // rax
  int i; // eax
  __int64 MaximumNonPagedPoolInBytes; // rax
  __int64 v9; // rdx
  ULONG_PTR v10; // rbp
  char *Pool2; // rax
  char *v12; // rsi
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KTHREAD *CurrentThread; // rbp
  _DWORD *v16; // rbx

  v3 = a3;
  v4 = a2;
  if ( (a3 & 0xFFFFFFF0) != 0 )
  {
    return 3221225485LL;
  }
  if ( !a3 )
  {
    v3 = ExHandleTraceDbDefaultBitMaskFlags;
  }
  if ( a2 )
  {
    if ( a2 >= ExHandleTraceDbMinStacks )
    {
      if ( a2 > ExHandleTraceDbMaxStacks )
      {
        v4 = ExHandleTraceDbMaxStacks;
      }
    }
    else
    {
      v4 = ExHandleTraceDbMinStacks;
    }
    for ( i = v4 - 1; (i & v4) != 0; v4 = i + 1 )
    {
      i = v4 | (v4 - 1);
    }
  }
  else
  {
    v4 = ExHandleTraceDbDefaultStacks;
  }
  _InterlockedExchangeAdd(&ExpTotalTraceBuffers, v4);
  MaximumNonPagedPoolInBytes = MmGetMaximumNonPagedPoolInBytes();
  if ( 160 * v9 > (unsigned __int64)(5 * MaximumNonPagedPoolInBytes) >> 4 )
  {
    result = 3221225626LL;
LABEL_18:
    _InterlockedAdd(&ExpTotalTraceBuffers, -v4);
    return result;
  }
  v10 = *(_QWORD *)(a1 + 16);
  if ( v10 )
  {
    result = PsChargeProcessNonPagedPoolQuota(*(_QWORD *)(a1 + 16), 160LL * v4 + 80);
    if ( (int)result < 0 )
    {
      goto LABEL_18;
    }
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 160LL * v4 + 80, 'dtbO');
  v12 = Pool2;
  if ( !Pool2 )
  {
    _InterlockedAdd(&ExpTotalTraceBuffers, -v4);
    if ( v10 )
    {
      PsReturnProcessNonPagedPoolQuota(v10, 160LL * v4 + 80);
    }
    return 3221225626LL;
  }
  *((_DWORD *)Pool2 + 1) = v4;
  *((_DWORD *)Pool2 + 2) = v3;
  *(_DWORD *)Pool2 = 1;
  *((_DWORD *)Pool2 + 4) = 1;
  *((_QWORD *)Pool2 + 3) = 0LL;
  *((_DWORD *)Pool2 + 8) = 0;
  KeInitializeEvent((PRKEVENT)(Pool2 + 40), SynchronizationEvent, 0);
  if ( v10 )
  {
    *(_BYTE *)(a1 + 44) |= 1u;
  }
  CurrentThread = KeGetCurrentThread();
  ExpLockHandleTableExclusive(a1, (__int64)CurrentThread, v13, v14);
  v16 = *(_DWORD **)(a1 + 96);
  *(_QWORD *)(a1 + 96) = v12;
  if ( v16 )
  {
    if ( (v16[2] & 8) != 0 )
    {
      goto LABEL_29;
    }
  }
  else if ( (*(_BYTE *)(a1 + 44) & 2) != 0 )
  {
LABEL_29:
    *((_DWORD *)v12 + 2) |= 8u;
  }
  *(_BYTE *)(a1 + 44) |= 2u;
  ExpUnlockHandleTableExclusive(a1, (__int64)CurrentThread);
  if ( v16 )
  {
    ExDereferenceHandleDebugInfo(a1, v16);
  }
  return 0LL;
}
