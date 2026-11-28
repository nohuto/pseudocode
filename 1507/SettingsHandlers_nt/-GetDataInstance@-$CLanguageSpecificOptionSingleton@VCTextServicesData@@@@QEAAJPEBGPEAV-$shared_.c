/*
 * XREFs of ?GetDataInstance@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@QEAAJPEBGPEAV?$shared_ptr@VCTextServicesData@@@std@@@Z @ 0x1800F3720
 * Callers:
 *     ?CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800F27E0 (-CreateInstance@CLanguageSpellCheckerOptionsCollectionSetting@DataModel@SystemSettings@@SAJPEBGP.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8C3C (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$shared_ptr@VCTextServicesData@@@std@@QEAA@$$T@Z @ 0x1800ED660 (--0-$shared_ptr@VCTextServicesData@@@std@@QEAA@$$T@Z.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F0954 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG@Z @ 0x1800F3530 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@AEAAJPEBG.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::GetDataInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  std::_Ref_count_base *v5; // rcx
  int IsUpToDate; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-10h]

  std::shared_ptr<CTextServicesData>::shared_ptr<CTextServicesData>(&v8);
  std::shared_ptr<CTextServicesData>::operator=(a3, &v8);
  v5 = v9;
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  IsUpToDate = CLanguageSpecificOptionSingleton<CTextServicesData>::EnsureDataInstanceIsUpToDate(
                 (struct _WNF_STATE_NAME)v5,
                 a2);
  if ( IsUpToDate >= 0 )
    std::shared_ptr<CHandWritingData>::operator=((__int64)a3, (__int64 *)&xmmword_180372E40);
  return (unsigned int)IsUpToDate;
}
