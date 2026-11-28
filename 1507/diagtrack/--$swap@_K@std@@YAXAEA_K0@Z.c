/*
 * XREFs of ??$swap@_K@std@@YAXAEA_K0@Z @ 0x180037C50
 * Callers:
 *     ??0?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800498EC (--0-$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V-$all_ea_1800498EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::swap<unsigned __int64>(__int64 *a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  result = *a2;
  v3 = *a1;
  *a1 = *a2;
  *a2 = v3;
  return result;
}
