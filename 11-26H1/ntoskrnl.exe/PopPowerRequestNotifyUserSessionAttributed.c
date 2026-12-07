/*
 * XREFs of PopPowerRequestNotifyUserSessionAttributed
 * Callers:
 *     PopPowerInformationInternal
 * Callees:
 *     Feature_2113825080__private_IsEnabledDeviceUsageNoInline
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopReleaseRwLock
 *     TtmIsEnabled
 *     TtmNotifySessionPowerRequestPresent
 */

LONG_PTR __fastcall PopPowerRequestNotifyUserSessionAttributed(int a1, PVOID a2, void *a3)
{
  PVOID *v4; // rdi
  char v5; // si
  PVOID *i; // rbx
  LONG_PTR result; // rax
  int v10; // [rsp+28h] [rbp-50h]

  v4 = 0LL;
  v5 = 0;
  PopAcquirePowerRequestPushLock(1);
  for ( i = (PVOID *)PopPowerRequestObjectList; i != &PopPowerRequestObjectList; i = (PVOID *)*i )
  {
    v4 = i;
    if ( *((_DWORD *)i + 26) == a1 && i[14] == a2 )
    {
      if ( !(unsigned int)Feature_2113825080__private_IsEnabledDeviceUsageNoInline()
        || ObReferenceObjectSafeWithTag(i, 'rPoP') )
      {
        i[15] = a3;
        v5 = 1;
      }
      else
      {
        v4 = 0LL;
      }
      break;
    }
  }
  PopReleaseRwLock((signed __int64 *)&PopPowerRequestLock);
  if ( v5 && TtmIsEnabled() )
  {
    TtmNotifySessionPowerRequestPresent(
      *((_DWORD *)v4 + 4),
      *((_DWORD *)v4 + 9),
      *((_DWORD *)v4 + 26),
      (__int64)v4[14],
      (__int64)v4[15],
      v10,
      1);
  }
  result = Feature_2113825080__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( v5 )
    {
      return ObfDereferenceObjectWithTag(v4, 'rPoP');
    }
  }
  return result;
}
