/*
 * XREFs of ??$emplace_back@AEA_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEA_K@Z
 * Callers:
 *     ?OnDisconnected@DataSourceProxy@@MEAAJXZ
 * Callees:
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@AEAAPEA_KQEA_KAEB_K@Z
 */

char *__fastcall std::vector<unsigned __int64>::emplace_back<unsigned __int64 &>(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 v4; // rdx

  v3 = *(__int64 **)(a1 + 8);
  if ( v3 == *(__int64 **)(a1 + 16) )
  {
    return std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>((void **)a1, (__int64)v3, a2);
  }
  *v3 = *a2;
  v4 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v4 + 8;
  return (char *)v4;
}
