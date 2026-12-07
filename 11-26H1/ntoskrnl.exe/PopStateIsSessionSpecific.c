/*
 * XREFs of PopStateIsSessionSpecific
 * Callers:
 *     PopFindPowerSettingConfiguration
 *     PopGetListHead
 *     PopGetSettingNotificationName
 *     PopSetNewPolicyValue
 *     PopSetPowerSettingValue
 *     PoRegisterPowerSettingCallback
 * Callees:
 *     <none>
 */

char __fastcall PopStateIsSessionSpecific(_QWORD *a1)
{
  char v1; // r8
  __int64 i; // rdx
  _QWORD *v4; // r10
  __int64 v5; // rcx

  v1 = 0;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v4 = *(&PopSessionSpecificGuids + i);
    v5 = *v4 - *a1;
    if ( *v4 == *a1 )
    {
      v5 = v4[1] - a1[1];
    }
    if ( !v5 )
    {
      return 1;
    }
  }
  return v1;
}
