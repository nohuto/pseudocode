/*
 * XREFs of ?GetNextPointerId@CTouchProcessor@@AEAAGXZ
 * Callers:
 *     ?CreateNode@CTouchProcessor@@AEAAPEAUCInputPointerNode@@GKIG@Z
 * Callees:
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::GetNextPointerId(PERESOURCE *this)
{
  unsigned __int16 v2; // di

  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8800);
  }
  v2 = *((_WORD *)this + 48);
  if ( !v2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8812);
  }
  if ( ++*((_WORD *)this + 48) < 2u )
  {
    *((_WORD *)this + 48) = 2;
  }
  return v2;
}
