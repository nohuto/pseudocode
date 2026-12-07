/*
 * XREFs of ?_Tidy@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAA@XZ
 * Callees:
 *     ?_Reset_map@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@AEAAXXZ
 *     ?pop_back@?$deque@UApplicationViewHistory@SnapEducationHandler@@V?$allocator@UApplicationViewHistory@SnapEducationHandler@@@std@@@std@@QEAAXXZ
 */

void __fastcall std::deque<SnapEducationHandler::ApplicationViewHistory>::_Tidy(_QWORD *a1)
{
  while ( a1[4] )
  {
    std::deque<SnapEducationHandler::ApplicationViewHistory>::pop_back(a1);
  }
  if ( a1[1] )
  {
    std::deque<SnapEducationHandler::ApplicationViewHistory>::_Reset_map((__int64)a1);
  }
}
