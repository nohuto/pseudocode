/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@std@@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@0@V10@V10@V_lambda_5d5a78e1fbb25947650712cb16af9083_@@@Z @ 0x1801C57F8
 * Callers:
 *     ?QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180053340 (-QueryService@AgileProfferServiceImpl@@QEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801C6D60 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem>>>,_lambda_5d5a78e1fbb25947650712cb16af9083_>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  while ( a2 != a3 && (*a2 != *a4 || a2[1] != a4[1]) )
    a2 += 5;
  *a1 = a2;
  return a1;
}
