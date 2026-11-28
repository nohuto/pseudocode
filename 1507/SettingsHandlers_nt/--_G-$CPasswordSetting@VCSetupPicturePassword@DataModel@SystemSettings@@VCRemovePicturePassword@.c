/*
 * XREFs of ??_G?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BDB90
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC128 (--1-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 */

SystemSettings::DataModel::CCollectionSetting *__fastcall SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::`scalar deleting destructor'(
        SystemSettings::DataModel::CCollectionSetting *a1,
        char a2)
{
  SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::~CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
