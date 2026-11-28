/*
 * XREFs of ?get_IsEnabled@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800C6FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWin8DPIScalingChangePending@CDisplayDataSingleton@@QEAA_NXZ @ 0x1800BF988 (-IsWin8DPIScalingChangePending@CDisplayDataSingleton@@QEAA_NXZ.c)
 *     ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800C55B0 (-_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayDPIOverride::get_IsEnabled(
        SystemSettings::DataModel::DisplayDPIOverride *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v4; // si
  bool v5; // di
  CDisplayDataSingleton *v6; // rcx
  __int64 result; // rax

  SystemSettings::DataModel::DisplayDPIOverride::_Initialize(this, 0);
  v4 = 1;
  v5 = *((_QWORD *)this + 30) > 1uLL;
  if ( GetSystemMetrics(4096) && GetSystemMetrics(8198) )
    v5 = 0;
  if ( !v5 || byte_18037174A || CDisplayDataSingleton::IsWin8DPIScalingChangePending(v6) )
    v4 = 0;
  result = 0LL;
  *a2 = v4;
  return result;
}
