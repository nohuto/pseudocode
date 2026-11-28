/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18004D2CC
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004BA70 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180051148 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x180114E14 (--$_Destroy_range@V-$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEA.c)
 */

ShellExperienceView **__fastcall std::vector<ShellExperienceView>::erase(
        __int64 a1,
        ShellExperienceView **a2,
        ShellExperienceView *a3,
        ShellExperienceView *a4)
{
  ShellExperienceView *v4; // rsi
  ShellExperienceView *v8; // r15
  ShellExperienceView *v9; // rdi
  ShellExperienceView **result; // rax

  v4 = a4;
  if ( a3 != a4 )
  {
    v8 = *(ShellExperienceView **)(a1 + 8);
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        ShellExperienceView::operator=(v9, v4);
        v9 = (ShellExperienceView *)((char *)v9 + 24);
        v4 = (ShellExperienceView *)((char *)v4 + 24);
      }
      while ( v4 != v8 );
    }
    std::_Destroy_range<std::allocator<ShellExperienceView>>(v9);
    *(_QWORD *)(a1 + 8) = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
