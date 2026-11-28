/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@HV?$allocator@H@std@@@std@@@std@@QEAA@XZ @ 0x18023F4FC
 * Callers:
 *     ??0?$vector@HV?$allocator@H@std@@@std@@QEAA@AEBV01@@Z @ 0x18023ED5C (--0-$vector@HV-$allocator@H@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@AEAAXXZ @ 0x180100BBC (-_Tidy@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGlobalToo.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<int>>::~_Tidy_guard<std::vector<int>>(__int64 **a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::_Tidy(v1);
  return result;
}
