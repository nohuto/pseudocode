/*
 * XREFs of ?Fire@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030A94
 * Callers:
 *     ?UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800610EC (-UploaderThreadProc@CAsimovUploader@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ @ 0x180030B64 (-WriteCurrentStateToRegistry@CLatencyData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z @ 0x180063A6C (-TryAddLatencyData@CAsimovUploader@Diagnostics@Microsoft@@SAJ_JAEBULatencyDataCounters@23@@Z.c)
 *     memset_0 @ 0x1800DE072 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CLatencyData::Fire(LPCRITICAL_SECTION lpCriticalSection)
{
  _FILETIME FileTimeAsULL; // rax
  _OWORD v3[4]; // [rsp+40h] [rbp-48h] BYREF

  if ( (PRTL_CRITICAL_SECTION_DEBUG)(*(_QWORD *)&Microsoft::Diagnostics::Utils::GetFileTimeAsULL()
                                   - *(_QWORD *)&lpCriticalSection[1].LockCount) > lpCriticalSection[1].DebugInfo )
  {
    EnterCriticalSection(lpCriticalSection);
    v3[0] = *(_OWORD *)&lpCriticalSection[1].OwningThread;
    v3[1] = *(_OWORD *)&lpCriticalSection[1].SpinCount;
    v3[2] = *(_OWORD *)&lpCriticalSection[2].LockCount;
    v3[3] = *(_OWORD *)&lpCriticalSection[2].LockSemaphore;
    LeaveCriticalSection(lpCriticalSection);
    FileTimeAsULL = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
    if ( (int)Microsoft::Diagnostics::CAsimovUploader::TryAddLatencyData(
                *(_QWORD *)&FileTimeAsULL,
                (const struct Microsoft::Diagnostics::LatencyDataCounters *)v3) >= 0 )
    {
      *(_FILETIME *)&lpCriticalSection[1].LockCount = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
      EnterCriticalSection(lpCriticalSection);
      memset_0(&lpCriticalSection[1].OwningThread, 0, 0x40uLL);
      Microsoft::Diagnostics::CLatencyData::WriteCurrentStateToRegistry((Microsoft::Diagnostics::CLatencyData *)lpCriticalSection);
      LeaveCriticalSection(lpCriticalSection);
    }
  }
}
