/*
 * XREFs of ?get_IsEnabled@CActivationOnline@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800134F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CActivationOnline::get_IsEnabled(
        SystemSettings::DataModel::CActivationOnline *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 232);
  return 0LL;
}
