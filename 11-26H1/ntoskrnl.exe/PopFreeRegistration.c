/*
 * XREFs of PopFreeRegistration
 * Callers:
 *     PopDispatchNotificationsToList
 *     PopFreeSessionState
 * Callees:
 *     ExFreePoolWithTag
 *     PopUnreferencePowerSetting
 *     ZwDeleteWnfStateName
 */

void __fastcall PopFreeRegistration(_WNF_STATE_NAME *P)
{
  __int64 i; // rdi
  _DWORD *v3; // rcx

  for ( i = 0LL; i != 3; ++i )
  {
    v3 = (_DWORD *)P[i + 8];
    if ( v3 )
    {
      PopUnreferencePowerSetting(v3);
    }
  }
  if ( P[7].Data[0] || P[7].Data[1] )
  {
    ZwDeleteWnfStateName(P + 7);
  }
  ExFreePoolWithTag(P, 'teSP');
}
