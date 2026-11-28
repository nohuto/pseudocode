/*
 * XREFs of ??_ECSlideshowAdvancedLink@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1800B99B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180027F7C (--1CActionSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CSlideshowAdvancedLink *__fastcall SystemSettings::Personalization::CSlideshowAdvancedLink::`vector deleting destructor'(
        SystemSettings::Personalization::CSlideshowAdvancedLink *this,
        char a2)
{
  SystemSettings::DataModel::CActionSetting::~CActionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
