/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

int __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::DoMethod(
        struct DirectUI::Element **a1,
        int a2,
        unsigned int *a3)
{
  __int64 v5; // rcx
  _BYTE *v6; // rdi
  unsigned int v7; // eax

  if ( a2 == 9 )
  {
    return (*((__int64 (__fastcall **)(struct DirectUI::Element **, _QWORD, _QWORD, _QWORD))*a1 + 2))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3,
             (unsigned int)(a2 - 9));
  }
  if ( a2 != 10 )
  {
    return DirectUI::ElementProxy::DoMethod((DirectUI::ElementProxy *)a1, a2, (char *)a3);
  }
  v5 = *a3;
  v6 = (_BYTE *)*((_QWORD *)a3 + 1);
  *v6 = 0;
  if ( unk_18067AE08 == (_DWORD)v5 )
  {
    *v6 = UIDisplayModeButtonProxy::IsPatternSupported(a1[1]);
    return 0;
  }
  else
  {
    v7 = DirectUI::Schema::PatternFromPatternId(v5);
    return DirectUI::ElementProxy::IsPatternSupported((__int64)a1, v7, (__int64)v6);
  }
}
