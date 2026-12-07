/*
 * XREFs of ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callers:
 *     ?AddProcessor@CPTPProcessorFactory@@SAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??0PTPEngineTraceProducer@@AEAA@PEAVIPTPEngine@@@Z
 *     ??0TPTHRESHOLDS@@QEAA@XZ
 *     ?BuildEnvironment@CPTPProcessor@@AEAAXQEAUtagHID_POINTER_DEVICE_INFO@@@Z
 *     ?SetEnvironment@PTPEngineTraceProducer@@UEAAJPEBUPTPEnvironment@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

__int64 __fastcall CPTPProcessor::InitState(CPTPProcessor *this, struct tagHID_POINTER_DEVICE_INFO *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rsi
  LARGE_INTEGER PerformanceCounter; // rbx
  PTPEngineTraceProducer *v7; // rax
  LARGE_INTEGER *v8; // rax

  v4 = Win32AllocPoolZInitImpl(256LL, 0xE70uLL, 1886679893LL);
  v5 = v4;
  if ( !v4 )
  {
    return 3221225495LL;
  }
  memset(v4 + 2, 0, 0xE60uLL);
  v5[1] = 0LL;
  *v5 = &CPTPEngine::`vftable';
  TPTHRESHOLDS::TPTHRESHOLDS((TPTHRESHOLDS *)(v5 + 422));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = (PTPEngineTraceProducer *)Win32AllocPoolZInitImpl(256LL, 0xD8uLL, 1886679893LL);
  if ( !v7 )
  {
    return 3221225495LL;
  }
  v8 = (LARGE_INTEGER *)PTPEngineTraceProducer::PTPEngineTraceProducer(v7, (struct IPTPEngine *)v5);
  if ( !v8 )
  {
    return 3221225495LL;
  }
  v8[26] = PerformanceCounter;
  *((_QWORD *)this + 69) = v8;
  v8[4].QuadPart = ((unsigned __int64)this + 168) & -(__int64)(this != 0LL);
  CPTPProcessor::BuildEnvironment(this, a2);
  PTPEngineTraceProducer::SetEnvironment(*((PTPEngineTraceProducer **)this + 69), (CPTPProcessor *)((char *)this + 560));
  return 0LL;
}
