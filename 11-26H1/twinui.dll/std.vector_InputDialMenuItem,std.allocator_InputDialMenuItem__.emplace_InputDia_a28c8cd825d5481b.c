/*
 * XREFs of ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z
 * Callees:
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z
 *     ??$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z
 */

InputDialMenuItem **__fastcall std::vector<InputDialMenuItem>::emplace<InputDialMenuItem const &>(
        _QWORD *a1,
        InputDialMenuItem **a2,
        InputDialMenuItem *a3,
        const struct InputDialMenuItem *a4)
{
  __int64 v4; // r14
  _BYTE v9[168]; // [rsp+28h] [rbp-B0h] BYREF

  v4 = a1[1];
  if ( v4 == a1[2] )
  {
    *a2 = std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(a1, a3, a4);
  }
  else
  {
    if ( a3 == (InputDialMenuItem *)v4 )
    {
      std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>((__int64)a1, a4);
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v9, a4);
      InputDialMenuItem::InputDialMenuItem(v4, (_DWORD *)(v4 - 168));
      a1[1] += 168LL;
      std::_Move_backward_unchecked<InputDialMenuItem *,InputDialMenuItem *>((__int64)a3, v4 - 168, v4);
      InputDialMenuItem::operator=((__int64)a3, (__int64)v9);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v9);
    }
    *a2 = a3;
  }
  return a2;
}
