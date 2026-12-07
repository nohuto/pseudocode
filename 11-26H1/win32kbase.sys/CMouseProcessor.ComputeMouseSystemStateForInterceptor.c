/*
 * XREFs of ?ComputeMouseSystemStateForInterceptor@CMouseProcessor@@AEBA?AW4_INTERCEPTOR_MOUSE_SYSTEM_STATE@@AEBVMouseInputDataEx@1@@Z
 * Callers:
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callees:
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     _anonymous_namespace_::IsMouseButtonSwapped
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::ComputeMouseSystemStateForInterceptor(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  unsigned __int16 v4; // bx
  __int64 v5; // rdx
  __int64 v6; // r8
  unsigned int v7; // esi

  v3 = 0;
  v4 = *(_WORD *)(a2 + 4) & 0xF;
  if ( v4 && !CMouseProcessor::MouseInputDataEx::TestProcessingOption(a2, 1024) )
  {
    if ( (v4 & 3) != 0 )
    {
      v7 = 1;
    }
    else
    {
      v4 >>= 2;
      v7 = 2;
      if ( !v4 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 7302);
      }
    }
    LOBYTE(v5) = (v4 & 2) != 0;
    if ( anonymous_namespace_::IsMouseButtonSwapped(v7, v5, v6) )
    {
      v3 = 1;
    }
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 4416), 1, 1) )
  {
    v3 |= 2u;
  }
  return v3;
}
