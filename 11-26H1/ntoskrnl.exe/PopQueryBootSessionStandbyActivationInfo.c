/*
 * XREFs of PopQueryBootSessionStandbyActivationInfo
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PpmQueryPlatformStateResidency
 */

__int64 __fastcall PopQueryBootSessionStandbyActivationInfo(__int64 a1)
{
  if ( !*((_QWORD *)&xmmword_140E67BA0 + 1) )
  {
    return 3221225474LL;
  }
  guard_dispatch_icall_no_overrides(a1 + 24, a1 + 16, a1);
  *(_QWORD *)(a1 + 8) = PpmQueryPlatformStateResidency(dword_140E27480);
  return 0LL;
}
