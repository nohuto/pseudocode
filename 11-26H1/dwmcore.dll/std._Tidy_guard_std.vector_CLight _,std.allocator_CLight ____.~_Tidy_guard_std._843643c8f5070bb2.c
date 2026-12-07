/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@PEAPEAVCLight@@PEAPEAV1@@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAX_K$$QEAPEAPEAVCLight@@1@Z
 * Callees:
 *     ?_Tidy@?$vector@PEAVCLight@@V?$allocator@PEAVCLight@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<CLight *>>::~_Tidy_guard<std::vector<CLight *>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<CLight *>::_Tidy(v1);
  }
}
