/*
 * XREFs of ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z
 * Callers:
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_K0AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_counted_range<Windows::Data::Input::RadialControllerTool *>(
        __int64 a1,
        struct Windows::Data::Input::RadialControllerTool *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  Windows::Data::Input::RadialControllerTool *v7; // r8
  unsigned __int64 v8; // rsi
  Windows::Data::Input::RadialControllerTool *i; // rsi

  v3 = *(_QWORD *)a1;
  v5 = a3;
  if ( a3 > 0x8E38E38E38E38E39uLL * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4) )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *(Windows::Data::Input::RadialControllerTool **)a1;
LABEL_7:
    i = std::_Uninitialized_copy_n<Windows::Data::Input::RadialControllerTool *>(a2, v5, v7);
    goto LABEL_11;
  }
  v7 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
  v8 = 0x8E38E38E38E38E39uLL * (((__int64)v7 - v3) >> 4);
  if ( v5 > v8 )
  {
    for ( ;
          (Windows::Data::Input::RadialControllerTool *)v3 != v7;
          a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144) )
    {
      Windows::Data::Input::RadialControllerTool::operator=(v3, (__int64)a2);
      v7 = *(Windows::Data::Input::RadialControllerTool **)(a1 + 8);
      v3 += 144LL;
    }
    v5 -= v8;
    goto LABEL_7;
  }
  for ( i = (Windows::Data::Input::RadialControllerTool *)(v3 + 144 * v5); v5; --v5 )
  {
    Windows::Data::Input::RadialControllerTool::operator=(v3, (__int64)a2);
    v3 += 144LL;
    a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144);
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
    i,
    *(Windows::Data::Input::RadialControllerTool **)(a1 + 8));
LABEL_11:
  *(_QWORD *)(a1 + 8) = i;
}
