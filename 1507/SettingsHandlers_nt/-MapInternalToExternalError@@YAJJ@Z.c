/*
 * XREFs of ?MapInternalToExternalError@@YAJJ@Z @ 0x18024725C
 * Callers:
 *     ?GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJPEAK@Z @ 0x180247070 (-GetNotificationStatus@EEDBManager@@UEAAJU_GUID@@PEAW4EnrollmentLifecycleNotificationType@@PEAJP.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MapInternalToExternalError(int a1)
{
  int v1; // edx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = a1;
  if ( a1 >= 0 )
    return 0;
  v2 = ((a1 >> 16) & 0x1FFF) - 7;
  if ( !v2 )
  {
    v5 = v1;
    if ( (unsigned __int16)(v1 - 12001) <= 0xB9u )
      v5 = -2145910768;
    v1 = v5;
LABEL_12:
    if ( v1 < 0 )
      return (unsigned int)v1;
    return 0;
  }
  v3 = v2 - 17;
  if ( !v3 )
    goto LABEL_12;
  v4 = v3 - 1;
  if ( !v4 )
  {
    if ( (unsigned __int16)(v1 - 100) <= 0x1F4u )
      v1 = -2145910768;
    goto LABEL_12;
  }
  if ( v4 == 235 )
    goto LABEL_12;
  return (unsigned int)-2145910776;
}
