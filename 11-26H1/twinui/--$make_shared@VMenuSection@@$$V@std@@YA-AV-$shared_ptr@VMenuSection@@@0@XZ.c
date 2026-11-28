/*
 * XREFs of ??$make_shared@VMenuSection@@$$V@std@@YA?AV?$shared_ptr@VMenuSection@@@0@XZ @ 0x18023E4A4
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180243FB0 (-_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV-$vector@UInputDialMe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VMenuSection@@@std@@QEAA@XZ @ 0x180238EAC (--$-0$$V@-$_Ref_count_obj2@VMenuSection@@@std@@QEAA@XZ.c)
 */

__int64 *__fastcall std::make_shared<MenuSection,>(__int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x58uLL);
  v2 = std::_Ref_count_obj2<MenuSection>::_Ref_count_obj2<MenuSection>((__int64)v5);
  a1[1] = v2;
  v3 = v2 + 16;
  result = a1;
  *a1 = v3;
  return result;
}
