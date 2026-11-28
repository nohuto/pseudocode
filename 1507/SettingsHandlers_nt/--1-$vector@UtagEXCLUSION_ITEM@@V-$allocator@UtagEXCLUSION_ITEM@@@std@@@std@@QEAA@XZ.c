/*
 * XREFs of ??1?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@QEAA@XZ @ 0x1801E0BE8
 * Callers:
 *     _SystemSettings::DataModel::CExclusionsList::HandleNotification_::_1_::dtor$0 @ 0x1801E1E5D (_SystemSettings--DataModel--CExclusionsList--HandleNotification_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CExclusionsList::HandleNotification_::_1_::dtor$1 @ 0x1801E1E69 (_SystemSettings--DataModel--CExclusionsList--HandleNotification_--_1_--dtor$1.c)
 * Callees:
 *     ?_Destroy@?$vector@UtagEXCLUSION_ITEM@@V?$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtagEXCLUSION_ITEM@@0@Z @ 0x1801E2494 (-_Destroy@-$vector@UtagEXCLUSION_ITEM@@V-$allocator@UtagEXCLUSION_ITEM@@@std@@@std@@IEAAXPEAUtag.c)
 */

void __fastcall std::vector<tagEXCLUSION_ITEM>::~vector<tagEXCLUSION_ITEM>(_QWORD *a1)
{
  if ( *a1 )
  {
    std::vector<tagEXCLUSION_ITEM>::_Destroy(a1, *a1);
    operator delete((void *)*a1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
