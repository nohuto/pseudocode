/*
 * XREFs of ?GetBrightness@CDisplayDataSingleton@@QEAAKXZ @ 0x1800BB5AC
 * Callers:
 *     ?GetNamedValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BB670 (-GetNamedValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 *     ?GetValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BC430 (-GetValue@CDisplayBrightness@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayDataSingleton::GetBrightness(CDisplayDataSingleton *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( qword_180371798 )
    return *((unsigned __int8 *)qword_180371798 + 1);
  return result;
}
