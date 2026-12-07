/*
 * XREFs of DpiFdoStartAdapterThread
 * Callers:
 *     DpiSessionCreateCallback
 * Callees:
 *     DpiFdoStartAdapterThreadImpl
 *     DxgkEnsureVmBusInterface
 *     memset
 */

void __fastcall DpiFdoStartAdapterThread(_BYTE *StartContext)
{
  char v2; // di
  NTSTATUS started; // eax
  PVOID Pool2; // rax
  void *v5; // rbp
  NTSTATUS v6; // esi
  char v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  v2 = 1;
  if ( StartContext )
  {
    v2 = *StartContext & 1;
  }
  started = DpiFdoStartAdapterThreadImpl((__int64)StartContext, v2, &v7);
  if ( v7 )
  {
    DxgkEnsureVmBusInterface();
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x610uLL, 'trpD');
    v5 = Pool2;
    if ( Pool2 )
    {
      memset(Pool2, 0, 0x610uLL);
      v6 = DpiFdoStartAdapterThreadImpl((__int64)v5, 0, &v7);
      ExFreePoolWithTag(v5, 'trpD');
    }
    else
    {
      v6 = STATUS_NO_MEMORY;
      WdLogSingleEntry1(6LL, -1073741801LL);
      WdLogGlobalForLineNumber = 17217;
    }
  }
  else
  {
    v6 = started;
  }
  if ( StartContext )
  {
    ExFreePoolWithTag(StartContext, 'trpD');
  }
  if ( !v2 )
  {
    PsTerminateSystemThread(v6);
  }
}
