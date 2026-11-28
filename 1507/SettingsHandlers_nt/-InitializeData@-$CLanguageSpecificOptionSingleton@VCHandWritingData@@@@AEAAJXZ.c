/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x1800F7080
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800F3368 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8C3C (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCHandWritingData@@@?$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@@Z @ 0x1800ED3B4 (--$_Resetp@VCHandWritingData@@@-$shared_ptr@VCHandWritingData@@@std@@AEAAXPEAVCHandWritingData@@.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180120074 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 CLanguageSpecificOptionSingleton<CHandWritingData>::InitializeData()
{
  const unsigned __int16 *v0; // rcx
  int v1; // ebx
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CHandWritingData *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v0 = (const unsigned __int16 *)&qword_180372D60;
  if ( (unsigned __int64)qword_180372D78 >= 8 )
    v0 = qword_180372D60;
  v1 = CHandWritingData::CreateInstance(v0, &v5);
  if ( v1 >= 0 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_180372D50 + 1);
    xmmword_180372D50 = 0uLL;
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    *(_OWORD *)v4 = 0LL;
    std::shared_ptr<CHandWritingData>::_Resetp<CHandWritingData>((__int64)v4, v5);
    std::shared_ptr<CTextServicesData>::operator=(&xmmword_180372D50, (__int64 *)v4);
    if ( v4[1] )
      std::_Ref_count_base::_Decref(v4[1]);
  }
  return (unsigned int)v1;
}
