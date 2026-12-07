/*
 * XREFs of _lambda_9a8c56010d4439f253c20c359e4261ef_::operator()
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ?Exchange@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 */

struct _W32THREAD **__fastcall lambda_9a8c56010d4439f253c20c359e4261ef_::operator()(
        __int64 a1,
        struct _W32THREAD *a2,
        __int64 a3)
{
  struct _W32THREAD **result; // rax

  result = *(struct _W32THREAD ***)a1;
  if ( !**(_QWORD **)a1 )
  {
    *result = a2;
    Win32RawLockedW32Thread::Exchange(*(Win32RawLockedW32Thread **)(a1 + 8), **(struct _W32THREAD ***)a1);
    **(_QWORD **)(a1 + 16) = a3;
    return (struct _W32THREAD **)Win32HM_ExchangeThreadLock<1>(**(_QWORD **)(a1 + 16), *(_QWORD *)(a1 + 24));
  }
  return result;
}
