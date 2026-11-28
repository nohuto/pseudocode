/*
 * XREFs of ?AddRef@CCDBurnFolder@@WBI@EAAKXZ @ 0x1803FFAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCDBurnFolder::AddRef(__int64 a1)
{
  return CTasksFolder::AddRef((CTasksFolder *)(a1 - 24));
}
