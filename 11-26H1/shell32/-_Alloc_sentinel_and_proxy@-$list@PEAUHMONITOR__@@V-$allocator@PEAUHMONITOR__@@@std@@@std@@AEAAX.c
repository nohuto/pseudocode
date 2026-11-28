/*
 * XREFs of ?_Alloc_sentinel_and_proxy@?$list@PEAUHMONITOR__@@V?$allocator@PEAUHMONITOR__@@@std@@@std@@AEAAXXZ @ 0x1801FCE90
 * Callers:
 *     ??0?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEAA@$$QEAV01@@Z @ 0x1801FCCF8 (--0-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$hash@PEAUHMONITO.c)
 *     ??0?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@IEAA@AEBV?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@1@AEBV?$allocator@PEAUHMONITOR__@@@1@@Z @ 0x1801FCE08 (--0-$_Hash@V-$_Uset_traits@PEAUHMONITOR__@@V-$_Uhash_compare@PEAUHMONITOR__@@U-$has_ea_1801FCE08.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::list<HMONITOR__ *>::_Alloc_sentinel_and_proxy(_QWORD *a1)
{
  _QWORD *result; // rax

  result = operator new(0x18uLL);
  *result = result;
  result[1] = result;
  *a1 = result;
  return result;
}
