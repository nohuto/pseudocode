/*
 * XREFs of ?ModifiableInputSpace@Iter@CInputConfig@@QEAAPEAUCInputSpace@@XZ
 * Callers:
 *     ?_FindDefaultInputSpace@CInputConfig@@AEAAXXZ
 * Callees:
 *     ?LockExclusivelyHeld@CInputConfig@@SA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

struct CInputSpace *__fastcall CInputConfig::Iter::ModifiableInputSpace(
        CInputConfig::Iter *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8

  v4 = 0LL;
  if ( !CInputConfig::LockExclusivelyHeld((__int64)this, a2, a3) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 390);
  }
  v5 = *((_QWORD *)this + 2);
  if ( v5 != *((_QWORD *)this + 1) )
  {
    return (struct CInputSpace *)(v5 + 16);
  }
  return (struct CInputSpace *)v4;
}
