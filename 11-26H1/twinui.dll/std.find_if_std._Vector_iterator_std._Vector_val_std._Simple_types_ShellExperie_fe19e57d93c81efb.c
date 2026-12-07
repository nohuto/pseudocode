/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z
 * Callers:
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z
 *     ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z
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
    {
      break;
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
