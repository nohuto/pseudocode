/*
 * XREFs of ??$_Uninit_move@PEAULockScreenAppData@LockTdlHelper@@PEAU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAPEAULockScreenAppData@LockTdlHelper@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024CB50
 * Callers:
 *     ?_Insert_n@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULockScreenAppData@LockTdlHelper@@@std@@@std@@@2@_KAEBULockScreenAppData@LockTdlHelper@@@Z @ 0x18024ECA8 (-_Insert_n@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHel.c)
 *     ?_Reallocate@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAX_K@Z @ 0x18024F0DC (-_Reallocate@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlH.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x180152390 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LockTdlHelper::LockScreenAppData *__fastcall std::_Uninit_move<LockTdlHelper::LockScreenAppData *,LockTdlHelper::LockScreenAppData *,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        struct LockTdlHelper::LockScreenAppData *a1,
        struct LockTdlHelper::LockScreenAppData *a2,
        LockTdlHelper::LockScreenAppData *a3,
        __int64 a4,
        __int64 a5)
{
  LockTdlHelper::LockScreenAppData *v5; // rbx
  LockTdlHelper::LockScreenAppData *i; // rbx
  LockTdlHelper::LockScreenAppData *v10; // [rsp+60h] [rbp+18h]

  v10 = a3;
  v5 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v5 )
        LockTdlHelper::LockScreenAppData::LockScreenAppData(v5, a1);
      v5 = (LockTdlHelper::LockScreenAppData *)((char *)v5 + 176);
      v10 = v5;
      a1 = (struct LockTdlHelper::LockScreenAppData *)((char *)a1 + 176);
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
    throw;
  }
  return v5;
}
