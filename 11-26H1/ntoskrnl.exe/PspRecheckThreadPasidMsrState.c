/*
 * XREFs of PspRecheckThreadPasidMsrState
 * Callers:
 *     PspInsertThread
 * Callees:
 *     ExAllocatePool2
 *     ExIsSvmPasidMsrUpdateRequiredForProcess
 *     KeInitializeApc
 *     KeInsertQueueApc
 */

__int64 __fastcall PspRecheckThreadPasidMsrState(__int64 a1, __int64 a2)
{
  unsigned int v3; // r8d
  _QWORD *Pool2; // rax
  __int64 v6; // rbx

  if ( ExIsSvmPasidMsrUpdateRequiredForProcess(a1, a2, 0LL) && *(char *)(a2 + 1449) >= (char)v3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'vSsP');
    if ( Pool2 )
    {
      v6 = (__int64)(Pool2 + 1);
      Pool2[12] = a2;
      Pool2[13] = Pool2;
      *(_DWORD *)Pool2 = 1;
      KeInitializeApc((__int64)(Pool2 + 1), a2, 0, (__int64)ExSvmUpdateThreadPasidMsrApc, 0LL, 0LL, 0, 0LL);
      KeInsertQueueApc(v6, 0LL, 0LL, 0);
      return 0;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v3;
}
