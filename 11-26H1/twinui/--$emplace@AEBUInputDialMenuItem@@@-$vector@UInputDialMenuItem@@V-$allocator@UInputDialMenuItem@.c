/*
 * XREFs of ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18023DFE8
 * Callers:
 *     ?AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z @ 0x1800A3488 (-AddTool@MenuSection@@QEAAJAEBUInputDialMenuItem@@I@Z.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180020A94 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x1800217F8 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1800A190C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z @ 0x18023C88C (--$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$al.c)
 *     ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18023C9DC (--$_Emplace_reallocate@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputD.c)
 *     ??$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023D574 (--$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18023FFE8 (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

InputDialMenuItem **__fastcall std::vector<InputDialMenuItem>::emplace<InputDialMenuItem const &>(
        _QWORD *a1,
        InputDialMenuItem **a2,
        InputDialMenuItem *a3,
        const struct InputDialMenuItem *a4)
{
  InputDialMenuItem *v4; // r14
  _BYTE v9[168]; // [rsp+28h] [rbp-B0h] BYREF

  v4 = (InputDialMenuItem *)a1[1];
  if ( v4 == (InputDialMenuItem *)a1[2] )
  {
    *a2 = std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(a1, a3, a4);
  }
  else
  {
    if ( a3 == v4 )
    {
      std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>((__int64)a1, a4);
    }
    else
    {
      InputDialMenuItem::InputDialMenuItem((InputDialMenuItem *)v9, a4);
      InputDialMenuItem::InputDialMenuItem(v4, (_DWORD *)v4 - 42);
      a1[1] += 168LL;
      std::_Move_backward_unchecked<InputDialMenuItem *,InputDialMenuItem *>(
        (__int64)a3,
        (__int64)v4 - 168,
        (__int64)v4);
      InputDialMenuItem::operator=(a3, v9);
      InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v9);
    }
    *a2 = a3;
  }
  return a2;
}
