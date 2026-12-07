/*
 * XREFs of ?OnMessage@PriorityBoostHelper@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z
 *     ?ResetActivationTimeoutPolicy@PriorityBoostHelper@@AEAAXXZ
 */

__int64 __fastcall PriorityBoostHelper::OnMessage(PriorityBoostHelper *this, int a2)
{
  int v2; // ebx
  const char *v5; // r9
  void *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_DWORD *)this + 20);
  if ( GetCurrentThreadId() != v2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      173LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\priorityboosthelper.cpp",
      v5);
  }
  if ( a2 == *((_DWORD *)this + 23) )
  {
    PriorityBoostHelper::ResetActivationTimeoutPolicy((_TP_TIMER **)this - 3);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
      (_TP_WAIT **)this + 7,
      0LL);
    v6 = (void *)*((_QWORD *)this + 8);
    if ( v6 && v6 != (void *)-1LL )
    {
      wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(v6);
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  else if ( a2 == *((_DWORD *)this + 22) )
  {
    PriorityBoostHelper::ResetActivationTimeoutPolicy((_TP_TIMER **)this - 3);
  }
  return 0LL;
}
