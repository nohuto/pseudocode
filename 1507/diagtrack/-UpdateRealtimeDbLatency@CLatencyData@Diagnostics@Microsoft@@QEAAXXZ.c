/*
 * XREFs of ?UpdateRealtimeDbLatency@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030EA8
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::CLatencyData::UpdateRealtimeDbLatency(LPCRITICAL_SECTION lpCriticalSection)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  char v3; // bl
  __int64 v4; // rbp
  __int64 v5; // rax
  double v6; // xmm6_8
  double v7; // xmm6_8

  v1 = lpCriticalSection + 4;
  EnterCriticalSection(lpCriticalSection + 4);
  v3 = BYTE1(lpCriticalSection[5].OwningThread);
  v4 = *(_QWORD *)&lpCriticalSection[5].LockCount;
  BYTE1(lpCriticalSection[5].OwningThread) = 0;
  LeaveCriticalSection(v1);
  if ( v3 )
  {
    v5 = GetTickCount64() - v4;
    v6 = (double)(int)v5;
    if ( v5 < 0 )
      v6 = v6 + 1.844674407370955e19;
    EnterCriticalSection(lpCriticalSection);
    v7 = v6 / 60000.0 + *(double *)&lpCriticalSection[2].OwningThread;
    ++lpCriticalSection[1].LockSemaphore;
    *(double *)&lpCriticalSection[2].OwningThread = v7;
    LeaveCriticalSection(lpCriticalSection);
  }
}
