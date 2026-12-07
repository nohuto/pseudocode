/*
 * XREFs of ?ComputeAndDeliverMouseButtons@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CButtonEvent@CMouseProcessor@@QEAA@W4ButtonNumber@@W4ButtonState@1@W4ButtonStateSpecialization@1@PEBVCMouseEvent@1@@Z
 *     ?_EnforceMouseProducerForegroundAccess@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@W4ForegroundAccessFailureAction@1@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     _guard_dispatch_icall
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::ComputeAndDeliverMouseButtons(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int i; // ebp
  int v9; // r9d
  _BYTE v10[48]; // [rsp+30h] [rbp-58h] BYREF

  v4 = (**(__int64 (__fastcall ***)(const struct CMouseProcessor::CMouseEvent *))a2)(a2) & 0xF3FF;
  if ( !v4 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4054);
  }
  v5 = 1;
  for ( i = (*(unsigned __int16 (__fastcall **)(const struct CMouseProcessor::CMouseEvent *))(*(_QWORD *)a2 + 8LL))(a2);
        v4;
        i >>= 2 )
  {
    if ( (v4 & 3) != 0 )
    {
      if ( (v4 & 1) != 0 )
      {
        if ( !*(_DWORD *)(W32GetUserSessionState(v7, v6) + 17280) || (v9 = 1, (i & 1) == 0) )
        {
          v9 = 0;
        }
        CMouseProcessor::CButtonEvent::CButtonEvent((__int64)v10, v5, 1LL, v9, (__int64)a2);
        CMouseProcessor::ProcessMouseButton(this, (const struct CMouseProcessor::CButtonEvent *)v10);
      }
      if ( (v4 & 2) != 0 )
      {
        CMouseProcessor::CButtonEvent::CButtonEvent((__int64)v10, v5, 2LL, 0, (__int64)a2);
        CMouseProcessor::ProcessMouseButton(this, (const struct CMouseProcessor::CButtonEvent *)v10);
      }
      v7 = *((_QWORD *)a2 + 1);
      if ( (*(_DWORD *)(v7 + 128) & 1) == 0
        && *(_DWORD *)(v7 + 124) != 1
        && !CMouseProcessor::_EnforceMouseProducerForegroundAccess(v7, a2, 0) )
      {
        break;
      }
    }
    v5 *= 2;
    v4 >>= 2;
  }
}
