/*
 * XREFs of ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 * Callers:
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     _lambda_022dc0825ba0e82c96e6b5e63268ae4b_::_lambda_invoker_cdecl_
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     _HMPheFromObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputDest::_UnlockedFromThread(CInputDest *this, __int64 a2, __int64 a3)
{
  bool v4; // zf
  __int64 v5; // rdx
  __int64 v6; // r8

  if ( !*((_DWORD *)this + 23) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1168);
  }
  if ( !*((_BYTE *)this + 112) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1169);
  }
  v4 = (*((_BYTE *)this + 112))-- == 1;
  if ( v4
    && ((*(_BYTE *)(HMPheFromObject(*((_DWORD **)this + 10), a2, a3) + 25) & 1) != 0
     || CInputDest::TestWindowFlag(this, 1152)
     || CInputDest::TestWindowFlag(this, 896)) )
  {
    CInputDest::~CInputDest(this, v5, v6);
  }
}
