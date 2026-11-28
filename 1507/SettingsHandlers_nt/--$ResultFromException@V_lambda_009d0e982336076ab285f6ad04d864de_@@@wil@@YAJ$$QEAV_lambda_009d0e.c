/*
 * XREFs of ??$ResultFromException@V_lambda_009d0e982336076ab285f6ad04d864de_@@@wil@@YAJ$$QEAV_lambda_009d0e982336076ab285f6ad04d864de_@@@Z @ 0x1800ED018
 * Callers:
 *     ??$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSearchingForFeaturesHandler@DataModel@SystemSettings@@AEAPEBG@Z @ 0x1800ECF10 (--$MakeAndInitialize@VCSearchingForFeaturesHandler@DataModel@SystemSettings@@V123@AEAPEBG@Detail.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180096EEC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall wil::ResultFromException<_lambda_009d0e982336076ab285f6ad04d864de_>(__int64 a1)
{
  wil *v1; // rcx

  try
  {
    std::wstring::assign(*(_QWORD *)a1 + 216LL, **(_QWORD **)(a1 + 8));
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v1);
  }
  return 0LL;
}
