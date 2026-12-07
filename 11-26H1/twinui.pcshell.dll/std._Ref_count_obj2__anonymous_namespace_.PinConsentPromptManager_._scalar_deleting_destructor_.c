/*
 * XREFs of std::_Ref_count_obj2__anonymous_namespace_::PinConsentPromptManager_::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

_QWORD *__fastcall std::_Ref_count_obj2__anonymous_namespace_::PinConsentPromptManager_::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  *a1 = off_180769448;
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
