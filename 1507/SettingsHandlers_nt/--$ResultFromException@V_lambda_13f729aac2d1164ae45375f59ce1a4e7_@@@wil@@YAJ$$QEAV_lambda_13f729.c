/*
 * XREFs of ??$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@Z @ 0x1800ED0D0
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY01$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY01$$CBW4PayloadType@@@Z @ 0x1800ECDD4 (--$MakeAndInitialize@VCLanguageSpeechFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAP.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800ED304 (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013DBE0 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_13f729aac2d1164ae45375f59ce1a4e7_>(__int64 a1)
{
  wil *v2; // rcx
  int v4; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    std::wstring::assign(*(_QWORD *)a1 + 272LL, **(_QWORD **)(a1 + 8));
    std::wstring::assign(*(_QWORD *)a1 + 240LL, **(_QWORD **)(a1 + 16));
    std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
      &v4,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 24) + 8LL,
      *(_QWORD *)a1 + 304LL);
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(*(SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **)a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return 0LL;
}
