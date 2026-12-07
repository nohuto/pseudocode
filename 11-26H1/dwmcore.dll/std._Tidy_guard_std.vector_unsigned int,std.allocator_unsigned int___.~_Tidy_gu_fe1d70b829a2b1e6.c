/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 * Callees:
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<unsigned int>>::~_Tidy_guard<std::vector<unsigned int>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<unsigned int>::_Tidy(v1);
  }
}
