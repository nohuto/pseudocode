/*
 * XREFs of NtAlertMultipleThreadByThreadId
 * Callers:
 *     DifNtAlertMultipleThreadByThreadIdWrapper
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAlertMultipleThreadByThreadId
 *     memset_0
 *     ObfDereferenceObject
 *     ProbeForRead
 *     PsGetCurrentThreadProcess
 *     PsLookupThreadByThreadId
 *     RtlULongLongMult
 */

NTSTATUS NtAlertMultipleThreadByThreadId(
        PHANDLE MultipleThreadId,
        ULONG Count,
        PPS_ALERT_THREAD_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  _BYTE *Pool2; // rbx
  int v9; // edi
  char PreviousMode; // di
  struct _KTHREAD *ULong64; // r12
  __int64 i; // r14
  PETHREAD v13; // rax
  __int64 j; // r14
  void *v15; // rcx
  ULONGLONG pullResult; // [rsp+30h] [rbp-278h] BYREF
  PETHREAD Thread[2]; // [rsp+38h] [rbp-270h] BYREF
  _KPROCESS *CurrentThreadProcess; // [rsp+48h] [rbp-260h]
  HANDLE v20; // [rsp+50h] [rbp-258h]
  _BYTE v21[512]; // [rsp+60h] [rbp-248h] BYREF

  pullResult = 0LL;
  memset_0(v21, 0, sizeof(v21));
  Pool2 = 0LL;
  Thread[0] = 0LL;
  CurrentThreadProcess = PsGetCurrentThreadProcess();
  v9 = RtlULongLongMult(Count, 8uLL, &pullResult);
  if ( v9 >= 0 )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      ProbeForRead(MultipleThreadId, pullResult, 8u);
    }
    ULong64 = 0LL;
    while ( ExtendedParameterCount )
    {
      if ( PreviousMode )
      {
        Thread[1] = (PETHREAD)1;
        ProbeForRead(ExtendedParameters, 1uLL, 8u);
      }
      if ( *(_BYTE *)ExtendedParameters )
      {
        v9 = -1073741811;
        goto LABEL_22;
      }
      ULong64 = (struct _KTHREAD *)ExtendedParameters->ULong64;
      --ExtendedParameterCount;
      ++ExtendedParameters;
    }
    if ( Count <= 0x40 )
    {
      Pool2 = v21;
    }
    else
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, pullResult, 'mAeK');
      if ( !Pool2 )
      {
        v9 = -1073741801;
        goto LABEL_22;
      }
    }
    memset_0(Pool2, 0, pullResult);
    for ( i = 0LL; (unsigned int)i < Count; i = (unsigned int)(i + 1) )
    {
      v20 = MultipleThreadId[i];
      v9 = PsLookupThreadByThreadId(v20, Thread);
      if ( v9 < 0 )
      {
        goto LABEL_22;
      }
      v13 = Thread[0];
      *(PETHREAD *)&Pool2[8 * i] = Thread[0];
      if ( CurrentThreadProcess != v13->Process )
      {
        v9 = -1073741790;
        goto LABEL_22;
      }
    }
    KeAlertMultipleThreadByThreadId((__int64)Pool2, Count, ULong64);
    v9 = 0;
  }
LABEL_22:
  if ( Pool2 )
  {
    for ( j = 0LL; (unsigned int)j < Count; j = (unsigned int)(j + 1) )
    {
      v15 = *(void **)&Pool2[8 * j];
      if ( v15 )
      {
        ObfDereferenceObject(v15);
      }
    }
    if ( Pool2 != v21 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return v9;
}
