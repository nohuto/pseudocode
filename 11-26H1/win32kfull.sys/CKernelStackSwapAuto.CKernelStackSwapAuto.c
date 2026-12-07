/*
 * XREFs of ??0CKernelStackSwapAuto@@QEAA@XZ
 * Callers:
 *     xxxInterSendMsgEx
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

CKernelStackSwapAuto *__fastcall CKernelStackSwapAuto::CKernelStackSwapAuto(CKernelStackSwapAuto *this, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(this, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 1) = v4;
  if ( *(int *)(v4 + 1760) < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 761);
  }
  if ( !*(_DWORD *)(*((_QWORD *)this + 1) + 1760LL) )
  {
    *(_QWORD *)(*((_QWORD *)this + 1) + 1360LL) |= 0x40000000uLL;
    *(_BYTE *)this = KeSetKernelStackSwapEnable(0);
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 1) + 1760LL));
  return this;
}
