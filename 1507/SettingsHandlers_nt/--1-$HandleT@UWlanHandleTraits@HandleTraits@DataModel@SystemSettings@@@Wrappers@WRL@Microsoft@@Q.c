/*
 * XREFs of ??1?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180087D0C
 * Callers:
 *     _SystemSettings::DataModel::CWifiProfileHelper::ForgetProfile_::_1_::dtor$2 @ 0x18008C3C5 (_SystemSettings--DataModel--CWifiProfileHelper--ForgetProfile_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::_QuerySingleProfile_::_1_::dtor$2 @ 0x180095736 (_SystemSettings--DataModel--CWifiProfileHelper--_QuerySingleProfile_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CWifiProfileHelper::_ReadInProfileList_::_1_::dtor$2 @ 0x180096077 (_SystemSettings--DataModel--CWifiProfileHelper--_ReadInProfileList_--_1_--dtor$2.c)
 * Callees:
 *     ?InternalClose@?$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1800900E0 (-InternalClose@-$HandleT@UWlanHandleTraits@HandleTraits@DataModel@SystemSettings@@@Wrappers@WRL@.c)
 */

void **__fastcall Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::~HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>(
        _QWORD *a1)
{
  bool v1; // zf
  void **result; // rax
  int LastError; // eax

  v1 = a1[1] == 0LL;
  result = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::`vftable';
  if ( !v1 )
  {
    result = (void **)Microsoft::WRL::Wrappers::HandleT<SystemSettings::DataModel::HandleTraits::WlanHandleTraits>::InternalClose();
    if ( !(_BYTE)result )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    a1[1] = 0LL;
  }
  return result;
}
