/*
 * XREFs of ??_ECTextSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18001EB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDataSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18001E244 (--1CDataSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTextSizeSetting *__fastcall SystemSettings::DataModel::CTextSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CTextSizeSetting *this,
        char a2)
{
  void *v4; // rcx

  v4 = (void *)*((_QWORD *)this + 24);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 24) = 0LL;
  }
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
