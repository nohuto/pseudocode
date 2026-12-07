/*
 * XREFs of ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 * Callers:
 *     ?ProcessInput@CMouseProcessor@@QEAA?AW4InputProcessingResult@@PEAUDEVICEINFO@@PEAU_MOUSE_INPUT_DATA@@K_N@Z
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CallInterceptor@Mouse@InputTraceLogging@@SAX_K@Z
 *     ?CallInterceptor@MouseInterceptState@CMouseProcessor@@QEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEBU_MouseInterceptorData@@PEAU_MouseProcessorData@@@Z
 *     ?HandleInterception@Mouse@InputTraceLogging@@SAX_KW4_MOUSE_INTERCEPTION_RESULT@@AEBU_MouseProcessorData@@@Z
 *     ?Interceptor_UpdateInputReport@MouseInputDataEx@CMouseProcessor@@QEAAXAEBU_MouseProcessorData@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ApiSetEdtionGetInputDesktopId
 */

__int64 __fastcall CMouseProcessor::HandleMouseInterceptWorker(CMouseProcessor *a1, __int64 *a2)
{
  __int64 v3; // rbx
  __int64 v5; // rcx
  char v6; // di
  int v7; // esi
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int128 v11; // [rsp+20h] [rbp-50h] BYREF
  int v12; // [rsp+30h] [rbp-40h]
  __int128 v13[3]; // [rsp+38h] [rbp-38h] BYREF

  v3 = (__int64)a1 + 4424;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v3, 0);
  if ( *(_BYTE *)(v3 + 8) && *(_QWORD *)(v3 + 16) == ApiSetEdtionGetInputDesktopId(v5) )
  {
    v7 = *(_DWORD *)(v3 + 12);
    v6 = 1;
  }
  else
  {
    v6 = 0;
    LOBYTE(v7) = 0;
  }
  ExReleasePushLockSharedEx((PULONG_PTR)v3, 0);
  KeLeaveCriticalRegion();
  if ( !v6 )
  {
    return 0LL;
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 8) )
  {
    LOBYTE(v7) = -2;
  }
  LOBYTE(v9) = v7 & 1;
  memset(v13, 0, sizeof(v13));
  CMouseProcessor::PrepareDataForIntercept(
    a1,
    (const struct CMouseProcessor::MouseInputDataEx *)a2,
    v9,
    (struct _MouseInterceptorData *)v13);
  InputTraceLogging::Mouse::CallInterceptor();
  v12 = 0;
  v11 = 0LL;
  v10 = CMouseProcessor::MouseInterceptState::CallInterceptor(v3, v13, (unsigned int *)&v11);
  InputTraceLogging::Mouse::HandleInterception(a2[7], v10, (__int64)&v11);
  if ( v10 == 2 )
  {
    v12 &= 0x76u;
    CMouseProcessor::MouseInputDataEx::Interceptor_UpdateInputReport(
      (CMouseProcessor::MouseInputDataEx *)a2,
      (const struct _MouseProcessorData *)&v11);
  }
  return v10;
}
