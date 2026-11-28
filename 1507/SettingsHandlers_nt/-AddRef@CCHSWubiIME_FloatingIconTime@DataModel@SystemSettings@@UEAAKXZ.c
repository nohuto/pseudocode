/*
 * XREFs of ?AddRef@CCHSWubiIME_FloatingIconTime@DataModel@SystemSettings@@UEAAKXZ @ 0x180002BB0
 * Callers:
 *     ?QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180002A40 (-QueryInterface@CDataSetting@DataModel@SystemSettings@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x180012D00 (-AddRef@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180012D10 (-AddRef@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180012D20 (-AddRef@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 *     ?AddRef@COptionalFeaturesCancel@DataModel@SystemSettings@@W7EAAKXZ @ 0x180013CA0 (-AddRef@COptionalFeaturesCancel@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180013FF0 (-AddRef@CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180014000 (-AddRef@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 * Callees:
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x1800228F0 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime::AddRef(
        SystemSettings::DataModel::CCHSWubiIME_FloatingIconTime *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 7);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details::StrongReference *)(2 * v1 + 16));
}
