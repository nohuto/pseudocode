/*
 * XREFs of sub_18000C840 @ 0x18000C840
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void **sub_18000C840()
{
  void **result; // rax

  result = &ATL::CAtlStringMgr::`vftable';
  ATL::g_strmgr = &ATL::CAtlStringMgr::`vftable';
  return result;
}
