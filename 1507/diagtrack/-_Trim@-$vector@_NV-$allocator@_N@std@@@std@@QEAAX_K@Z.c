/*
 * XREFs of ?_Trim@?$vector@_NV?$allocator@_N@std@@@std@@QEAAX_K@Z @ 0x180070268
 * Callers:
 *     ?IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@W4DataModelType@@_K@std@@HU?$less@U?$pair@W4DataModelType@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@W4DataModelType@@_K@std@@H@std@@@2@@5@AEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@5@@Z @ 0x18006F034 (-IsSatisfied@CTransition@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics@Micros.c)
 *     ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@0@Z @ 0x1800BE8F0 (-erase@-$vector@_NV-$allocator@_N@std@@@std@@QEAA-AV-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I.c)
 * Callees:
 *     ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@QEBAXXZ @ 0x18007039C (-_Xlen@-$vector@_NV-$allocator@_N@std@@@std@@QEBAXXZ.c)
 */

unsigned __int64 __fastcall std::vector<bool>::_Trim(const void **a1, const void *a2)
{
  unsigned __int64 v4; // rbp
  char *v5; // rdx
  char *v6; // rcx
  unsigned __int64 v7; // rbp
  unsigned __int64 result; // rax
  char *v9; // rbx
  int v10; // esi

  v4 = (unsigned __int64)a2 + 31;
  v5 = (char *)a1[1];
  v6 = (char *)*a1;
  v7 = v4 >> 5;
  result = (v5 - v6) >> 2;
  if ( v7 < result )
  {
    v9 = &v6[4 * v7];
    if ( v9 == v6 )
    {
      a1[1] = v6;
    }
    else if ( v9 != v5 )
    {
      memmove(&v6[4 * v7], v5, 0LL);
      result = (unsigned __int64)v9;
      a1[1] = v9;
    }
  }
  a1[3] = a2;
  v10 = (unsigned __int8)a2 & 0x1F;
  if ( v10 )
  {
    result = (unsigned int)((1 << v10) - 1);
    *((_DWORD *)*a1 + v7 - 1) &= result;
  }
  return result;
}
