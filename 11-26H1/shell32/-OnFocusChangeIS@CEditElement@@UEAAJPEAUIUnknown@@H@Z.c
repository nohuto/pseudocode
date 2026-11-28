/*
 * XREFs of ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z @ 0x1803AEA60
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x1803AEDF4 (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEditElement::OnFocusChangeIS(CEditElement *this, struct IUnknown *a2, int a3)
{
  char *v3; // rbx
  __int64 v4; // rdx

  v3 = (char *)this - 328;
  if ( a3 )
  {
    (*(void (__fastcall **)(char *, struct IUnknown *))(*(_QWORD *)v3 + 168LL))((char *)this - 328, a2);
    v4 = 3LL;
  }
  else
  {
    v4 = 2LL;
  }
  CEditElement::_PostTriggerEditEvent(v3, v4);
  return 0LL;
}
