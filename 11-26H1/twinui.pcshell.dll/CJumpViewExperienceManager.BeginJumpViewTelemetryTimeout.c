/*
 * XREFs of ?BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     _lambda_04ebd40dc74fb39e0d43045f34cdb761_::operator_void_(__cdecl_)(_TP_CALLBACK_INSTANCE___void____TP_TIMER__)
 */

void __fastcall CJumpViewExperienceManager::BeginJumpViewTelemetryTimeout(CJumpViewExperienceManager *this)
{
  _TP_TIMER **v1; // rbx
  void (__cdecl *v2)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER); // rax
  PVOID v3; // rdx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  _TP_TIMER *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_TP_TIMER **)((char *)this + 888);
  if ( !*((_QWORD *)this + 111) )
  {
    v2 = (void (__cdecl *)(PTP_CALLBACK_INSTANCE, PVOID, PTP_TIMER))lambda_04ebd40dc74fb39e0d43045f34cdb761_::operator_void____cdecl____TP_CALLBACK_INSTANCE___void____TP_TIMER___(
                                                                      (__int64)this,
                                                                      (__int64)this);
    ThreadpoolTimer = CreateThreadpoolTimer(v2, v3, 0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v1,
      ThreadpoolTimer);
    if ( !*v1 )
    {
      wil::details::in1diag3::_Log_NullAlloc(
        retaddr,
        1204LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        v5);
    }
    v6 = *v1;
    if ( *v1 )
    {
      pftDueTime = (_FILETIME)-50000000LL;
      SetThreadpoolTimer(v6, &pftDueTime, 0, 0x3E8u);
    }
  }
}
