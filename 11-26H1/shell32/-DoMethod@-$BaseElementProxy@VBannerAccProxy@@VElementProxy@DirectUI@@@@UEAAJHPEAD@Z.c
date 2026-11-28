/*
 * XREFs of ?DoMethod@?$BaseElementProxy@VBannerAccProxy@@VElementProxy@DirectUI@@@@UEAAJHPEAD@Z @ 0x1805934C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall BaseElementProxy<BannerAccProxy,DirectUI::ElementProxy>::DoMethod(
        DirectUI::ElementProxy *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v4; // r9
  _BYTE *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // eax

  v4 = (unsigned int)(a2 - 9);
  if ( (_DWORD)a2 == 9 )
    return (*(__int64 (__fastcall **)(DirectUI::ElementProxy *, _QWORD, _QWORD, __int64))(*(_QWORD *)a1 + 16LL))(
             a1,
             *((_QWORD *)a3 + 1),
             *a3,
             v4);
  if ( (_DWORD)a2 != 10 )
    return DirectUI::ElementProxy::DoMethod(a1, a2, (char *)a3);
  v6 = (_BYTE *)*((_QWORD *)a3 + 1);
  v7 = *a3;
  *v6 = 0;
  v8 = DirectUI::Schema::PatternFromPatternId(v7, a2, a3, v4);
  return DirectUI::ElementProxy::IsPatternSupported(a1, v8, v6);
}
