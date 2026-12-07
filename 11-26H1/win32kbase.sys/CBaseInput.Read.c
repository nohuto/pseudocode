/*
 * XREFs of ?Read@CBaseInput@@QEAAJXZ
 * Callers:
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 *     PerfomInitialReadInputExplicitly
 *     PerfomInitialReadInputOnSharedThread
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMReadInput
 */

__int64 __fastcall CBaseInput::Read(CBaseInput *this)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)this + 37);
  if ( !v1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 997);
  }
  return RIMReadInput(
           *((char **)this + 1),
           (__int64)this + 64,
           *((unsigned int *)this + 14),
           v1,
           0,
           (__int64)this + 48,
           (__int64)this + 24,
           (__int64)this + 32);
}
