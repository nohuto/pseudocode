/*
 * XREFs of SepGetScopedPolicySid
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeComputeCreatorDeniedRights
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SepGetScopedPolicySid(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // rdx
  unsigned int i; // r8d

  v1 = 0;
  if ( a1 )
  {
LABEL_2:
    v2 = a1 + 8;
    for ( i = 0; i < *(unsigned __int16 *)(a1 + 4); ++i )
    {
      if ( i >= v1 && *(_BYTE *)v2 == 19 )
      {
        if ( !v2 )
        {
          return 0LL;
        }
        if ( (*(_BYTE *)(v2 + 1) & 8) != 0 )
        {
          v1 = i + 1;
          goto LABEL_2;
        }
        return v2 + 8;
      }
      v2 += *(unsigned __int16 *)(v2 + 2);
    }
  }
  return 0LL;
}
