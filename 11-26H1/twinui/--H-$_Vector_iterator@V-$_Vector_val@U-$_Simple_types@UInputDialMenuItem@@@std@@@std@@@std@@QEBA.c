/*
 * XREFs of ??H?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1800A3558
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1800A3488 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     ??Y?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEAAAEAV01@_J@Z @ 0x1800A3580 (--Y-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@QEAA.c)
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
