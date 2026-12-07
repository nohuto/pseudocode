/*
 * XREFs of EQoSProcessPolicyChangeNotification
 * Callers:
 *     EQoSDispatchIoctl
 *     EQoSHiveLoadTryPolicyChange
 * Callees:
 *     EQoSHkeUpdateLayerRegistration
 *     EQoSpPolicyValidateTranslationTable
 *     EQoSpProcessPolicyChange
 *     EQoSpReportUrlApplicationCollision
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(unsigned int *a1, unsigned int a2)
{
  void *v4; // rdi
  __int64 v5; // r8
  int v6; // r9d
  unsigned int v7; // edx
  unsigned int v8; // ebx
  __int64 v9; // rcx

  if ( a2 < 0x14 || *a1 > 1 || (a1[1] & 3) == 0 || (a1[1] & 0xFFFFFFFC) != 0 || (a1[1] & 3) == 3 )
  {
    return 3221225485LL;
  }
  if ( *a1 != 1 )
  {
    if ( a2 < 0x20 )
    {
      return 3221225485LL;
    }
    if ( !RtlValidSid(a1 + 5) )
    {
      return 3221225485LL;
    }
    v7 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < v7 )
    {
      return 3221225485LL;
    }
    if ( a1[4] )
    {
      if ( !EQoSpPolicyValidateTranslationTable(a1, v7, a2) )
      {
        return 3221225485LL;
      }
      v6 = a1[2];
      v5 = (__int64)a1 + a1[3];
    }
    else
    {
      if ( a2 != v7 )
      {
        return 3221225485LL;
      }
      v5 = 0LL;
      v6 = 0;
    }
    v4 = a1 + 5;
    goto LABEL_20;
  }
  v4 = 0LL;
  if ( a1[4] )
  {
    if ( EQoSpPolicyValidateTranslationTable(a1, 20, a2) )
    {
      v6 = a1[2];
      v5 = (__int64)a1 + a1[3];
      goto LABEL_20;
    }
  }
  else if ( a2 == 20 )
  {
    v5 = 0LL;
    v6 = 0;
LABEL_20:
    v8 = EQoSpProcessPolicyChange(v4, a1[1], v5, v6);
    EQoSHkeUpdateLayerRegistration();
    EQoSpReportUrlApplicationCollision(v9);
    return v8;
  }
  return 3221225485LL;
}
