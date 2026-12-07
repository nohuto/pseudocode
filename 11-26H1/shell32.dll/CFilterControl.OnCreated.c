/*
 * XREFs of ?OnCreated@CFilterControl@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ
 */

__int64 __fastcall CFilterControl::OnCreated(CFilterControl *this)
{
  CFilterControl::_AddPropCtrlText((CFilterControl *)((char *)this - 8));
  return 0LL;
}
