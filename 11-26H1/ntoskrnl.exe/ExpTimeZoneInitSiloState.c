/*
 * XREFs of ExpTimeZoneInitSiloState
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ExAcquireTimeRefreshLockExclusive
 *     ExAllocatePool2
 *     ExpReadTimeZoneInformation
 *     ExpRefreshTimeZoneInformation
 *     ExReleaseTimeRefreshLockExclusive
 *     memset_0
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     ZwSetSystemTime
 */

__int64 __fastcall ExpTimeZoneInitSiloState(__int64 a1)
{
  _QWORD *ServerSiloGlobals; // rsi
  PESILO v2; // rcx
  _EJOB *v3; // rdi
  PVOID Pool2; // rax
  unsigned int v5; // ebx

  ServerSiloGlobals = PsGetServerSiloGlobals(a1);
  v3 = PsAttachSiloToCurrentThread(v2);
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x3F0uLL, 'ZTxE');
  ServerSiloGlobals[153] = Pool2;
  if ( Pool2 )
  {
    v5 = 0;
    memset_0(Pool2, 0, 0x3F0uLL);
    *(_DWORD *)(ServerSiloGlobals[153] + 432LL) = -1;
    ExpReadTimeZoneInformation((__int64)L"ActiveTimeBias", -1, ServerSiloGlobals[153] + 436LL);
    ExAcquireTimeRefreshLockExclusive();
    ExpRefreshTimeZoneInformation(1);
    ExReleaseTimeRefreshLockExclusive();
    ZwSetSystemTime(0LL, 0LL);
  }
  else
  {
    v5 = -1073741670;
  }
  PsDetachSiloFromCurrentThread(v3);
  return v5;
}
