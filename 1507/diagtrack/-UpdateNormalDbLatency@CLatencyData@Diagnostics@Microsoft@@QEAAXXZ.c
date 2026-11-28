/*
 * XREFs of ?UpdateNormalDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030F58
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::UpdateNormalDbLatency(LPCRITICAL_SECTION lpCriticalSection)
{
  char OwningThread; // bl
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rbp
  __int64 v4; // rax
  double v5; // xmm6_8
  double v6; // xmm6_8

  EnterCriticalSection(lpCriticalSection + 3);
  OwningThread = (char)lpCriticalSection[5].OwningThread;
  DebugInfo = lpCriticalSection[5].DebugInfo;
  LOBYTE(lpCriticalSection[5].OwningThread) = 0;
  LeaveCriticalSection(lpCriticalSection + 3);
  if ( OwningThread )
  {
    v4 = GetTickCount64() - (_QWORD)DebugInfo;
    v5 = (double)(int)v4;
    if ( v4 < 0 )
      v5 = v5 + 1.844674407370955e19;
    EnterCriticalSection(lpCriticalSection);
    v6 = v5 / 60000.0 + *(double *)&lpCriticalSection[2].LockSemaphore;
    ++lpCriticalSection[1].SpinCount;
    *(double *)&lpCriticalSection[2].LockSemaphore = v6;
    LeaveCriticalSection(lpCriticalSection);
  }
}
