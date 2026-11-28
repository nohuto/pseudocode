/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z @ 0x180115610
 * Callers:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18004A6D4 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004AFD0 (-_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@In.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004B3E8 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 * Callees:
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x18007DD5C (--RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z.c)
 */

_QWORD *std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
        _QWORD *a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        int (__fastcall ****a3)(_QWORD, GUID *, __int64 *),
        ...)
{
  int (__fastcall ****i)(_QWORD, GUID *, __int64 *); // rdi
  _QWORD *result; // rax
  va_list va; // [rsp+48h] [rbp+20h] BYREF

  va_start(va, a3);
  for ( i = a2; i != a3; i += 3 )
  {
    if ( ShellExperienceViewFindByView::operator()((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))va, i) )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
