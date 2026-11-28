/*
 * XREFs of ??$QueueTask@V_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KAEBV_lambda_1c9c69440c2b549f9790d13c067d95f3_@@@Z @ 0x180040F14
 * Callers:
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180042390 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18003A440 (-Release@-$RuntimeClass@U-$InterfaceList@UIComPoolTask@Internal@Windows@@VNil@Details@WRL@Micros.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_1c9c69440c2b549f9790d13c067d95f3_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        IUnknown_vtbl **a4)
{
  IUnknown *v4; // rdi
  IUnknown *v7; // rax
  IUnknown *v8; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v9; // rsi
  IUnknown_vtbl *v10; // rsi
  IUnknown_vtbl *v11; // rsi
  unsigned __int32 v12; // esi
  ULONG (__cdecl *Release)(IUnknown *__hidden); // rbx

  v4 = 0LL;
  v7 = (IUnknown *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 )
  {
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    v7->__vftable = (IUnknown_vtbl *)&IMiracastDeviceChallengeListener::`vftable';
    v7->__vftable = (IUnknown_vtbl *)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    HIDWORD(v7[1].__vftable) = 1;
    if ( v9 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v9 + 8LL))(v9);
    v8->__vftable = (IUnknown_vtbl *)&Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1c9c69440c2b549f9790d13c067d95f3_>::`vftable';
    v10 = *a4;
    v8[2].__vftable = *a4;
    if ( v10 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v10->QueryInterface + 1))(v10);
    LODWORD(v8[3].__vftable) = *((_DWORD *)a4 + 2);
    v11 = a4[2];
    v8[4].__vftable = v11;
    if ( v11 )
      (*((void (__fastcall **)(IUnknown_vtbl *))v11->QueryInterface + 1))(v11);
    v4 = v8;
  }
  v12 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v4, 0LL);
  if ( v4 )
  {
    Release = v4->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::IComPoolTask,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        (Windows::Internal::ComTaskPool::CRemoteTask *)v4,
        (volatile int *)v4->__vftable);
    else
      ((void (__fastcall *)(IUnknown *))Release)(v4);
  }
  return v12;
}
