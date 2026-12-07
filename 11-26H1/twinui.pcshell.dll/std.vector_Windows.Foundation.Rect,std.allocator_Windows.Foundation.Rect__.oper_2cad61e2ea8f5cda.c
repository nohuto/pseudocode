/*
 * XREFs of ??4?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??4SearchAppSizeAndBorderInfo@@QEAAAEAU0@$$QEAU0@@Z
 *     ?Show@TouchKeyboardExperienceManager2@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 *     ?Show@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@PEAUIViewOptions@KeyboardHosting@Shell@Internal@4@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 */

void **__fastcall std::vector<Windows::Foundation::Rect>::operator=(void **a1, void **a2)
{
  void *v4; // rcx

  if ( a1 != a2 )
  {
    v4 = *a1;
    if ( v4 )
    {
      std::_Deallocate<16>(v4, (struct std::nothrow_t *)(((_BYTE *)a1[2] - (_BYTE *)v4) & 0xFFFFFFFFFFFFFFF0uLL));
      *a1 = 0LL;
      a1[1] = 0LL;
      a1[2] = 0LL;
    }
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
