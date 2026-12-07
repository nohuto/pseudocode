/*
 * XREFs of ??1CManageInScanSysQueueBit@@QEAA@XZ
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CManageInScanSysQueueBit::~CManageInScanSysQueueBit(CManageInScanSysQueueBit *this, __int64 a2)
{
  __int64 v2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax

  v2 = 0LL;
  if ( *(_BYTE *)this )
  {
    CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
    if ( CurrentThreadWin32Thread )
    {
      v2 = *CurrentThreadWin32Thread;
    }
    *(_QWORD *)(v2 + 1360) &= ~0x1000000000uLL;
  }
}
