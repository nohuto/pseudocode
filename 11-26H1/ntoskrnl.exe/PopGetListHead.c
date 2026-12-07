/*
 * XREFs of PopGetListHead
 * Callers:
 *     PopFindPowerSettingConfiguration
 *     PopSetPowerSettingValue
 * Callees:
 *     PopStateIsSessionSpecific
 */

PVOID *__fastcall PopGetListHead(_QWORD *a1)
{
  _QWORD *v1; // r11
  __int64 v2; // rcx
  __int64 i; // rdx
  _QWORD *v5; // r10
  __int64 v6; // r8

  if ( !PopStateIsSessionSpecific(a1) )
  {
    return &PopPowerSettings;
  }
  v2 = 0LL;
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v5 = *(&PopSessionSpecificGuids + i);
    v6 = *v5 - *v1;
    if ( *v5 == *v1 )
    {
      v6 = v5[1] - v1[1];
    }
    if ( !v6 )
    {
      return (PVOID *)((char *)&PopSessionSpecificLists + 16 * (unsigned int)i);
    }
  }
  return (PVOID *)v2;
}
