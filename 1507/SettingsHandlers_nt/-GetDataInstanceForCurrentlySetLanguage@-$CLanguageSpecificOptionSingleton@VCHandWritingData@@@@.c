/*
 * XREFs of ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3788
 * Callers:
 *     ?HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x1800F66D0 (-HandleNotification@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@UEAAXULangu.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000ADC0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8C3C (--4-$shared_ptr@VCTextServicesData@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z @ 0x1800ED610 (--0-$shared_ptr@VCHandWritingData@@@std@@QEAA@$$T@Z.c)
 *     ??4?$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800F0954 (--4-$shared_ptr@VCHandWritingData@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?EnsureDataInstanceIsUpToDate@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@Z @ 0x1800F3368 (-EnsureDataInstanceIsUpToDate@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJPEBG@.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
        __int64 a1,
        _QWORD *a2)
{
  std::_Ref_count_base *v3; // rcx
  unsigned __int16 **v4; // rdx
  int IsUpToDate; // ebx
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v8; // [rsp+28h] [rbp-10h]

  std::shared_ptr<CHandWritingData>::shared_ptr<CHandWritingData>(&v7);
  std::shared_ptr<CTextServicesData>::operator=(a2, &v7);
  v3 = v8;
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v4 = &qword_180372D60;
  if ( (unsigned __int64)qword_180372D78 >= 8 )
    v4 = (unsigned __int16 **)qword_180372D60;
  IsUpToDate = CLanguageSpecificOptionSingleton<CHandWritingData>::EnsureDataInstanceIsUpToDate(
                 (struct _WNF_STATE_NAME)v3,
                 (__int64)v4);
  if ( IsUpToDate >= 0 )
    std::shared_ptr<CHandWritingData>::operator=((__int64)a2, (__int64 *)&xmmword_180372D50);
  return (unsigned int)IsUpToDate;
}
