/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@2@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@0PEAV10@AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18004B420
 * Callers:
 *     ??0?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800489B0 (--0-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITr.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 */

_QWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>>,std::shared_ptr<Microsoft::Diagnostics::ITrigger> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>>(
        __int64 *a1,
        __int64 *a2,
        _QWORD *a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // r8
  __int64 v5; // rdx
  _QWORD *i; // rbx
  __int64 *v8; // [rsp+40h] [rbp+8h]
  __int64 *v9; // [rsp+48h] [rbp+10h]
  _QWORD *v10; // [rsp+50h] [rbp+18h]

  v10 = a3;
  v9 = a2;
  v8 = a1;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        *v3 = 0LL;
        v3[1] = 0LL;
        v4 = a1[1];
        v5 = *a1;
        if ( v4 )
          _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(v3, v5, v4);
        a2 = v9;
        a1 = v8;
      }
      v3 += 2;
      v10 = v3;
      a1 += 2;
      v8 = a1;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v10; i += 2 )
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(i);
    throw;
  }
  return v3;
}
