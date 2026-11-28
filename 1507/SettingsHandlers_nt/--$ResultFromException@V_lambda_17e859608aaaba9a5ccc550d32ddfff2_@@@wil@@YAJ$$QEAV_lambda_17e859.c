/*
 * XREFs of ??$ResultFromException@V_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@wil@@YAJ$$QEAV_lambda_17e859608aaaba9a5ccc550d32ddfff2_@@@Z @ 0x18013CA00
 * Callers:
 *     ?HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x18013D3C0 (-HandleNotification@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@UEAAXULanguageFea.c)
 * Callees:
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013DBE0 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_17e859608aaaba9a5ccc550d32ddfff2_>(
        SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **a1)
{
  wil *v1; // rcx

  try
  {
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(*a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
