/*
 * XREFs of ?clear@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEAAXXZ @ 0x180226DFC
 * Callers:
 *     ??1?$_Clear_guard@V?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@@std@@QEAA@XZ @ 0x18027DE98 (--1-$_Clear_guard@V-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHMONITOR__@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHMONITOR__@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x1801DA4E4 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAUHMONITOR__@@.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@?$_List_node@PEAUHMONITOR__@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@PEAUHMONITOR__@@PEAX@std@@@1@PEAU01@@Z @ 0x1801FCBBC (--$_Free_non_head@V-$allocator@U-$_List_node@PEAUHMONITOR__@@PEAX@std@@@std@@@-$_List_node@PEAUH.c)
 */

char *__fastcall std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::clear(
        _QWORD *a1)
{
  _QWORD **v2; // rdx
  char *result; // rax
  unsigned __int64 *v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a1[2] )
  {
    v2 = (_QWORD **)a1[1];
    if ( a1[7] >> 3 <= a1[2] )
    {
      std::_List_node<HMONITOR__ *,void *>::_Free_non_head<std::allocator<std::_List_node<HMONITOR__ *,void *>>>(
        (__int64)a1,
        v2);
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0LL;
      v4 = (unsigned __int64 *)a1[4];
      v5 = (char *)a1[3];
      v6 = a1[1];
      return std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HMONITOR__ *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HMONITOR__ *>>,std::_Iterator_base0>>(
               v5,
               v4,
               &v6);
    }
    else
    {
      return (char *)std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::_Unchecked_erase(
                       a1,
                       *v2,
                       a1[1]);
    }
  }
  return result;
}
