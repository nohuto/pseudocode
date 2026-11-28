/*
 * XREFs of ??$ResultFromException@V_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@wil@@YAJ$$QEAV_lambda_b5d12a737d16d04ae92975bb8fa1ac62_@@@Z @ 0x1800ED268
 * Callers:
 *     ??$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V123@AEAPEBGAEAPEBGAEAY02$$CBW4PayloadType@@@Details@WRL@Microsoft@@YAJPEAPEAVCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAPEBG1AEAY02$$CBW4PayloadType@@@Z @ 0x1800ECC98 (--$MakeAndInitialize@VCLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@V1_ea_1800ECC98.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800ED304 (--$_Copy_impl@PEBW4PayloadType@@V-$back_insert_iterator@V-$vector@W4PayloadType@@V-$allocator@W4.c)
 *     ?UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ @ 0x18013DBE0 (-UpdatePayloadState@CLanguageFeaturesOnDemandHandler@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_b5d12a737d16d04ae92975bb8fa1ac62_>(__int64 a1)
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
      *(_QWORD *)(a1 + 24) + 12LL,
      *(_QWORD *)a1 + 304LL);
    SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler::UpdatePayloadState(*(SystemSettings::DataModel::CLanguageFeaturesOnDemandHandler **)a1);
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v2);
  }
  return 0LL;
}
