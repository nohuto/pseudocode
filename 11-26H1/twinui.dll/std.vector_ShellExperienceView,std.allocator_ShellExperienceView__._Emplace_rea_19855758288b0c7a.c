/*
 * XREFs of ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAX$$QEAUShellExperienceView@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_Change_array@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXQEAUShellExperienceView@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Emplace_reallocate<ShellExperienceView>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  HSTRING *v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdx
  HSTRING *v16; // r8
  __int64 v17; // rcx
  _QWORD v19[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+38h] [rbp-40h]
  __int64 v21; // [rsp+40h] [rbp-38h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v19[0] = a1;
  v13 = (HSTRING *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v19[2] = v4;
  v14 = (__int64)&v13[3 * v7];
  *(_QWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 8) = 0LL;
  *(_BYTE *)(v14 + 16) = 0;
  v21 = v14 + 24;
  ShellExperienceView::operator=(v14, a3);
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  v20 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<ShellExperienceView *>(v17, a2, v13);
    v15 = a1[1];
    v16 = (HSTRING *)(v14 + 24);
    v17 = a2;
    v20 = (__int64)v13;
  }
  std::_Uninitialized_move<ShellExperienceView *>(v17, v15, v16);
  v19[1] = 0LL;
  std::vector<ShellExperienceView>::_Change_array((__int64)a1, (__int64)v13, v9, v4);
  std::vector<ShellExperienceView>::_Reallocation_guard::~_Reallocation_guard((__int64)v19);
  return v14;
}
