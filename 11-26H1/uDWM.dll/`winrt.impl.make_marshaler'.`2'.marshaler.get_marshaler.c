/*
 * XREFs of ?get_marshaler@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@CA?AU?$com_ptr@UIMarshal@impl@winrt@@@4@XZ
 * Callers:
 *     ??0marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@0@Z
 * Callees:
 *     ??$try_as@UIMarshal@impl@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@$0A@@impl@winrt@@YA?AU?$com_ptr@UIMarshal@impl@winrt@@@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ?unconditional_release_ref@?$com_ptr@UWindowJointResizeTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     WINRT_IMPL_CoCreateFreeThreadedMarshaler
 */

__int64 *__fastcall `winrt::impl::make_marshaler'::`2'::marshaler::get_marshaler(__int64 *a1)
{
  IUnknownVtbl *lpVtbl; // rax
  struct IUnknown *v3; // rcx
  IUnknownVtbl *v4; // rbx
  char v5; // di
  struct IUnknown v7; // [rsp+50h] [rbp+28h] BYREF
  LPUNKNOWN ppunkMarshal; // [rsp+58h] [rbp+30h] BYREF
  struct IUnknown v9; // [rsp+60h] [rbp+38h] BYREF
  struct IUnknown v10; // [rsp+68h] [rbp+40h] BYREF

  LODWORD(v7.lpVtbl) = 0;
  ppunkMarshal = 0LL;
  WINRT_IMPL_CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal);
  if ( ppunkMarshal )
  {
    winrt::impl::try_as<winrt::impl::IMarshal,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v7,
      ppunkMarshal);
    lpVtbl = v7.lpVtbl;
    v3 = &v7;
    v4 = v10.lpVtbl;
    v5 = 1;
  }
  else
  {
    v4 = 0LL;
    v3 = &v9;
    v10.lpVtbl = 0LL;
    lpVtbl = 0LL;
    v5 = 6;
  }
  v3->lpVtbl = 0LL;
  *a1 = (__int64)lpVtbl;
  if ( (v5 & 4) != 0 )
  {
    v5 &= ~4u;
    if ( v9.lpVtbl )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v9);
    }
  }
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( v4 )
    {
      winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v10);
    }
  }
  if ( (v5 & 1) != 0 && v7.lpVtbl )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref(&v7);
  }
  if ( ppunkMarshal )
  {
    winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::WindowJointResizeTransition>::unconditional_release_ref((struct IUnknown *)&ppunkMarshal);
  }
  return a1;
}
