/*
 * XREFs of ?RuntimeClassInitialize@?$EventInvocationContext@$00@details@wil@@QEAAJXZ @ 0x18026BB90
 * Callers:
 *     ??$MakeAndInitialize@V?$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIEventInvocationContext@details@wil@@@Z @ 0x180264904 (--$MakeAndInitialize@V-$EventInvocationContext@$00@details@wil@@UIEventInvocationContext@23@$$V@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800AF160 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x1800AF688 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F7C90 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWork@$01@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WORK@@@Z @ 0x180271924 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WORK@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThreadP.c)
 */

__int64 __fastcall wil::details::EventInvocationContext<1>::RuntimeClassInitialize(CO_MTA_USAGE_COOKIE *pv)
{
  CO_MTA_USAGE_COOKIE *v2; // rbx
  CO_MTA_USAGE_COOKIE v3; // rsi
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  PTP_WORK ThreadpoolWork; // rax
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = pv + 9;
  v3 = pv[9];
  if ( v3 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v10);
    CoDecrementMTAUsage(v3);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v10);
  }
  *v2 = 0LL;
  v4 = CoIncrementMTAUsage(v2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    ThreadpoolWork = CreateThreadpoolWork(
                       (PTP_WORK_CALLBACK)wil::details::EventInvocationContext<1>::AsyncEventWorkCallback,
                       pv,
                       0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<2>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>::reset(
      pv + 10,
      ThreadpoolWork);
    if ( pv[10] )
      return 0LL;
    else
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x1B6,
               (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
               v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B4,
      (int)"onecore\\internal\\sdk\\inc\\wil\\wrlevent.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
