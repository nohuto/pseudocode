/*
 * XREFs of ?Cancel@CEditElement@@UEAAJXZ @ 0x1803E3130
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x1803E3BBC (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::Cancel(CEditElement *this)
{
  CEditElement::_PostTriggerEditEvent((char *)this - 312, 1LL);
  return 0LL;
}
