/*
 * XREFs of ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEBA?AV01@_J@Z
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z
 * Callees:
 *     ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEAAAEAV01@_J@Z
 */

__int64 __fastcall std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>::operator+(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v3; // r9

  *a2 = *a1;
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem>>>::operator+=(a2, a3);
  return v3;
}
