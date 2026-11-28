/*
 * XREFs of ??_GCImagePicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B1780
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImagePicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B0F20 (--1CImagePicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CImagePicker *__fastcall SystemSettings::DataModel::CImagePicker::`scalar deleting destructor'(
        SystemSettings::DataModel::CImagePicker *this,
        char a2)
{
  SystemSettings::DataModel::CImagePicker::~CImagePicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
