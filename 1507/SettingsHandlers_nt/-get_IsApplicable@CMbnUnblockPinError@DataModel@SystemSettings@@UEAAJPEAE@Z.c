/*
 * XREFs of ?get_IsApplicable@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800841D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x180080BA0 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinError::get_IsApplicable(
        SystemSettings::DataModel::CMbnUnblockPinError *this,
        unsigned __int8 *a2)
{
  SystemSettings::DataModel::CMbnUnblockPinError::_Initialize((SystemSettings::DataModel::CMbnUnblockPinError *)((char *)this - 64));
  *a2 = *((_BYTE *)this + 184);
  return 0LL;
}
