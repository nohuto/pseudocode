/*
 * XREFs of ??$swap@M@std@@YAXAEAM0@Z @ 0x18004AD8C
 * Callers:
 *     ??0?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800498EC (--0-$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V-$all_ea_1800498EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::swap<float>(int *a1, _DWORD *a2)
{
  int v2; // xmm0_4
  __int64 result; // rax

  v2 = *a1;
  result = (unsigned int)*a2;
  *a1 = result;
  *a2 = v2;
  return result;
}
