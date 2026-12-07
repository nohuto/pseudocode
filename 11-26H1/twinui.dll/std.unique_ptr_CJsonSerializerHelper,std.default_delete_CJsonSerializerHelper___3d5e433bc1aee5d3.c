/*
 * XREFs of ??$?4U?$default_delete@VCJsonSerializerHelper@@@std@@$0A@@?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z
 */

Windows::ApplicationModel::Contacts::Internal::JsonDeserializer **__fastcall std::unique_ptr<CJsonSerializerHelper>::operator=<std::default_delete<CJsonSerializerHelper>,0>(
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer **a1,
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer **a2)
{
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *v2; // rax
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *v4; // rdx

  v2 = *a2;
  *a2 = 0LL;
  v4 = *a1;
  *a1 = v2;
  if ( v4 )
  {
    std::default_delete<CJsonSerializerHelper>::operator()((__int64)a1, v4);
  }
  return a1;
}
