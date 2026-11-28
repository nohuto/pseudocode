/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@2@@std@@YAPEAUScenarioPathTuple@Diagnostics@Microsoft@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@@0@0PEAU123@AEAU?$_Wrap_alloc@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180065588
 * Callers:
 *     ??0?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180065624 (--0-$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V-$allocator@UScenarioPathTuple@Diagnostic.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::ScenarioPathTuple>>>,Microsoft::Diagnostics::ScenarioPathTuple *,std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // r8
  _QWORD *v6; // rbx
  __int64 v7; // [rsp+50h] [rbp+8h]
  __int64 v8; // [rsp+58h] [rbp+10h]
  _QWORD *v9; // [rsp+60h] [rbp+18h]
  _QWORD *v10; // [rsp+68h] [rbp+20h]

  v9 = a3;
  v8 = a2;
  v7 = a1;
  v3 = a3;
  v4 = a1;
  v10 = v3;
  try
  {
    while ( v4 != a2 )
    {
      if ( v3 )
      {
        *(_BYTE *)v3 = *(_BYTE *)v4;
        *((_BYTE *)v3 + 1) = *(_BYTE *)(v4 + 1);
        v3[4] = 7LL;
        v3[3] = 0LL;
        *((_WORD *)v3 + 4) = 0;
        std::wstring::assign((void **)v3 + 1, (void **)(v4 + 8), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        a2 = v8;
        v4 = v7;
      }
      v3 += 5;
      v9 = v3;
      v4 += 40LL;
      v7 = v4;
    }
  }
  catch ( ... )
  {
    if ( v10 != v9 )
    {
      v6 = v10 + 4;
      do
      {
        if ( *v6 >= 8uLL )
          operator delete((void *)*(v6 - 3));
        *v6 = 7LL;
        *(v6 - 1) = 0LL;
        *((_WORD *)v6 - 12) = 0;
        v6 += 5;
      }
      while ( v6 - 4 != v9 );
    }
    throw;
  }
  return v3;
}
