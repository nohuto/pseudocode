/*
 * XREFs of ??0CManageInScanSysQueueBit@@QEAA@XZ
 * Callers:
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 * Callees:
 *     <none>
 */

CManageInScanSysQueueBit *__fastcall CManageInScanSysQueueBit::CManageInScanSysQueueBit(
        CManageInScanSysQueueBit *this,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 *v8; // rax

  v2 = 0LL;
  *(_BYTE *)this = 0;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
  if ( CurrentThreadWin32Thread )
  {
    v7 = *CurrentThreadWin32Thread;
  }
  else
  {
    v7 = 0LL;
  }
  if ( (*(_QWORD *)(v7 + 1360) & 0x1000000000LL) == 0 )
  {
    *(_BYTE *)this = 1;
    v8 = (__int64 *)PsGetCurrentThreadWin32Thread(v6, v5);
    if ( v8 )
    {
      v2 = *v8;
    }
    *(_QWORD *)(v2 + 1360) |= 0x1000000000uLL;
  }
  return this;
}
