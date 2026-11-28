/*
 * XREFs of EQoSProcessPolicyChangeNotification @ 0x14025BADC
 * Callers:
 *     EQoSDispatchIoctl @ 0x14017F210 (EQoSDispatchIoctl.c)
 *     EQoSHiveLoadTryPolicyChange @ 0x14025B520 (EQoSHiveLoadTryPolicyChange.c)
 * Callees:
 *     EQoSpProcessPolicyChange @ 0x1401516F0 (EQoSpProcessPolicyChange.c)
 *     EQoSpReportUrlApplicationCollision @ 0x1401817A8 (EQoSpReportUrlApplicationCollision.c)
 *     EQoSHkeUpdateLayerRegistration @ 0x140184F3C (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSpPolicyValidateTranslationTable @ 0x14025BBFC (EQoSpPolicyValidateTranslationTable.c)
 */

__int64 __fastcall EQoSProcessPolicyChangeNotification(_DWORD *a1, unsigned int a2)
{
  void *v4; // rdi
  __int64 v5; // rdx
  unsigned int v6; // ebx

  if ( a2 < 0x14 || *a1 > 1u || (a1[1] & 3) == 0 || (a1[1] & 0xFFFFFFFC) != 0 || (a1[1] & 3) == 3 )
    return 3221225485LL;
  if ( *a1 != 1 )
  {
    if ( a2 < 0x20 )
      return 3221225485LL;
    if ( !RtlValidSid(a1 + 5) )
      return 3221225485LL;
    v5 = RtlLengthSid(a1 + 5) + 20;
    if ( a2 < (unsigned int)v5 )
      return 3221225485LL;
    if ( a1[4] )
    {
      if ( !(unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, v5, a2) )
        return 3221225485LL;
    }
    else if ( a2 != (_DWORD)v5 )
    {
      return 3221225485LL;
    }
    v4 = a1 + 5;
LABEL_19:
    v6 = EQoSpProcessPolicyChange(v4, a1[1]);
    EQoSHkeUpdateLayerRegistration();
    EQoSpReportUrlApplicationCollision();
    return v6;
  }
  v4 = 0LL;
  if ( a1[4] )
  {
    if ( (unsigned __int8)EQoSpPolicyValidateTranslationTable(a1, 20LL, a2) )
      goto LABEL_19;
  }
  else if ( a2 == 20 )
  {
    goto LABEL_19;
  }
  return 3221225485LL;
}
