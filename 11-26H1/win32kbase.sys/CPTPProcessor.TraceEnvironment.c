/*
 * XREFs of ?TraceEnvironment@CPTPProcessor@@SAXXZ
 * Callers:
 *     _lambda_f6639040149d830ab05feaa79928b51c_::operator()
 * Callees:
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?TraceEnvironment@PTPEngineTraceProducer@@AEAAXPEBUPTPEnvironment@@@Z
 *     _tlgKeywordOn
 */

void __fastcall CPTPProcessor::TraceEnvironment(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 i; // rdi
  struct CPTPProcessor *Processor; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17880)
    && *(_BYTE *)(W32GetUserSessionState(v3, v2) + 3072)
    && dword_1402ABF20
    && tlgKeywordOn((__int64)&dword_1402ABF20, 1LL) )
  {
    v6 = *(unsigned __int64 **)(*(_QWORD *)(W32GetUserSessionState(v5, v4) + 17880) + 1232LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v6, 0);
    for ( i = **(_QWORD **)(*(_QWORD *)(W32GetUserSessionState(v8, v7) + 17880) + 1240LL); i; i = *(_QWORD *)(i + 56) )
    {
      if ( (*(_DWORD *)(i + 184) & 0x80u) != 0 && *(_DWORD *)(*(_QWORD *)(i + 480) + 24LL) == 7 )
      {
        Processor = CPTPProcessorFactory::GetProcessor((struct DEVICEINFO *)i);
        PTPEngineTraceProducer::TraceEnvironment(
          *((PTPEngineTraceProducer **)Processor + 69),
          (const struct PTPEnvironment *)(*((_QWORD *)Processor + 69) + 40LL));
      }
    }
    ExReleasePushLockSharedEx(v6, 0);
    KeLeaveCriticalRegion();
  }
}
