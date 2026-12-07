/*
 * XREFs of ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@?$_List_node@PEAUHMONITOR__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@1@PEAU01@@Z
 * Callers:
 *     ??1?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$list@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@QEAA@XZ
 *     ?clear@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAAXXZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

_QWORD *__fastcall std::_List_node<HMONITOR__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HMONITOR__ *,void *>>>(
        __int64 a1,
        _QWORD **a2)
{
  _QWORD *result; // rax
  _QWORD *v3; // rbx

  *a2[1] = 0LL;
  result = *a2;
  if ( *a2 )
  {
    do
    {
      v3 = (_QWORD *)*result;
      std::_Deallocate<16>(result, (const struct std::nothrow_t *)0x18);
      result = v3;
    }
    while ( v3 );
  }
  return result;
}
