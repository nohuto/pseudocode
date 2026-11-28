/*
 * XREFs of ?_Change_array@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@_K1@Z @ 0x18009C530
 * Callers:
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z @ 0x18009C640 (--$_Emplace_reallocate@AEBV-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@-$vector@.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v4; // rdi
  __int64 *v9; // rbp
  __int64 *v10; // rcx
  const struct std::nothrow_t *v11; // rdx
  __int64 *v12; // rax
  __int64 result; // rax

  v4 = *(__int64 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(__int64 **)(a1 + 8);
    while ( v4 != v9 )
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v4++);
    v10 = *(__int64 **)a1;
    v11 = (const struct std::nothrow_t *)(8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    if ( (unsigned __int64)v11 >= 0x1000 )
    {
      v12 = (__int64 *)*(v10 - 1);
      if ( (unsigned __int64)((char *)v10 - (char *)v12 - 8) > 0x1F )
        __fastfail(5u);
      v11 = (const struct std::nothrow_t *)((char *)v11 + 39);
    }
    else
    {
      v12 = *(__int64 **)a1;
    }
    operator delete(v12, v11);
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
