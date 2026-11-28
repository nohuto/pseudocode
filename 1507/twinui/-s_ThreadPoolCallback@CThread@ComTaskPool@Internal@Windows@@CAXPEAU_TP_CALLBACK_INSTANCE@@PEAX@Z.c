/*
 * XREFs of ?s_ThreadPoolCallback@CThread@ComTaskPool@Internal@Windows@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x18005E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180039490 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CThread::s_ThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        Windows::Internal::ComTaskPool::CThread *a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rax
  HMODULE v6; // rbp
  unsigned int (__fastcall *v7)(LPSTREAM *, volatile int *); // rdi

  CallbackMayRunLong(a1);
  Windows::Internal::ComTaskPool::CThread::_ThreadProc(a2);
  v5 = *(_QWORD *)a2;
  v6 = (HMODULE)*((_QWORD *)a2 + 9);
  *((_QWORD *)a2 + 9) = 0LL;
  v7 = *(unsigned int (__fastcall **)(LPSTREAM *, volatile int *))(v5 + 16);
  if ( v7 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (LPSTREAM *)a2,
      v4);
  else
    ((void (__fastcall *)(Windows::Internal::ComTaskPool::CThread *))v7)(a2);
  FreeLibraryWhenCallbackReturns(a1, v6);
}
