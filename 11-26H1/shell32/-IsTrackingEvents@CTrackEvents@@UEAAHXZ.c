/*
 * XREFs of ?IsTrackingEvents@CTrackEvents@@UEAAHXZ @ 0x18053F3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTrackEvents::IsTrackingEvents(CTrackEvents *this)
{
  _BOOL8 result; // rax
  int *v2; // rax

  result = 0LL;
  if ( !*((_DWORD *)this + 18) )
  {
    v2 = (int *)*((_QWORD *)this + 1);
    return v2 && *v2 > 0;
  }
  return result;
}
