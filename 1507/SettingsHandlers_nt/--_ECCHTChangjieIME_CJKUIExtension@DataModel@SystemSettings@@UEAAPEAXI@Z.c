/*
 * XREFs of ??_ECCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180130F20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ @ 0x18012CDD0 (--1CCHTChangjieIME_CJKUIExtension@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension *__fastcall SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension::`vector deleting destructor'(
        SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension *this,
        char a2)
{
  SystemSettings::DataModel::CCHTChangjieIME_CJKUIExtension::~CCHTChangjieIME_CJKUIExtension(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
