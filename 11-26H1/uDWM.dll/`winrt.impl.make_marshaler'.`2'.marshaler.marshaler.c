/*
 * XREFs of ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z
 * Callers:
 *     ?make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@PEAPEAX@Z
 * Callees:
 *     ??0atomic_ref_count@impl@winrt@@QEAA@I@Z
 *     ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@CA?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall `winrt::impl::make_marshaler'::`2'::marshaler::marshaler(__int64 *a1, __int64 a2)
{
  struct IUnknown *v2; // rdi

  v2 = (struct IUnknown *)(a1 + 1);
  *a1 = (__int64)`winrt::impl::make_marshaler'::`2'::marshaler::`vftable';
  a1[1] = 0LL;
  `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(a1 + 2);
  winrt::impl::atomic_ref_count::atomic_ref_count((winrt::impl::atomic_ref_count *)(a1 + 3));
  if ( v2->lpVtbl != (IUnknownVtbl *)a2 )
  {
    if ( v2->lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(v2);
    }
    v2->lpVtbl = (IUnknownVtbl *)a2;
    if ( a2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return a1;
}
