/*
 * XREFs of ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UShellExperienceView@@@std@@@std@@YAXPEAUShellExperienceView@@QEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z
 */

HSTRING **__fastcall std::vector<ShellExperienceView>::erase(__int64 a1, HSTRING **a2, HSTRING *a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v8; // r15
  HSTRING *v9; // rdi
  HSTRING **result; // rax

  v4 = a4;
  if ( a3 != (HSTRING *)a4 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = a3;
    if ( a4 != v8 )
    {
      do
      {
        ShellExperienceView::operator=((__int64)v9, v4);
        v9 += 3;
        v4 += 24LL;
      }
      while ( v4 != v8 );
    }
    std::_Destroy_range<std::allocator<ShellExperienceView>>(v9, *(ShellExperienceView **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v9;
  }
  result = a2;
  *a2 = a3;
  return result;
}
