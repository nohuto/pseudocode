/*
 * XREFs of ?Exchange@Win32RawLockedW32Thread@@QEAAXPEAU_W32THREAD@@@Z
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     _lambda_9a8c56010d4439f253c20c359e4261ef_::operator()
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall Win32RawLockedW32Thread::Exchange(Win32RawLockedW32Thread *this, struct _W32THREAD *a2)
{
  __int64 v4; // rcx

  if ( a2 )
  {
    ReferenceW32Thread((__int64)a2);
  }
  v4 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = a2;
  if ( v4 )
  {
    (*((void (**)(void))this + 2))();
  }
}
