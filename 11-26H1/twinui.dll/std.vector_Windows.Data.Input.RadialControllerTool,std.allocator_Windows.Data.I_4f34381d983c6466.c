/*
 * XREFs of ??$_Emplace_reallocate@AEBURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAPEAURadialControllerTool@Input@Data@Windows@@QEAU2345@AEBU2345@@Z
 * Callers:
 *     ??$DeserializeElements@UBuiltInProtocols@bond@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@V?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@2@@bond@@YAXAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBV?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@0PEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z
 *     ??1_Reallocation_guard@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAA@XZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Calculate_growth@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXQEAURadialControllerTool@Input@Data@Windows@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
Windows::Data::Input::RadialControllerTool *__fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Emplace_reallocate<Windows::Data::Input::RadialControllerTool const &>(
        __int64 *a1,
        __int64 a2,
        const struct Windows::Data::Input::RadialControllerTool *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  __int64 v8; // rbp
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r10
  Windows::Data::Input::RadialControllerTool *v12; // rbx
  Windows::Data::Input::RadialControllerTool *v13; // r15
  __int64 v14; // rdx
  Windows::Data::Input::RadialControllerTool *v15; // r8
  __int64 v16; // rcx
  __int64 *v18; // [rsp+20h] [rbp-58h] BYREF
  Windows::Data::Input::RadialControllerTool *v19; // [rsp+28h] [rbp-50h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  Windows::Data::Input::RadialControllerTool *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v6 = (a2 - *a1) / 144;
  v7 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 4);
  if ( v7 == 0x1C71C71C71C71C7LL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v8 = v7 + 1;
  v9 = std::vector<Windows::Data::Input::RadialControllerTool>::_Calculate_growth(a1, v7 + 1);
  v10 = v9;
  if ( v9 > v11 )
  {
    __scrt_throw_std_bad_array_new_length();
  }
  v12 = (Windows::Data::Input::RadialControllerTool *)std::_Allocate<16,std::_Default_allocate_traits>(144 * v9);
  v13 = (Windows::Data::Input::RadialControllerTool *)((char *)v12 + 144 * v6);
  v18 = a1;
  v19 = v12;
  v20 = v10;
  v22 = (char *)v13 + 144;
  Windows::Data::Input::RadialControllerTool::RadialControllerTool(v13, a3);
  v21 = v13;
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v16, a2, v12);
    v21 = v12;
    v15 = (Windows::Data::Input::RadialControllerTool *)((char *)v13 + 144);
    v14 = a1[1];
    v16 = a2;
  }
  std::_Uninitialized_move<Windows::Data::Input::RadialControllerTool *>(v16, v14, v15);
  v19 = 0LL;
  std::vector<Windows::Data::Input::RadialControllerTool>::_Change_array((__int64)a1, (__int64)v12, v8, v10);
  std::vector<Windows::Data::Input::RadialControllerTool>::_Reallocation_guard::~_Reallocation_guard((__int64)&v18);
  return v13;
}
