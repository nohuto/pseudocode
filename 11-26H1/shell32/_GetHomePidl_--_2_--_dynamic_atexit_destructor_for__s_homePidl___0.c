/*
 * XREFs of _GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0 @ 0x1805DAC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall GetHomePidl_::_2_::_dynamic_atexit_destructor_for__s_homePidl___0()
{
  void *v0; // rcx

  v0 = qword_18072BC88;
  qword_18072BC88 = 0LL;
  if ( v0 )
    CoTaskMemFree(v0);
}
