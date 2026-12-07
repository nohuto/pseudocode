/*
 * XREFs of ?OnFocusChangeIS@CEditElement@@UEAAJPEAUIUnknown@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEditElement::OnFocusChangeIS(CEditElement *this, struct IUnknown *a2, int a3)
{
  char *v3; // rbx
  int v4; // edx

  v3 = (char *)this - 328;
  if ( a3 )
  {
    (*(void (__fastcall **)(char *, struct IUnknown *))(*(_QWORD *)v3 + 168LL))((char *)this - 328, a2);
    v4 = 3;
  }
  else
  {
    v4 = 2;
  }
  CEditElement::_PostTriggerEditEvent((__int64)v3, v4, 0LL);
  return 0LL;
}
