/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z @ 0x18009C640
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x18009CA2C (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 * Callees:
 *     ?_Change_array@?$vector@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@_K1@Z @ 0x18009C530 (-_Change_array@-$vector@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@V-$allocator.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18009C5D8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@0@@Z @ 0x18009C608 (--$_Destroy_range@V-$allocator@V-$com_ptr_t@UICondition@@Uerr_returncode_policy@wil@@@wil@@@std@.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<ICondition,wil::err_returncode_policy> const &>(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3)
{
  __int64 *v4; // rbx
  __int64 v6; // rax
  signed __int64 v7; // rdi
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // rbp
  __int64 size_of; // rax
  __int64 v13; // r14
  __int64 *v14; // r15
  __int64 v15; // rdx
  __int64 *v16; // rdx
  __int64 *v17; // rcx
  __int64 *v18; // r8
  __int64 *v19; // rdx
  __int64 *v20; // rcx
  __int64 v22; // rax
  __int64 *v23; // rdi
  __int64 v24; // rax
  __int64 *v25; // rcx
  __int64 v26; // rax

  v4 = a2;
  v6 = (char *)a1[1] - (char *)*a1;
  if ( v6 == -8 )
    std::_Xlength_error("vector too long");
  v7 = (char *)a2 - (char *)*a1;
  v8 = (v6 >> 3) + 1;
  v9 = a1[2] - *a1;
  v10 = v9 >> 1;
  v11 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = (v6 >> 3) + 1;
  }
  size_of = std::_Get_size_of_n<8>(v11);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (__int64 *)((v7 & 0xFFFFFFFFFFFFFFF8uLL) + v13);
  v15 = *a3;
  *v14 = *a3;
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
  v16 = a1[1];
  v17 = *a1;
  v18 = (__int64 *)v13;
  if ( v4 == v16 )
  {
    while ( v17 != v16 )
    {
      v22 = *v17;
      *v17 = 0LL;
      *v18++ = v22;
      ++v17;
    }
    v19 = v18;
    v20 = v18;
  }
  else
  {
    v23 = v14 + 1;
    while ( v17 != v4 )
    {
      v24 = *v17;
      *v17 = 0LL;
      *v18++ = v24;
      ++v17;
    }
    std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v18, v18);
    v25 = a1[1];
    while ( v4 != v25 )
    {
      v26 = *v4;
      *v4 = 0LL;
      *v23++ = v26;
      ++v4;
    }
    v19 = v23;
    v20 = v23;
  }
  std::_Destroy_range<std::allocator<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>>(v20, v19);
  std::vector<wil::com_ptr_t<ICondition,wil::err_returncode_policy>>::_Change_array((__int64)a1, v13, v8, v11);
  return v14;
}
