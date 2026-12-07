/*
 * XREFs of ??$FailFast_HrIfNullMsg@UDispatcherQueue@System@Windows@winrt@@$0A@@in1diag3@details@wil@@YAXPEAXIPEBDJAEBUDispatcherQueue@System@Windows@winrt@@1ZZ
 * Callers:
 *     ??$?0AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@UDispatcherQueue@System@Windows@winrt@@@?$_Ref_count_obj2@VVirtualDesktopSwitcherHookData@@@std@@QEAA@AEAV?$com_ptr_t@UIWeakReference@@Uerr_failfast_policy@wil@@@wil@@AEAPEAUHHOOK__@@$$QEAUDispatcherQueue@System@Windows@winrt@@@Z
 * Callees:
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?_FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z
 */

char wil::details::in1diag3::FailFast_HrIfNullMsg<winrt::Windows::System::DispatcherQueue,0>(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        void *a4,
        void (__fastcall ****a5)(_QWORD, __int64 *, __int64 *),
        __int64 a6,
        ...)
{
  unsigned int v6; // esi
  int v8; // ebx
  char result; // al
  wil::details *v11; // [rsp+20h] [rbp-58h]
  char *v12; // [rsp+38h] [rbp-40h]
  _QWORD v13[7]; // [rsp+40h] [rbp-38h] BYREF
  const char *retaddr; // [rsp+78h] [rbp+0h]
  va_list va; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va, a6);
  v6 = (unsigned int)a2;
  v13[0] = 0LL;
  v8 = (int)a4;
  result = winrt::Windows::Foundation::operator==(a5, v13);
  if ( result )
  {
    LODWORD(v11) = v8;
    v13[0] = 0LL;
    wil::details::in1diag3::_FailFast_HrMsg(this, (void *)v6, a3, retaddr, v11, a6, va, v12);
  }
  return result;
}
