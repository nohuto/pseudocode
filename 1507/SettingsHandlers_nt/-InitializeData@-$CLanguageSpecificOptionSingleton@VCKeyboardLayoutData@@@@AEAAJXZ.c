/*
 * XREFs of ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ @ 0x1800F7120
 * Callers:
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPEBG@Z @ 0x1800F344C (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJPE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8C3C (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Resetp@VCKeyboardLayoutData@@@?$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLayoutData@@@Z @ 0x1800ED440 (--$_Resetp@VCKeyboardLayoutData@@@-$shared_ptr@VCKeyboardLayoutData@@@std@@AEAAXPEAVCKeyboardLay.c)
 *     ?CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z @ 0x180121858 (-CreateInstance@CKeyboardLayoutData@@SAJPEBGPEAPEAV1@@Z.c)
 */

__int64 CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::InitializeData()
{
  const unsigned __int16 *v0; // rcx
  int v1; // ebx
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v4[2]; // [rsp+20h] [rbp-18h] BYREF
  struct CKeyboardLayoutData *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  v0 = (const unsigned __int16 *)&qword_180372F40;
  if ( (unsigned __int64)qword_180372F58 >= 8 )
    v0 = qword_180372F40;
  v1 = CKeyboardLayoutData::CreateInstance(v0, &v5);
  if ( v1 >= 0 )
  {
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_180372F30 + 1);
    xmmword_180372F30 = 0uLL;
    if ( v2 )
      std::_Ref_count_base::_Decref(v2);
    *(_OWORD *)v4 = 0LL;
    std::shared_ptr<CKeyboardLayoutData>::_Resetp<CKeyboardLayoutData>((__int64)v4, v5);
    std::shared_ptr<CTextServicesData>::operator=(&xmmword_180372F30, (__int64 *)v4);
    if ( v4[1] )
      std::_Ref_count_base::_Decref(v4[1]);
  }
  return (unsigned int)v1;
}
