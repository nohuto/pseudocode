/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<int>>::~_Tidy_guard<std::vector<int>>(__int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(v1);
  }
}
