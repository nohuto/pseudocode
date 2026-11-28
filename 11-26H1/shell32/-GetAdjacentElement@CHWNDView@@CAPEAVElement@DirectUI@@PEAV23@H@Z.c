/*
 * XREFs of ?GetAdjacentElement@CHWNDView@@CAPEAVElement@DirectUI@@PEAV23@H@Z @ 0x1803ACD70
 * Callers:
 *     ?Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z @ 0x1803ACEFC (-Navigate@CHWNDView@@QEAAHPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct DirectUI::Element *__fastcall CHWNDView::GetAdjacentElement(struct DirectUI::Element *a1, unsigned int a2)
{
  DirectUI::Element *i; // rbx
  struct DirectUI::Element *result; // rax
  struct DirectUI::Element *ImmediateChild; // rdx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  for ( i = a1; ; i = DirectUI::Element::GetParent(i) )
  {
    result = 0LL;
    if ( !i )
      break;
    v8 = 0LL;
    v7 = 0LL;
    DirectUI::NavReference::Init((DirectUI::NavReference *)&v7, 0LL, 0LL);
    ImmediateChild = a1;
    if ( a1 != i )
      ImmediateChild = DirectUI::Element::GetImmediateChild(i, a1);
    result = (struct DirectUI::Element *)(*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, _QWORD, __int128 *, int))(*(_QWORD *)i + 152LL))(
                                           i,
                                           ImmediateChild,
                                           a2,
                                           &v7,
                                           1);
    if ( result )
      break;
  }
  return result;
}
