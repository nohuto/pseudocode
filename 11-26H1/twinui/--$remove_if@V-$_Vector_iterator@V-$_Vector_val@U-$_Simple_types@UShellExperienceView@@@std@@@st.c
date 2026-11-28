/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@V10@VShellExperienceViewFindByView@@@Z @ 0x1801156CC
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004BA70 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180051148 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z @ 0x18007DD5C (--RShellExperienceViewFindByView@@QEBA_NAEBUShellExperienceView@@@Z.c)
 */

_QWORD *std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
        _QWORD *a1,
        int (__fastcall ****a2)(_QWORD, GUID *, __int64 *),
        int (__fastcall ****a3)(_QWORD, GUID *, __int64 *),
        ...)
{
  int (__fastcall ****i)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall ****j)(_QWORD, GUID *, __int64 *); // rsi
  _QWORD *result; // rax
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *));
  v8 = v9;
  for ( i = a2; i != a3; i += 3 )
  {
    if ( ShellExperienceViewFindByView::operator()(&v8, i) )
      break;
  }
  if ( i != a3 )
  {
    for ( j = i + 3; j != a3; j += 3 )
    {
      if ( !ShellExperienceViewFindByView::operator()((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))va, j) )
      {
        ShellExperienceView::operator=((__int64)i, (__int64)j);
        i += 3;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
