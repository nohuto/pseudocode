/*
 * XREFs of ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z
 * Callers:
 *     ??0_System_error@std@@IEAA@Verror_code@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@@Z
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z
 *     ?message@error_code@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_System_error::_Makestr(__int64 a1, unsigned int *a2, __int64 a3)
{
  _QWORD *v6; // rax
  unsigned __int64 v7; // r8
  _BYTE v9[32]; // [rsp+30h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a3 + 16) )
  {
    std::string::append((void **)a3, ": ", 2uLL);
  }
  v6 = (_QWORD *)std::error_code::message(a2, (__int64)v9);
  v7 = v6[2];
  if ( v6[3] > 0xFuLL )
  {
    v6 = (_QWORD *)*v6;
  }
  std::string::append((void **)a3, v6, v7);
  std::string::_Tidy_deallocate((__int64)v9);
  std::string::string(a1, a3);
  std::string::_Tidy_deallocate(a3);
  return a1;
}
