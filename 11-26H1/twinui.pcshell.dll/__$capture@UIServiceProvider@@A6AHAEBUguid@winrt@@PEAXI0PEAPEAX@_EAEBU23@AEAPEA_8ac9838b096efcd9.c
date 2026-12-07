/*
 * XREFs of ??$capture@UIServiceProvider@@A6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@winrt@@YA?AU?$com_ptr@UIServiceProvider@@@0@A6AHAEBUguid@0@PEAXI0PEAPEAX@_E0AEAPEAXAEAI@Z
 * Callers:
 *     ??$create_instance@UIServiceProvider@@@winrt@@YA?A_PAEBUguid@0@IPEAX@Z
 *     ?InsertAfter@XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UEAAJ_K@Z
 * Callees:
 *     ??$capture_to@UIServiceProvider@@P6AHAEBUguid@winrt@@PEAXI0PEAPEAX@_EAEBU23@AEAPEAXAEAI@impl@winrt@@YAHPEAPEAXP6AHAEBUguid@1@PEAXI10@_E1AEAPEAXAEAI@Z
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall ___capture_UIServiceProvider__A6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_winrt__YA_AU__com_ptr_UIServiceProvider___0_A6AHAEBUguid_0_PEAXI0PEAPEAX__E0AEAPEAXAEAI_Z(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int *a5)
{
  signed int v6; // eax
  _QWORD *result; // rax
  signed int v8; // [rsp+34h] [rbp-34h] BYREF
  unsigned int v9; // [rsp+38h] [rbp-30h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp-18h] BYREF

  v11 = 0LL;
  v9 = 0;
  v10 = 0LL;
  v6 = ___capture_to_UIServiceProvider__P6AHAEBUguid_winrt__PEAXI0PEAPEAX__EAEBU23_AEAPEAXAEAI_impl_winrt__YAHPEAPEAXP6AHAEBUguid_1_PEAXI10__E1AEAPEAXAEAI_Z(
         (__int64)&v11,
         (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64 *, __int64))CoCreateInstance_0,
         a3,
         a4,
         a5);
  winrt::check_hresult(&v8, v6, &v9);
  result = a1;
  *a1 = v11;
  return result;
}
