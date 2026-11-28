/*
 * XREFs of EQoSProcessPolicyChangeNotification @ 0x1C01E8EE0
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C014DB68 (EQoSDispatchIoctl.c)
 * Callees:
 *     EQoSHkeUpdateLayerRegistration @ 0x1C00A4E90 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSpProcessPolicyChange @ 0x1C014FC40 (EQoSpProcessPolicyChange.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1C014FEA4 (EQoSpReportUrlApplicationCollision.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x1C01E8FF8 (EQoSpPolicyValidateTranslationTable.c)
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(int *a1, unsigned int a2)
{
  int v4; // edx
  int v5; // r8d
  bool v6; // cl
  int v7; // r8d
  void *v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebx

  if ( a2 < 0x14 )
    return 3221225485LL;
  v4 = *a1;
  if ( (unsigned int)*a1 > 1 )
    return 3221225485LL;
  v5 = a1[1];
  v6 = (v5 & 0xFFFFFFFC) == 0;
  v7 = v5 & 3;
  if ( !v6 || v7 == 0 || v7 == 3 )
    return 3221225485LL;
  if ( v4 != 1 )
  {
    if ( a2 < 0x20 )
      return 3221225485LL;
    if ( !RtlValidSid(a1 + 5) )
      return 3221225485LL;
    v9 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < (unsigned int)v9 )
      return 3221225485LL;
    if ( a1[4] )
    {
      if ( !(unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, v9, a2) )
        return 3221225485LL;
    }
    else if ( a2 != (_DWORD)v9 )
    {
      return 3221225485LL;
    }
    v8 = a1 + 5;
    goto LABEL_19;
  }
  if ( a1[4] )
  {
    if ( (unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, 20LL, a2) )
    {
LABEL_10:
      v8 = 0LL;
LABEL_19:
      v10 = EQoSpProcessPolicyChange(v8, a1[1]);
      EQoSHkeUpdateLayerRegistration();
      EQoSpReportUrlApplicationCollision();
      return v10;
    }
  }
  else if ( a2 == 20 )
  {
    goto LABEL_10;
  }
  return 3221225485LL;
}
