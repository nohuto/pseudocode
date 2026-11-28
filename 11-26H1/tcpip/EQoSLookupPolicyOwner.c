/*
 * XREFs of EQoSLookupPolicyOwner @ 0x1401802EC
 * Callers:
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     UQoSAttachClient @ 0x140182510 (UQoSAttachClient.c)
 * Callees:
 *     Feature_330298681__private_IsEnabledDeviceUsageNoInline @ 0x1401821CC (Feature_330298681__private_IsEnabledDeviceUsageNoInline.c)
 */

__int64 __fastcall EQoSLookupPolicyOwner(_DWORD *a1)
{
  __int64 i; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  signed __int32 v4; // eax

  for ( i = EQoSpPolicyOwnerCacheList; ; i = *(_QWORD *)i )
  {
    if ( (__int64 *)i == &EQoSpPolicyOwnerCacheList )
      return 0LL;
    if ( *(_DWORD *)(i + 20) == *a1
      && *(_DWORD *)(i + 24) == a1[1]
      && *(_DWORD *)(i + 28) == a1[2]
      && *(_DWORD *)(i + 32) == a1[3] )
    {
      break;
    }
LABEL_13:
    ;
  }
  if ( (Feature_330298681__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_330298681__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_330298681__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    while ( 1 )
    {
      v4 = *(_DWORD *)(i + 16);
      if ( v4 <= 0 )
        break;
      if ( v4 == _InterlockedCompareExchange((volatile signed __int32 *)(i + 16), v4 + 1, v4) )
        return i;
    }
    goto LABEL_13;
  }
  _InterlockedIncrement((volatile signed __int32 *)(i + 16));
  return i;
}
