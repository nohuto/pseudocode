/*
 * XREFs of _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__ @ 0x1805DAB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl__()
{
  void *v0; // rcx

  v0 = qword_18072BCB8;
  qword_18072BCB8 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
