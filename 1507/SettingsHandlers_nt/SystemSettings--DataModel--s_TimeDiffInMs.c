/*
 * XREFs of SystemSettings::DataModel::s_TimeDiffInMs @ 0x1801A24FC
 * Callers:
 *     ??1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ @ 0x18019FDA8 (--1CFlightsMusProgressRing@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _lambda_0d6d751f3afdebb275c5c268434b1831_::operator() @ 0x18019FE6C (_lambda_0d6d751f3afdebb275c5c268434b1831_--operator().c)
 *     ?GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A0DE0 (-GetValue@CFlightsMusProgressRing@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::s_TimeDiffInMs(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx

  if ( a2 < a1 )
    v2 = -1LL;
  else
    v2 = a2 - a1;
  return v2 / 0x2710;
}
