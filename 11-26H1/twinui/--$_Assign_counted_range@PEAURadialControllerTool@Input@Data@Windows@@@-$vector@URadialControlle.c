/*
 * XREFs of ??$_Assign_counted_range@PEAURadialControllerTool@Input@Data@Windows@@@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAXPEAURadialControllerTool@Input@Data@Windows@@_K@Z @ 0x180245110
 * Callers:
 *     ??4?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180245A3C (--4-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@Input@D.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadialControllerTool@Input@Data@Windows@@QEAU1234@AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x18023C754 (--$_Destroy_range@V-$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAXPEAURadi.c)
 *     ??$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@_K0AEAV?$allocator@URadialControllerTool@Input@Data@Windows@@@0@@Z @ 0x1802455D0 (--$_Uninitialized_copy_n@PEAURadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 *     ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180245A7C (--4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAAX_K@Z @ 0x180247784 (-_Clear_and_reserve_geometric@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@UR.c)
 */

void __fastcall std::vector<Windows::Data::Input::RadialControllerTool>::_Assign_counted_range<Windows::Data::Input::RadialControllerTool *>(
        __int64 *a1,
        struct Windows::Data::Input::RadialControllerTool *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  Windows::Data::Input::RadialControllerTool *v7; // rsi

  v3 = *a1;
  v5 = a3;
  if ( a3 > 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 4) )
  {
    std::vector<Windows::Data::Input::RadialControllerTool>::_Clear_and_reserve_geometric(a1, a3);
LABEL_6:
    v7 = (Windows::Data::Input::RadialControllerTool *)std::_Uninitialized_copy_n<Windows::Data::Input::RadialControllerTool *>(a2);
    goto LABEL_10;
  }
  if ( a3 > 0x8E38E38E38E38E39uLL * ((a1[1] - v3) >> 4) )
  {
    for ( ; v3 != a1[1]; a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144) )
    {
      Windows::Data::Input::RadialControllerTool::operator=(v3, a2);
      v3 += 144LL;
    }
    goto LABEL_6;
  }
  v7 = (Windows::Data::Input::RadialControllerTool *)(v3 + 144 * a3);
  if ( a3 )
  {
    do
    {
      Windows::Data::Input::RadialControllerTool::operator=(v3, a2);
      v3 += 144LL;
      a2 = (struct Windows::Data::Input::RadialControllerTool *)((char *)a2 + 144);
      --v5;
    }
    while ( v5 );
  }
  std::_Destroy_range<std::allocator<Windows::Data::Input::RadialControllerTool>>(
    v7,
    (Windows::Data::Input::RadialControllerTool *)a1[1]);
LABEL_10:
  a1[1] = (__int64)v7;
}
