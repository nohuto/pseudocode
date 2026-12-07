/*
 * XREFs of ?GetNextRootPointerId@CTouchProcessor@@AEAAGXZ
 * Callers:
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetNextRootPointerId(PERESOURCE *this)
{
  unsigned __int16 v2; // di
  unsigned __int16 v3; // cx

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8832);
  }
  v2 = *((_WORD *)this + 48);
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8838);
  }
  v3 = (*((_WORD *)this + 48) + 1) & 0x3FFF;
  *((_WORD *)this + 48) = v3;
  if ( v3 < 2u )
  {
    *((_WORD *)this + 48) = 2;
  }
  return v2;
}
