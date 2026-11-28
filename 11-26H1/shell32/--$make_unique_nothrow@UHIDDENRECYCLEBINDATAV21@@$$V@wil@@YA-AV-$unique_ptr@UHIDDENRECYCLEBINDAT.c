/*
 * XREFs of ??$make_unique_nothrow@UHIDDENRECYCLEBINDATAV21@@$$V@wil@@YA?AV?$unique_ptr@UHIDDENRECYCLEBINDATAV21@@U?$default_delete@UHIDDENRECYCLEBINDATAV21@@@wistd@@@wistd@@XZ @ 0x180150F4C
 * Callers:
 *     ?Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z @ 0x180150E38 (-Initialize@HIDDENRECYCLEBINDATAV21@@SAJPEFBUHIDDENRECYCLEBINDATAV1@@PEAPEAU1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::make_unique_nothrow<HIDDENRECYCLEBINDATAV21,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)(v2 + 8) = 0LL;
    *(_OWORD *)(v2 + 24) = 0LL;
    InitDeletedItem(0LL, 0LL, (struct tagDELETEDITEM *)(v2 + 8));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
