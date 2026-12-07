/*
 * XREFs of ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByWindow@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByWindow@@@Z
 * Callers:
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z
 * Callees:
 *     ?WindowFromViewWrapper@ShellExperienceUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

ShellExperienceUtils ***__fastcall std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByWindow>(
        ShellExperienceUtils ***a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        ShellExperienceUtils **a3,
        __int64 a4)
{
  ShellExperienceUtils **v6; // rsi
  ShellExperienceUtils ***result; // rax

  v6 = (ShellExperienceUtils **)a2;
  if ( a2 != (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a3 )
  {
    do
    {
      if ( ShellExperienceUtils::WindowFromViewWrapper(*v6, a2) == a4 )
      {
        break;
      }
      v6 += 3;
    }
    while ( v6 != a3 );
  }
  result = a1;
  *a1 = v6;
  return result;
}
