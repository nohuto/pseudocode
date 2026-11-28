/*
 * XREFs of ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@V?$allocator@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAGUAPP_Info@DataModel@SystemSettings@@@std@@PEAX@2@XZ @ 0x1800065F0
 * Callers:
 *     ??0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ @ 0x1800060B0 (--0CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x18005E5C0 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000C724 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000C9BC (-_Xbad_alloc@std@@YAXXZ.c)
 */

_QWORD *std::_Tree_alloc<0,std::_Tree_base_types<std::pair<unsigned short * const,SystemSettings::DataModel::APP_Info>>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = operator new(0x80uLL);
  if ( !result )
    std::_Xbad_alloc();
  try
  {
    *result = result;
    if ( result != (_QWORD *)-8LL )
      result[1] = result;
    if ( result != (_QWORD *)-16LL )
      result[2] = result;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  *((_WORD *)result + 12) = 257;
  return result;
}
