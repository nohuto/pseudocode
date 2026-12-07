/*
 * XREFs of ??0_System_error@std@@IEAA@Verror_code@1@@Z
 * Callers:
 *     ??0system_error@std@@QEAA@Verror_code@1@@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::_System_error::_System_error(__int64 a1, unsigned int *a2)
{
  const char *v4; // rdx
  __int128 v5; // xmm0
  __int64 result; // rax
  char *v7[4]; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD, char **, _QWORD))(**((_QWORD **)a2 + 1) + 16LL))(*((_QWORD *)a2 + 1), v7, *a2);
  v4 = (const char *)v7;
  if ( v7[3] > (char *)0xF )
  {
    v4 = v7[0];
  }
  std::exception::exception((std::exception *)a1, v4);
  *(_QWORD *)a1 = &std::runtime_error::`vftable';
  std::string::_Tidy_deallocate((__int64)v7);
  v5 = *(_OWORD *)a2;
  *(_QWORD *)a1 = &std::_System_error::`vftable';
  result = a1;
  *(_OWORD *)(a1 + 24) = v5;
  return result;
}
