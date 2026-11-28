/*
 * XREFs of ??0?$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z @ 0x1800ED610
 * Callers:
 *     ??0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ @ 0x1800ED8E0 (--0CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageHandWritingModeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDA04 (--0CLanguageHandWritingModeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDB84 (--0CLanguageHandWritingRecognizeItalicsSupport@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@QEAA@XZ @ 0x1800EDCA8 (--0CLanguageHandWritingRecognizeRareCharacters@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3614 (-GetDataInstance@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEBGPEAV-$shared_p.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3788 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 * Callees:
 *     ??$_Resetp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@@Z @ 0x1800ED3B4 (--$_Resetp@VCHandWritingData@@@-$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@.c)
 */

_QWORD *__fastcall std::shared_ptr<CHandWritingData>::shared_ptr<CHandWritingData>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<CHandWritingData>::_Resetp<CHandWritingData>((__int64)a1, 0LL);
  return a1;
}
