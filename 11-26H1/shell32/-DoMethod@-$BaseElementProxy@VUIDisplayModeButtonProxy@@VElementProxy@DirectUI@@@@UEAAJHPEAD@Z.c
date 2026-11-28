/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x1804B3ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z @ 0x1804B46A0 (-IsPatternSupported@UIDisplayModeButtonProxy@@SA_NPEAVElement@DirectUI@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::DoMethod(
        struct DirectUI::Element **a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v4; // r9
  __int64 v6; // rcx
  _BYTE *v7; // rdi
  unsigned int v8; // eax

  v4 = (unsigned int)(a2 - 9);
  if ( (_DWORD)a2 == 9 )
    return (*((__int64 (__fastcall **)(struct DirectUI::Element **, _QWORD, _QWORD, __int64))*a1 + 2))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3,
             v4);
  if ( (_DWORD)a2 != 10 )
    return DirectUI::ElementProxy::DoMethod((DirectUI::ElementProxy *)a1, a2, (char *)a3);
  v6 = *a3;
  v7 = (_BYTE *)*((_QWORD *)a3 + 1);
  *v7 = 0;
  if ( unk_18067AE08 == (_DWORD)v6 )
  {
    *v7 = UIDisplayModeButtonProxy::IsPatternSupported(a1[1]);
    return 0;
  }
  else
  {
    v8 = DirectUI::Schema::PatternFromPatternId(v6, a2, a3, v4);
    return DirectUI::ElementProxy::IsPatternSupported(a1, v8, v7);
  }
}
