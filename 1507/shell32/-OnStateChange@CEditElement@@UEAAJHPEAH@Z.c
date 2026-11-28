/*
 * XREFs of ?OnStateChange@CEditElement@@UEAAJHPEAH@Z @ 0x1803E3A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z @ 0x1803E3BBC (-_PostTriggerEditEvent@CEditElement@@AEAAXW4STATEEVENT_REASON@EditStateEvent@@PEBG@Z.c)
 */

__int64 __fastcall CEditElement::OnStateChange(CEditElement *this, unsigned __int8 a2, int *a3)
{
  if ( (a2 & (unsigned __int8)~*(_BYTE *)a3 & 2) != 0 && (*(_BYTE *)a3 & 4) == 0 )
  {
    CEditElement::_PostTriggerEditEvent((char *)this - 312, 4LL);
    *a3 |= 2u;
  }
  return 0LL;
}
