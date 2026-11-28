/*
 * XREFs of ?get_IsApplicable@CNetShowEstimatedData@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B670
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x18006AEB4 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetShowEstimatedData::get_IsApplicable(
        SystemSettings::DataModel::CNetShowEstimatedData *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 184) )
    SystemSettings::DataModel::CNetShowEstimatedData::_Initialize((SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this - 32));
  *a2 = *((_BYTE *)this + 185);
  return 0LL;
}
